"""Ekstrahuje zasoby .rsrc z oryginalnego DLL (+ pl-PL/en-US .mui) do pliku .res i COFF .o.

Pomija wpis typu 'MUI', dzieki czemu zasoby (ikony, PNG, menu, stringi, akceleratory,
manifest, REGISTRY) sa osadzone bezposrednio w portowanym DLL i dzialaja bez zewnetrznego .mui.
"""
import os, struct, subprocess, sys


def extract_pe_resources(pe_path):
    """Zwraca liste krotek (type_key, name_key, lang_id, payload_bytes)."""
    if not os.path.exists(pe_path):
        return []
    data = open(pe_path, 'rb').read()
    e_lfanew = struct.unpack_from('<I', data, 0x3c)[0]
    nsec = struct.unpack_from('<H', data, e_lfanew + 6)[0]
    opt_sz = struct.unpack_from('<H', data, e_lfanew + 20)[0]
    off = e_lfanew + 24 + opt_sz
    rsrc = None
    for i in range(nsec):
        name, vsz, va, rsz, rptr = struct.unpack_from('<8sIIII', data, off + i * 40)
        if name.rstrip(b'\0') == b'.rsrc':
            rsrc = (va, rptr, rsz)
            break
    if not rsrc:
        return []
    rva0, raw0, rsz = rsrc
    base = data[raw0:raw0 + rsz]

    def rd_str(o):
        n = struct.unpack_from('<H', base, o)[0]
        return base[o + 2:o + 2 + n * 2].decode('utf-16le', 'replace')

    def walk_dir(o):
        nn, ni = struct.unpack_from('<HH', base, o + 12)
        out = []
        for i in range(nn + ni):
            ne, do = struct.unpack_from('<II', base, o + 16 + i * 8)
            key = rd_str(ne & 0x7fffffff) if (ne & 0x80000000) else ne
            is_dir = bool(do & 0x80000000)
            out.append((key, is_dir, do & 0x7fffffff))
        return out

    items = []
    for tkey, tdir, toff in walk_dir(0):
        if not tdir:
            continue
        for nkey, ndir, noff in walk_dir(toff):
            if not ndir:
                continue
            for lkey, ldir, loff in walk_dir(noff):
                if ldir:
                    continue
                drva, dsz, _, _ = struct.unpack_from('<IIII', base, loff)
                doff = drva - rva0
                if 0 <= doff and doff + dsz <= len(base):
                    items.append((tkey, nkey, lkey, base[doff:doff + dsz]))
    return items


def encode_res_id(k):
    if isinstance(k, int):
        return struct.pack('<HH', 0xffff, k & 0xffff)
    return (k + '\0').encode('utf-16le')


def pad4(b):
    rem = len(b) & 3
    return b + (b'\x00' * (4 - rem)) if rem else b


def build_res_blob(items):
    # Standard 32-byte empty .res header
    out = bytearray(struct.pack('<IIHHHH IHHII', 0, 0x20, 0xffff, 0, 0xffff, 0, 0, 0, 0, 0, 0))
    for tkey, nkey, lang, payload in items:
        tn = encode_res_id(tkey) + encode_res_id(nkey)
        tn = pad4(tn)
        tail = struct.pack('<IHHII', 0, 0x1030, lang & 0xffff, 0, 0)
        hdr_sz = 8 + len(tn) + len(tail)
        out += struct.pack('<II', len(payload), hdr_sz)
        out += tn
        out += tail
        out += pad4(payload)
    return bytes(out)


def generate_rsrc_obj(orig_dir, dll_filename, out_res_path, out_obj_path, windres_exe):
    pe_path = os.path.join(orig_dir, dll_filename)
    if not os.path.exists(pe_path):
        return 0

    seen = {}  # (tkey, nkey, lang) -> payload
    # 1. Base DLL resources (skip MUI metadata)
    for t, n, l, p in extract_pe_resources(pe_path):
        if t == 'MUI':
            continue
        seen[(t, n, l)] = p

    # 2. Localized MUI resources (menus=4, dialogs=5, strings=6, accel=9) from all installed locales
    locales = []
    if os.path.isdir(orig_dir):
        for d in sorted(os.listdir(orig_dir)):
            if os.path.isfile(os.path.join(orig_dir, d, dll_filename + '.mui')):
                locales.append(d)
    for loc in locales:
        mui_path = os.path.join(orig_dir, loc, dll_filename + '.mui')
        for t, n, l, p in extract_pe_resources(mui_path):
            if t in (4, 5, 6, 9):
                seen[(t, n, l)] = p

    if not seen:
        return 0

    items = [(t, n, l, p) for (t, n, l), p in seen.items()]
    blob = build_res_blob(items)
    open(out_res_path, 'wb').write(blob)
    r = subprocess.run([windres_exe, '-I', 'res', '-O', 'coff', '-F', 'pe-x86-64', out_res_path, out_obj_path],
                       capture_output=True, text=True, errors='ignore')
    if r.returncode != 0:
        raise RuntimeError('windres failed: ' + (r.stderr or r.stdout))
    return len(items)


if __name__ == '__main__':
    root = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..', '..'))
    orig = os.environ.get('WPV_ORIG_DIR') or os.path.join(root, 'Windows Photo Viewer (program files)')
    if not os.path.isdir(orig):
        orig = os.path.join(os.environ.get('ProgramFiles', r'C:\Program Files'), 'Windows Photo Viewer')
    dll = sys.argv[1] if len(sys.argv) > 1 else 'PhotoViewer.dll'
    res = os.path.join(root, 'port', 'x64', 'build_photoViewer', 'rsrc_orig.res')
    obj = os.path.join(root, 'port', 'x64', 'build_photoViewer', 'obj', '_rsrc.o')
    windres = os.path.join(os.environ.get('MINGW_BIN', r'C:\msys64\ucrt64\bin'), 'windres.exe')
    cnt = generate_rsrc_obj(orig, dll, res, obj, windres)
    print(f'Generated {cnt} resources -> {obj} ({os.path.getsize(obj)} B)')
