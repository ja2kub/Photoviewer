"""Przywraca pelne, kwalifikowane nazwa klasy symbole vftable oraz naprawia thunki adjustor.

1. W plikach ATL__CComObject_<Klasa>.cpp / ATL__CComCreator*_<Klasa>*.cpp oraz wszedzie tam,
   gdzie decompiled/x64/<mod> mialo &Klasa::_vftable__for__Iface__, zamienia kolizyjne
   &_vftable__for__Iface__ na unikalne &<Klasa>___vftable__for__<Iface>__ (i dopisuje
   deklaracje extern GhidraVftableAny do autoext.h).
2. W plikach src/_lib/ATL__CComObject_<Klasa>.cpp zamienia niezakwalifikowane wywolania
   AddRef(...), Release(...), QueryInterface(...) w thunkach adjustor na pelne
   ATL__CComObject__<Klasa>__AddRef / Release / QueryInterface.

Uzycie: python x64_qualify_vftables.py <modul> [--apply]
"""
import os, re, sys

X64 = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.dirname(os.path.dirname(X64))


def flatten_cls(s):
    s = s.strip()
    s = re.sub(r'\s+', '_', s)
    s = s.replace('::', '__')
    s = re.sub(r'[<>,*]+', '_', s)
    s = re.sub(r'_+', '_', s).strip('_')
    # Match existing CComObject__<Class> style (double underscore after CComObject/ATL)
    s = re.sub(r'^ATL_', 'ATL__', s)
    s = re.sub(r'CComObject_([A-Za-z0-9])', r'CComObject__\1', s)
    return s


def split_blocks(txt):
    return re.split(r'(?=^// =+\r?\n// )', txt, flags=re.M)


def block_addr(blk):
    m = re.search(r'^// Address:\s*([0-9a-fA-F]+)', blk, re.M)
    return m.group(1).lower() if m else None


def main():
    mod_name = sys.argv[1] if len(sys.argv) > 1 else 'photoViewer'
    apply = '--apply' in sys.argv
    mod = os.path.join(X64, mod_name)
    dec_base = os.path.join(ROOT, 'decompiled', 'x64')
    dec = next(os.path.join(dec_base, d) for d in os.listdir(dec_base) if d.lower() == mod_name.lower())

    new_vfts = set()
    vft_changes = 0
    adj_changes = 0
    files_changed = 0

    # Read protos.h to know which ATL__CComObject__<Cls>__AddRef/Release/QueryInterface exist
    protos = open(os.path.join(mod, 'protos.h'), encoding='utf-8', errors='replace').read()
    proto_names = set(re.findall(r'([A-Za-z_]\w*)\s*\(', protos))

    for dp, _, fs in os.walk(os.path.join(mod, 'src')):
        for f in sorted(fs):
            if not f.endswith('.cpp'):
                continue
            p = os.path.join(dp, f)
            rel = os.path.relpath(p, os.path.join(mod, 'src'))
            dp_dec = os.path.join(dec, 'src', rel)
            txt = open(p, encoding='utf-8', errors='replace').read()
            orig_txt = txt

            # Detect if this is an ATL__CComObject / ATL__CComCreator file for a specific class
            com_cls = None
            m_com = re.match(r'^ATL__CCom(?:Object|Creator2?_ATL__CComCreator_ATL__CComObject|Creator_ATL__CComObject)_([A-Za-z0-9_]+?)_+(?:,|$|\.)', f)
            if m_com:
                com_cls = 'CComObject__' + m_com.group(1).strip('_')

            # 1. Match per-function against decompiled file for explicit &Class::_vftable__for__Iface__
            dec_by_addr = {}
            if os.path.exists(dp_dec):
                dtxt = open(dp_dec, encoding='utf-8', errors='replace').read()
                for blk in split_blocks(dtxt)[1:]:
                    a = block_addr(blk)
                    if a:
                        dec_by_addr[a] = blk

            parts = split_blocks(txt)
            out_parts = [parts[0]]
            for blk in parts[1:]:
                a = block_addr(blk)
                dblk = dec_by_addr.get(a, '')
                # Find explicit &Class::_vftable__for__Iface__ in decompiled block
                # Map bare `_vftable__for__Iface__` -> qualified `Cls___vftable__for__Iface__`
                explicit_map = {}
                for m in re.finditer(r'&\s*([A-Za-z_][A-Za-z0-9_:<>,\s]*?)::(_vftable__for__[A-Za-z0-9_]+)', dblk):
                    cls_flat = flatten_cls(m.group(1))
                    bare = m.group(2)
                    qual = cls_flat + '__' + bare  # e.g. CComObject__CPhotoVerbs___vftable__for__IContextMenu__
                    explicit_map[bare] = qual

                file_cls = flatten_cls(f[:-4]) if not com_cls and not f.startswith('_') else None

                # Apply explicit map first (longest match), then fallback to com_cls / file_cls for bare &_vftable__for__*
                def repl_vft(m):
                    nonlocal vft_changes
                    bare = m.group(1)
                    if bare in explicit_map:
                        q = explicit_map[bare]
                        new_vfts.add(q)
                        vft_changes += 1
                        return '&' + q
                    if com_cls:
                        q = com_cls + '__' + bare
                        new_vfts.add(q)
                        vft_changes += 1
                        return '&' + q
                    if file_cls:
                        q = file_cls + '__' + bare
                        new_vfts.add(q)
                        vft_changes += 1
                        return '&' + q
                    return m.group(0)

                blk = re.sub(r'&\s*(_vftable__for__[A-Za-z0-9_]+)\b', repl_vft, blk)

                # 2. Fix adjustor thunks in ATL__CComObject_<Cls>.cpp calling bare AddRef/Release/QueryInterface
                if com_cls and f.startswith('ATL__CComObject_'):
                    for meth in ('AddRef', 'Release', 'QueryInterface'):
                        full_meth = 'ATL__' + com_cls + '__' + meth
                        if full_meth in proto_names:
                            def repl_adj(m):
                                nonlocal adj_changes
                                adj_changes += 1
                                return m.group(1) + full_meth + '('
                            blk = re.sub(r'(?m)(^\s*(?:uVar\d+|lVar\d+|return)\s*=\s*)' + meth + r'\(', repl_adj, blk)

                out_parts.append(blk)

            txt2 = ''.join(out_parts)
            if txt2 != orig_txt:
                files_changed += 1
                if apply:
                    open(p, 'w', encoding='utf-8', newline='\n').write(txt2)

    # Add newly qualified vftables to autoext.h
    ae_path = os.path.join(mod, 'autoext.h')
    ae_txt = open(ae_path, encoding='utf-8', errors='replace').read()
    ae_lines = ae_txt.splitlines()
    have = set(re.findall(r'extern\s+GhidraVftableAny\s+([A-Za-z_]\w*)\s*;', ae_txt))
    to_add = [f'extern GhidraVftableAny {v};' for v in sorted(new_vfts) if v not in have]
    if to_add and apply:
        # Insert before #endif
        idx = len(ae_lines) - 1 - ae_lines[::-1].index('#endif') if '#endif' in ae_lines else len(ae_lines)
        ae_lines[idx:idx] = to_add
        open(ae_path, 'w', encoding='utf-8', newline='\n').write('\n'.join(ae_lines) + '\n')

    print(f'{mod_name}: files={files_changed} vft_qualified={vft_changes} unique_new_vfts={len(new_vfts)} (+{len(to_add)} autoext.h) adj_fixed={adj_changes} apply={apply}')


if __name__ == '__main__':
    main()
