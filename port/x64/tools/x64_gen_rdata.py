"""Generator sekcji .rdata z oryginalnego PE: vftable + tablice _ATL_INTMAP_ENTRY (_entries).

Mapuje adresy oryginalne (// Address: <hex>) na zmanglowane symbole C++ w skompilowanych
plikach .o, a nastepnie odtwarza z oryginalnego DLL w 'Windows Photo Viewer (program files)':
  1. Wszystkie dopasowane tablice vftable (slot -> realny symbol C++ z portu),
  2. Wszystkie referencjonowane tablice _ATL_INTMAP_ENTRY (_entries) wraz z 16-bajtowymi
     GUID-ami oraz strukturami _ATL_CHAINDATA / _ATL_CREATORDATA.
"""
import os, re, struct, zlib


def parse_pe(pe_path):
    data = open(pe_path, 'rb').read()
    e_lfanew = struct.unpack_from('<I', data, 0x3c)[0]
    nsec = struct.unpack_from('<H', data, e_lfanew + 6)[0]
    opt_sz = struct.unpack_from('<H', data, e_lfanew + 20)[0]
    img_base = struct.unpack_from('<Q', data, e_lfanew + 24 + 24)[0]
    secs = []
    text_range = (0, 0)
    off = e_lfanew + 24 + opt_sz
    for i in range(nsec):
        name, vsz, va, rsz, rptr = struct.unpack_from('<8sIIII', data, off + i * 40)
        sn = name.rstrip(b'\0').decode('ascii', 'ignore')
        secs.append((va, vsz, rptr, rsz, sn))
        if sn == '.text':
            text_range = (img_base + va, img_base + va + max(vsz, rsz))

    def va2off(va):
        rva = va - img_base
        for sva, svsz, rptr, rsz, _ in secs:
            if sva <= rva < sva + max(svsz, rsz):
                return rptr + (rva - sva)
        return None

    def rd64(va):
        o = va2off(va)
        return struct.unpack_from('<Q', data, o)[0] if (o is not None and o + 8 <= len(data)) else None

    def rdbytes(va, n):
        o = va2off(va)
        return data[o:o + n] if (o is not None and o + n <= len(data)) else None

    return img_base, text_range, rd64, rdbytes


def _pick_overload(sig_params, cands, demangle):
    """Disambiguate overloaded C++ symbols by matching parameter type tokens."""
    if len(cands) == 1:
        return cands[0]
    # Parse parameter list from source signature: strip param names like param_1, self
    raw_params = [p.strip() for p in sig_params.split(',') if p.strip()]
    if raw_params == ['void']:
        raw_params = []
    # Normalize Ghidra type aliases to c++filt output tokens
    alias = {
        'uint': 'unsigned int', 'ulong': 'unsigned long', 'ushort': 'unsigned short',
        'uchar': 'unsigned char', 'longlong': 'long long', 'ulonglong': 'unsigned long long',
        'undefined1': 'unsigned char', 'undefined2': 'unsigned short',
        'undefined4': 'unsigned int', 'undefined8': 'unsigned long long',
        '__uint64': 'unsigned long long', '__int64': 'long long',
        'DWORD': 'unsigned long', 'UINT': 'unsigned int', 'ULONG': 'unsigned long',
        'BOOL': 'int', 'HRESULT': 'long', 'WORD': 'unsigned short', 'BYTE': 'unsigned char',
    }
    def norm_param(p):
        # Remove trailing identifier (param name) if preceded by space or *
        p = re.sub(r'\b(const|struct|class|enum|volatile|__ptr64)\b', ' ', p)
        p = re.sub(r'\s+', ' ', p).strip()
        # Strip param name at end (e.g. "Foo *param_1" or "int param_2" or "Foo * self")
        p = re.sub(r'(?<=[*\s])[A-Za-z_]\w*\s*(?:\[\s*\d*\s*\])?$', '', p).strip()
        toks = re.findall(r'[A-Za-z_]\w*|\*', p)
        out = []
        for t in toks:
            out.extend(alias.get(t, t).split())
        return ' '.join(out)

    src_ps = [norm_param(p) for p in raw_params]
    best, best_score = cands[0], -1
    for c in cands:
        dm = demangle(c)
        m = re.search(r'\((.*)\)', dm)
        if not m:
            continue
        dm_inner = m.group(1).strip()
        dm_ps = [] if not dm_inner else [p.strip() for p in dm_inner.split(',')]
        # Exact param count match is strongly preferred
        score = 100 if len(dm_ps) == len(src_ps) else 0
        for sp, dp in zip(src_ps, dm_ps):
            dp_clean = ' '.join(re.findall(r'[A-Za-z_]\w*|\*', re.sub(r'\b(const|struct|class|enum)\b', ' ', dp)))
            if sp == dp_clean:
                score += 20
            else:
                # Token overlap (handles typedefs like HWND -> HWND__ *)
                st = set(sp.split())
                dt = set(dp_clean.split())
                score += len(st & dt) * 3
        if score > best_score:
            best_score = score
            best = c
    return best


def build_addr_to_sym(port_dir, obj_text_defs, demangle):
    """Mapuje adres oryginalnej funkcji (int VA) -> dokladny zmanglowany symbol w .o."""
    by_base = {}
    for s in obj_text_defs:
        b = demangle(s).split('(')[0].strip()
        by_base.setdefault(b, []).append(s)

    addr_to_sym = {}
    for dp, _, fs in os.walk(os.path.join(port_dir, 'src')):
        for f in fs:
            if not f.endswith('.cpp'):
                continue
            txt = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            for blk in re.split(r'(?=^// =+\r?\n// )', txt, flags=re.M)[1:]:
                m = re.search(r'^// Address:\s*([0-9a-fA-F]+)', blk, re.M)
                if not m:
                    continue
                va = int(m.group(1), 16)
                # Strip comments first so '{' in comments like adjustor{16} is ignored!
                no_c = re.sub(r'/\*.*?\*/', ' ', blk, flags=re.S)
                no_c = '\n'.join(l for l in no_c.splitlines() if not l.strip().startswith('//'))
                idx = no_c.find('{')
                if idx < 0:
                    continue
                sig = re.sub(r'\s+', ' ', no_c[:idx]).strip()
                mm = re.search(r'([A-Za-z_]\w*)\s*\(([^()]*)\)\s*$', sig)
                if not mm:
                    continue
                fname, sparams = mm.group(1), mm.group(2)
                cands = by_base.get(fname)
                if cands:
                    addr_to_sym[va] = _pick_overload(sparams, cands, demangle)
    return addr_to_sym


def norm_key(s):
    """Normalizuje nazwe klasy/interfejsu do kanonicznego klucza (tylko alnum lower)."""
    s = re.sub(r'\b(?:class|struct|enum)\s+', '', s)
    return re.sub(r'[^A-Za-z0-9]+', '', s).lower()


def x64_mangle_backtick(s):
    if len(s) > 60:
        return 'h%08x' % (zlib.crc32(s.encode('utf-8', 'ignore')) & 0xffffffff)
    s = re.sub(r'[^A-Za-z0-9]', '_', s)
    return re.sub(r'_+', '_', s).strip('_') or 'x'


def entries_sym_candidates(va, gname):
    """Wyznacza mozliwe nazwy symbolu w porcie dla wpisu _entries z globals.tsv."""
    cands = [f'DAT_{va:08x}', f'DAT_{va + 8:08x}']
    # globals.tsv ma np. `public:_static_...::_GetEntries(void)'::__l2::_entries
    # a decompiled/x64 ma spacje zamiast podkreslnikow w backticku!
    m = re.match(r"^\x60([^\x60']+)'::__l(\d+)::(\w+)$", gname)
    if m:
        raw_under = m.group(1)
        lvl = m.group(2)
        tail = m.group(3)
        # Rekonstruuj wariant ze spacjami z backticku Ghidry:
        # public: static struct ATL::_ATL_INTMAP_ENTRY const * __ptr64 __cdecl ...
        variants = {raw_under}
        sp = raw_under.replace('_', ' ')
        variants.add(sp)
        # Dokladny wzorzec Ghidry dla _GetEntries:
        m2 = re.match(r'^public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const\*___ptr64___cdecl_(.+)$', raw_under)
        if m2:
            fn_part = m2.group(1)
            for fn_v in (fn_part, fn_part.replace('>_>', '> >')):
                variants.add('public: static struct ATL::_ATL_INTMAP_ENTRY const * __ptr64 __cdecl ' + fn_v)
                # Po x64_flatten / x64_templates:
                variants.add('public: static struct ATL::_ATL_INTMAP_ENTRY const * __ptr64 __cdecl ' + fn_v.replace('::', '__'))
        for v in variants:
            h = x64_mangle_backtick(v)
            cands.append(f'Gh_{h}____l{lvl}___{tail}')
            cands.append(f'Gh_{h}_l{lvl}_{tail}')
    return cands


def generate_rdata(port_dir, dec_dir, pe_path, obj_defined, obj_undefined, obj_text_defs, demangle, out_asm_path):
    if not (dec_dir and os.path.exists(pe_path)):
        return set(), {}
    gtsv = os.path.join(dec_dir, 'globals.tsv')
    if not os.path.exists(gtsv):
        return set(), {}

    img_base, (text_lo, text_hi), rd64, rdbytes = parse_pe(pe_path)
    addr_to_sym = build_addr_to_sym(port_dir, obj_text_defs, demangle)

    # Scan all globals.tsv entries (including MSVC COMDAT-folded ??_7... vftable aliases!)
    _undec_fn = None
    _undec_buf = None
    try:
        import ctypes
        _dbg = ctypes.WinDLL('dbghelp')
        _dbg.UnDecorateSymbolName.argtypes = [ctypes.c_char_p, ctypes.c_char_p, ctypes.c_uint32, ctypes.c_uint32]
        _dbg.UnDecorateSymbolName.restype = ctypes.c_uint32
        _undec_fn = _dbg.UnDecorateSymbolName
        _undec_buf = ctypes.create_string_buffer(4096)
    except Exception:
        pass

    all_vas = set()
    gvfts = []     # (va, cls, iface)
    gvfts_seen = set()
    gentries = []  # (va, name)
    gmaps = []     # (va, name, is_native)
    for line in open(gtsv, encoding='utf-8', errors='replace'):
        t = line.rstrip('\n').split('\t')
        if len(t) < 2:
            continue
        try:
            va = int(t[0], 16)
        except ValueError:
            continue
        all_vas.add(va)
        name = t[1]
        if "`vftable'" in name and not name.startswith('??_'):
            m = re.match(r"^(.*)::`vftable'(?:\{for_`([^']+)'\})?$", name)
            if m:
                key = (va, m.group(1), m.group(2) or '')
                if key not in gvfts_seen:
                    gvfts_seen.add(key)
                    gvfts.append(key)
        elif name.startswith('??_7') and _undec_fn is not None:
            n = _undec_fn(name.encode('ascii', 'ignore'), _undec_buf, 4096, 0)
            if n > 0:
                dm = _undec_buf.value.decode('utf-8', 'ignore')
                dm = re.sub(r'^(?:const|private:|protected:|public:|static)\s+', '', dm)
                m = re.match(r"^(.*)::`vftable'(?:\{for\s+`([^']+)'\})?$", dm)
                if m:
                    key = (va, m.group(1), m.group(2) or '')
                    if key not in gvfts_seen:
                        gvfts_seen.add(key)
                        gvfts.append(key)
        elif '_entries' in name and not name.startswith('?'):
            gentries.append((va, name))
        elif '::_mapEntries' in name and not name.startswith('?'):
            gmaps.append((va, name, 'NativeMapEntry' in name))

    sorted_vas = sorted(all_vas)
    import bisect

    def next_va_after(va):
        i = bisect.bisect_right(sorted_vas, va)
        return sorted_vas[i] if i < len(sorted_vas) else va + 0x400

    missing = obj_undefined - obj_defined

    # --- 1. Index globals.tsv vftables by normalized (cls, iface) keys ---
    # Also strip common outer namespaces (ATL::, WTL::, ModularWindow::, UIBase::, GdipUtil::, Gdiplus::, UIControls::, Base::)
    NS_STRIP = re.compile(r'^(?:ATL|WTL|ModularWindow|UIBase|GdipUtil|Gdiplus|UIControls|Base|ImagingEngine|D3DXShader|D3DXEffects|D3DXTex|D3DXCore|API|WPP)::')
    vft_by_key = {}       # (norm_cls, norm_iface) -> [va]
    vft_by_iface = {}     # norm_iface -> [va]
    for va, cls, iface in gvfts:
        ni = norm_key(iface)
        cls_variants = {cls}
        c2 = NS_STRIP.sub('', cls)
        cls_variants.add(c2)
        c3 = NS_STRIP.sub('', c2)
        cls_variants.add(c3)
        if '::' in cls:
            cls_variants.add(cls.rsplit('::', 1)[1])
        m_no = re.match(r'^(?:ImagingEngine::)?NativeObject<(?:class[ _]|struct[ _])?(.+?),(?:class[ _]|struct[ _])?Base::RefCountBase', cls)
        if m_no:
            inner = m_no.group(1).strip()
            cls_variants.add(inner)
            cls_variants.add(NS_STRIP.sub('', inner))
            if '::' in inner:
                cls_variants.add(inner.rsplit('::', 1)[1])
        m_cb = re.match(r'^(?:ImagingEngine::)?CallbackObject<(?:class[ _]|struct[ _])?(.+?)>$', cls)
        if m_cb:
            inner = m_cb.group(1).strip()
            cls_variants.add(inner)
            cls_variants.add(NS_STRIP.sub('', inner))
            if '::' in inner:
                cls_variants.add(inner.rsplit('::', 1)[1])
        for cv in cls_variants:
            k = (norm_key(cv), ni)
            vft_by_key.setdefault(k, []).append(va)
        if ni:
            vft_by_iface.setdefault(ni, []).append(va)

    def match_vft_sym(sym):
        # Pattern A: <Cls>___vftable__for__<Iface>__
        m = re.match(r'^(.+?)_+vftable__for__(.+?)_*$', sym)
        if m:
            k = (norm_key(m.group(1)), norm_key(m.group(2)))
            vas = vft_by_key.get(k)
            if vas:
                return vas[0]
            # Fallback: try stripping leading namespace from cls
            if '__' in m.group(1):
                k2 = (norm_key(m.group(1).split('__', 1)[1]), norm_key(m.group(2)))
                vas = vft_by_key.get(k2)
                if vas:
                    return vas[0]
            return None
        # Pattern B: _vftable__for__<Iface>__ (bare, only match if unique in globals.tsv!)
        m = re.match(r'^_vftable__for__(.+?)_*$', sym)
        if m:
            vas = vft_by_iface.get(norm_key(m.group(1)))
            if vas and len(set(vas)) == 1:
                return vas[0]
            return None
        # Pattern C: <Cls>___vftable_
        m = re.match(r'^(.+?)_+vftable_*$', sym)
        if m:
            k = (norm_key(m.group(1)), '')
            vas = vft_by_key.get(k)
            if vas:
                return vas[0]
            if '__' in m.group(1):
                k2 = (norm_key(m.group(1).split('__', 1)[1]), '')
                vas = vft_by_key.get(k2)
                if vas:
                    return vas[0]
        return None

    asm_lines = [
        '.text',
        'pv_vft_unimpl:',
        '    xor %eax, %eax',
        '    ret',
        '.section .rdata,"dr"',
    ]
    emitted_syms = set()
    vft_matched, vft_slots_real, vft_slots_stub = 0, 0, 0
    emitted_vft_vas = {}  # va -> canonical label

    for sym in sorted(missing):
        if 'vftable' not in sym:
            continue
        va = match_vft_sym(sym)
        if va is None:
            continue
        if va in emitted_vft_vas:
            asm_lines.append(f'.globl {sym}')
            asm_lines.append(f'.set {sym}, {emitted_vft_vas[va]}')
            emitted_syms.add(sym)
            vft_matched += 1
            continue
        lim = next_va_after(va)
        slots = []
        cur = va
        while cur < lim and len(slots) < 128:
            q = rd64(cur)
            if q is None or not (text_lo <= q < text_hi):
                break
            slots.append(q)
            cur += 8
        if not slots:
            continue
        lbl = f'pv_vft_{va:08x}'
        emitted_vft_vas[va] = lbl
        asm_lines.append('.balign 8')
        asm_lines.append(f'.globl {sym}')
        asm_lines.append(f'{lbl}:')
        asm_lines.append(f'{sym}:')
        for q in slots:
            tsym = addr_to_sym.get(q)
            if tsym:
                asm_lines.append(f'    .quad {tsym}')
                vft_slots_real += 1
            else:
                asm_lines.append(f'    .quad pv_vft_unimpl  # orig {hex(q)}')
                vft_slots_stub += 1
        emitted_syms.add(sym)
        vft_matched += 1

    # --- 2. Match & emit _ATL_INTMAP_ENTRY (_entries) tables ---
    # Also map Gh_h<crc> symbols directly by checking decompiled/x64 files if CRC differs slightly
    # First map by exact candidate list; also scan port/x64/src for QueryInterface -> &Gh_...___entries
    # paired with decompiled/x64/src by // Address:!
    gh_to_va = {}
    name_to_va = {}
    for va, gname in gentries:
        for c in entries_sym_candidates(va, gname):
            gh_to_va[c] = va
        # Extract class name before ::_GetEntries
        mc = re.search(r'___cdecl_(.+)::_GetEntries', gname)
        if mc:
            name_to_va[norm_key(mc.group(1))] = va

    # Secondary exact map: match every &Gh_*___entries in port/src against its enclosing class in _GetEntries / QueryInterface!
    for dp, _, fs in os.walk(os.path.join(port_dir, 'src')):
        for f in fs:
            if not f.endswith('.cpp'):
                continue
            txt = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            if '_entries' not in txt:
                continue
            for blk in re.split(r'(?=^// =+\r?\n// )', txt, flags=re.M)[1:]:
                ms = re.findall(r'&(Gh_[A-Za-z0-9_]*_entries)\b', blk)
                if not ms:
                    continue
                # Enclosing class from header `// ATL__CComObject__<Cls>__QueryInterface` or `// <Cls>___GetEntries`
                hdr = blk.splitlines()[1][3:].strip()
                cls_guess = None
                m1 = re.search(r'CComObject__([A-Za-z0-9_]+)__QueryInterface', hdr)
                if m1:
                    cls_guess = m1.group(1)
                else:
                    m2 = re.match(r'^([A-Za-z0-9_]+)___GetEntries', hdr)
                    if m2:
                        cls_guess = m2.group(1)
                    else:
                        m3 = re.search(r'CComTearOffObject__([A-Za-z0-9_]+)__QueryInterface', hdr)
                        if m3:
                            cls_guess = m3.group(1)
                if cls_guess:
                    nk = norm_key(cls_guess)
                    if nk in name_to_va:
                        for gs in ms:
                            gh_to_va.setdefault(gs, name_to_va[nk])

    emitted_guids = set()
    emitted_chains = set()
    emitted_intmaps = {}  # va -> lbl
    intmap_cnt = 0

    def ensure_guid(gva):
        glbl = f'pv_im_guid_{gva:08x}'
        if gva not in emitted_guids:
            emitted_guids.add(gva)
            gb = rdbytes(gva, 16)
            if gb is None:
                gb = b'\x00' * 16
            asm_lines.append('.balign 16')
            asm_lines.append(f'{glbl}:')
            asm_lines.append('    .byte ' + ', '.join(f'0x{b:02x}' for b in gb))
        return glbl

    def ensure_chain_data(dva, pfn_name):
        clbl = f'pv_im_data_{dva:08x}'
        if dva not in emitted_chains:
            emitted_chains.add(dva)
            q0 = rd64(dva) or 0
            q1 = rd64(dva + 8) or 0
            asm_lines.append('.balign 8')
            asm_lines.append(f'{clbl}:')
            if '_Chain' in pfn_name:
                t1 = addr_to_sym.get(q1)
                asm_lines.append(f'    .quad {hex(q0)}')
                asm_lines.append(f'    .quad {t1 if t1 else "pv_vft_unimpl"}')
            else:
                t0 = addr_to_sym.get(q0)
                asm_lines.append(f'    .quad {t0 if t0 else "pv_vft_unimpl"}')
                asm_lines.append(f'    .quad {hex(q1)}')
        return clbl

    for sym in sorted(missing):
        if sym in emitted_syms:
            continue
        va = None
        off_delta = 0
        if sym in gh_to_va:
            va = gh_to_va[sym]
            if sym == f'DAT_{va + 8:08x}':
                off_delta = 8
        elif re.match(r'^DAT_([0-9a-fA-F]{8,})$', sym):
            sva = int(sym[4:], 16)
            for eva, _ in gentries:
                if sva == eva:
                    va, off_delta = eva, 0
                    break
                if sva == eva + 8:
                    va, off_delta = eva, 8
                    break
        if va is None:
            continue

        if va not in emitted_intmaps:
            rows = []
            cur = va
            while len(rows) < 64:
                piid = rd64(cur)
                dw = rd64(cur + 8)
                pfn = rd64(cur + 16)
                if pfn is None or pfn == 0:
                    break
                rows.append((piid, dw, pfn))
                cur += 24
            if not rows:
                continue
            # Emit helper GUIDs and chain blocks first
            resolved_rows = []
            for piid, dw, pfn in rows:
                g_expr = ensure_guid(piid) if (piid and piid >= img_base) else '0'
                if pfn == 1:
                    dw_expr = hex(dw)
                    fn_expr = '1'
                else:
                    fn_sym = addr_to_sym.get(pfn)
                    fn_expr = fn_sym if fn_sym else 'pv_vft_unimpl'
                    if dw and dw >= img_base:
                        dw_expr = ensure_chain_data(dw, fn_sym or '')
                    else:
                        dw_expr = hex(dw)
                resolved_rows.append((g_expr, dw_expr, fn_expr))

            ilbl = f'pv_intmap_{va:08x}'
            emitted_intmaps[va] = ilbl
            asm_lines.append('.balign 8')
            asm_lines.append(f'{ilbl}:')
            for g_expr, dw_expr, fn_expr in resolved_rows:
                asm_lines.append(f'    .quad {g_expr}, {dw_expr}, {fn_expr}')
            asm_lines.append('    .quad 0, 0, 0')
            intmap_cnt += 1

        ilbl = emitted_intmaps[va]
        asm_lines.append(f'.globl {sym}')
        if off_delta:
            asm_lines.append(f'.set {sym}, {ilbl} + {off_delta}')
        else:
            asm_lines.append(f'.set {sym}, {ilbl}')
        emitted_syms.add(sym)

    # --- 3. Emit ImagingEngine MapEntry / NativeMapEntry (_mapEntries) tables ---
    map_gh_to_info = {}  # sym -> (va, is_native)
    for va, gname, is_native in gmaps:
        for cand in entries_sym_candidates(va, gname):
            map_gh_to_info[cand] = (va, is_native)
            # Also match single-underscore tail (Gh_<h>____l2___mapEntries vs Gh_<h>____l2__mapEntries)
            map_gh_to_info[cand.replace('____l2____', '____l2___')] = (va, is_native)
            map_gh_to_info[cand.replace('____l2___', '____l2__')] = (va, is_native)

    emitted_maps = {}  # va -> lbl
    for sym in sorted(missing):
        if sym in emitted_syms:
            continue
        info = map_gh_to_info.get(sym)
        if not info:
            continue
        va, is_native = info
        if va not in emitted_maps:
            rows = []
            cur = va
            while len(rows) < 64:
                q0 = rd64(cur)
                q1 = rd64(cur + 8)
                if q0 is None or q1 is None:
                    break
                if is_native:
                    if (q0 & 0xffffffff) == 0:
                        break
                    rows.append((hex(q0), hex(q1)))
                else:
                    if q0 == 0:
                        break
                    g_expr = ensure_guid(q0) if q0 >= img_base else hex(q0)
                    rows.append((g_expr, hex(q1)))
                cur += 16
            if not rows:
                continue
            mlbl = f'pv_mapent_{va:08x}'
            emitted_maps[va] = mlbl
            asm_lines.append('.balign 8')
            asm_lines.append(f'{mlbl}:')
            for e0, e1 in rows:
                asm_lines.append(f'    .quad {e0}, {e1}')
            asm_lines.append('    .quad 0, 0')
            intmap_cnt += 1
        mlbl = emitted_maps[va]
        asm_lines.append(f'.globl {sym}')
        asm_lines.append(f'.set {sym}, {mlbl}')
        emitted_syms.add(sym)

    open(out_asm_path, 'w', encoding='utf-8', newline='\n').write('\n'.join(asm_lines) + '\n')
    stats = {
        'vft_matched': vft_matched,
        'vft_slots_real': vft_slots_real,
        'vft_slots_stub': vft_slots_stub,
        'intmaps': intmap_cnt,
        'total_syms': len(emitted_syms),
    }
    return emitted_syms, stats
