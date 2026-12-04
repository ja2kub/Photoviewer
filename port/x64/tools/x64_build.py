"""Build modulu x64 (przyrostowe obiekty + trampoliny WinAPI/lokalne + GUID-y + link DLL).

Uzycie: python x64_build.py [modul] [NazwaDLL] [--rebuild]
"""
import os, re, struct, subprocess, sys
from concurrent.futures import ThreadPoolExecutor

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..', '..'))
args = [a for a in sys.argv[1:] if not a.startswith('--')]
REBUILD = '--rebuild' in sys.argv
MOD = args[0] if len(args) > 0 else 'photoBase'
DLLNAME = args[1] if len(args) > 1 else 'PhotoBase64'
PORT = os.path.join(ROOT, 'port', 'x64', MOD)
BUILD = os.path.join(ROOT, 'port', 'x64', 'build_' + MOD)
OBJ = os.path.join(BUILD, 'obj')
DLL = os.path.join(BUILD, DLLNAME + '.dll')
BIN = os.environ.get('MINGW_BIN', r'C:\msys64\ucrt64\bin')
GPP = os.path.join(BIN, 'g++.exe')
NM = os.path.join(BIN, 'nm.exe')
CXXFILT = os.path.join(BIN, 'c++filt.exe')
os.makedirs(OBJ, exist_ok=True)


def find_orig_dir():
    candidates = [
        os.environ.get('WPV_ORIG_DIR', ''),
        os.path.join(ROOT, 'Windows Photo Viewer (program files)'),
        os.path.join(os.environ.get('ProgramFiles', r'C:\Program Files'), 'Windows Photo Viewer'),
    ]
    for c in candidates:
        if c and os.path.isdir(c) and os.path.isfile(os.path.join(c, 'PhotoViewer.dll')):
            return c
    return os.path.join(ROOT, 'Windows Photo Viewer (program files)')


ORIG_DIR = find_orig_dir()

libs = ['-lkernel32', '-luser32', '-ladvapi32', '-lgdi32', '-lshlwapi', '-lcomctl32',
        '-lole32', '-loleaut32', '-luuid', '-lversion', '-lwinmm', '-lshell32',
        '-loleacc', '-lwindowscodecs', '-lgdiplus', '-lwiaservc', '-lpropsys',
        '-lurlmon', '-lwtsapi32', '-lmsimg32', '-lshcore', '-ldwmapi', '-luxtheme',
        '-ld3d9', '-lcrypt32', '-lmscms', '-lm']
if MOD == 'photoViewer':
    libs.extend(['-l:libwebpdemux.a', '-l:libwebpdecoder.a'])
extra = ['-lstdc++', '-lmingw32', '-lmsvcrt', '-lgcc', '-lgcc_eh', '-lmingwex']
_libgcc = subprocess.run([GPP, '-print-libgcc-file-name'], capture_output=True, text=True).stdout.strip()
LIBDIRS = [os.path.normpath(os.path.join(BIN, '..', 'lib')),
           os.path.normpath(os.path.join(BIN, '..', 'x86_64-w64-mingw32', 'lib')),
           os.path.dirname(_libgcc)]


def find_dec_dir(mod):
    base = os.path.join(ROOT, 'decompiled', 'x64')
    for d in os.listdir(base):
        if d.lower() == mod.lower():
            return os.path.join(base, d)
    return None


def lib_path(l):
    for d in LIBDIRS:
        if l.startswith('-l:'):
            p = os.path.join(d, l[3:])
            if os.path.exists(p):
                return p
            continue
        for nm in ('lib' + l[2:] + '.a', 'lib' + l[2:] + '.dll.a'):
            p = os.path.join(d, nm)
            if os.path.exists(p):
                return p
    return None


def sym_table(path, defined):
    a = [NM, '-g', '--defined-only', path] if defined else [NM, '-u', path]
    r = subprocess.run(a, capture_output=True, text=True, errors='ignore')
    out = set()
    for line in r.stdout.splitlines():
        t = line.split()
        if not t:
            continue
        if defined:
            m = re.search(r'\s([A-Za-z])\s+(\S+)$', line)
            if m:
                out.add(m.group(2))
        else:
            out.add(t[-1])
    return out


_DM = {}


def demangle_batch(names):
    todo = [n for n in names if n not in _DM and (n.startswith('_Z') or n.startswith('__Z'))]
    for n in names:
        if n not in _DM and not (n.startswith('_Z') or n.startswith('__Z')):
            _DM[n] = n
    if not todo:
        return
    # Batch in chunks to avoid pipe limits
    for i in range(0, len(todo), 1000):
        chunk = todo[i:i + 1000]
        r = subprocess.run([CXXFILT], input='\n'.join(chunk) + '\n',
                           capture_output=True, text=True, errors='ignore')
        outs = r.stdout.splitlines()
        for k, v in zip(chunk, outs):
            _DM[k] = v.strip()


def demangle(name):
    if name not in _DM:
        demangle_batch([name])
    return _DM.get(name, name)


def load_orig_guids(dec_dir):
    """Wczytuje realne 16-bajtowe wartosci CLSID/IID/GUID/WPP z oryginalnego PE."""
    if not dec_dir:
        return {}
    gtsv = os.path.join(dec_dir, 'globals.tsv')
    mod_base = os.path.basename(dec_dir)
    pe_path = os.path.join(ORIG_DIR, mod_base + '.dll')
    if not (os.path.exists(gtsv) and os.path.exists(pe_path)):
        return {}
    data = open(pe_path, 'rb').read()
    e_lfanew = struct.unpack_from('<I', data, 0x3c)[0]
    nsec = struct.unpack_from('<H', data, e_lfanew + 6)[0]
    opt_sz = struct.unpack_from('<H', data, e_lfanew + 20)[0]
    img_base = struct.unpack_from('<Q', data, e_lfanew + 24 + 24)[0]
    secs = []
    off = e_lfanew + 24 + opt_sz
    for i in range(nsec):
        _, vsz, va, rsz, rptr = struct.unpack_from('<8sIIII', data, off + i * 40)
        secs.append((va, vsz, rptr, rsz))

    def va2off(va):
        rva = va - img_base
        for sva, svsz, rptr, rsz in secs:
            if sva <= rva < sva + max(svsz, rsz):
                return rptr + (rva - sva)
        return None

    out = {}
    for line in open(gtsv, encoding='utf-8', errors='replace'):
        t = line.rstrip('\n').split('\t')
        if len(t) < 2:
            continue
        name = t[1]
        if not name.startswith(('CLSID_', 'IID_', 'GUID_', '_GUID_', 'CATID_', 'WPP_ThisDir_', 'BHID_', 'FOLDERTYPEID_', 'FOLDERID_', 'SID_', 'FMTID_', 'PKEY_')):
            continue
        try:
            va = int(t[0], 16)
        except ValueError:
            continue
        o = va2off(va)
        if o is not None and o + 16 <= len(data):
            out[name] = data[o:o + 16]
    return out


GUID_NAME_RE = re.compile(r'^_?GUID_([0-9a-fA-F]{8})_([0-9a-fA-F]{4})_([0-9a-fA-F]{4})_([0-9a-fA-F]{4})_([0-9a-fA-F]{12})$')
DAT_VA_RE = re.compile(r'^_?DAT_([0-9a-fA-F]{9})$')


def load_orig_rdata_blob(pe_path):
    """Wczytuje sekcje .rdata oraz zbior relokowanych RVA z oryginalnego PE."""
    if not pe_path or not os.path.exists(pe_path):
        return None
    raw = open(pe_path, 'rb').read()
    e_lfanew = struct.unpack_from('<I', raw, 0x3c)[0]
    nsec = struct.unpack_from('<H', raw, e_lfanew + 6)[0]
    opt_sz = struct.unpack_from('<H', raw, e_lfanew + 20)[0]
    img_base = struct.unpack_from('<Q', raw, e_lfanew + 24 + 24)[0]
    off = e_lfanew + 24 + opt_sz
    rdata_info = None
    reloc_info = None
    for i in range(nsec):
        nm, vsz, va, rsz, rptr = struct.unpack_from('<8sIIII', raw, off + i * 40)
        sn = nm.rstrip(b'\0').decode('ascii', 'ignore')
        if sn == '.rdata':
            rdata_info = (va, rsz, raw[rptr:rptr + rsz])
        elif sn == '.reloc':
            reloc_info = (rptr, min(vsz, rsz))
    if not rdata_info:
        return None
    relocs = set()
    if reloc_info:
        rp, rlen = reloc_info
        pos, end = rp, rp + rlen
        while pos + 8 <= end:
            page_rva, blk_sz = struct.unpack_from('<II', raw, pos)
            if blk_sz < 8 or pos + blk_sz > end:
                break
            for j in range(pos + 8, pos + blk_sz, 2):
                ent = struct.unpack_from('<H', raw, j)[0]
                if (ent >> 12) == 10:  # IMAGE_REL_BASED_DIR64
                    relocs.add(page_rva + (ent & 0xfff))
            pos += blk_sz
    return img_base, rdata_info[0], rdata_info[2], relocs


def rdata_bytes_for(sym, rdata_blob):
    if not rdata_blob:
        return None
    m = DAT_VA_RE.match(sym)
    if not m:
        return None
    img_base, rva0, rbytes, relocs = rdata_blob
    rva = int(m.group(1), 16) - img_base
    if not (rva0 <= rva < rva0 + len(rbytes)):
        return None
    # Do not emit raw PE pointers if the start itself is relocated
    for k in range(0, 8):
        if (rva + k) in relocs:
            return None
    max_len = min(4096, rva0 + len(rbytes) - rva)
    # Stop before any relocated qword inside the slice
    for k in range(8, max_len):
        if (rva + k) in relocs:
            max_len = k
            break
    o = rva - rva0
    chunk = rbytes[o:o + max_len]
    if len(chunk) < 128:
        chunk = chunk + b'\x00' * (128 - len(chunk))
    return chunk


def guid_bytes_for(sym, orig_guids):
    m = GUID_NAME_RE.match(sym)
    if m:
        d1 = int(m.group(1), 16)
        d2 = int(m.group(2), 16)
        d3 = int(m.group(3), 16)
        d4 = bytes.fromhex(m.group(4) + m.group(5))
        return struct.pack('<IHH', d1, d2, d3) + d4
    if sym in orig_guids:
        return orig_guids[sym]
    return None


print('libsyms...')
libsyms = set()
for f in [x for x in (lib_path(l) for l in libs + extra) if x]:
    libsyms |= sym_table(f, True)
print('libsyms', len(libsyms))

dec_dir = find_dec_dir(MOD)
orig_imports = set()
if dec_dir and os.path.exists(os.path.join(dec_dir, 'imports.txt')):
    for line in open(os.path.join(dec_dir, 'imports.txt'), encoding='utf-8', errors='replace'):
        line = line.strip()
        if '!' in line:
            fn = line.split('!', 1)[1]
            orig_imports.add(fn)
            for pre in ('o_', '_o_', '__imp_'):
                if fn.startswith(pre):
                    orig_imports.add(fn[len(pre):])
orig_guids = load_orig_guids(dec_dir)
print('orig_imports', len(orig_imports), 'orig_guids', len(orig_guids))

HDR_MTIME = max([os.path.getmtime(os.path.join(PORT, h))
                 for h in ('types.h', 'types_base.h', 'compat.h', 'autoext.h', 'autotypes.h', 'protos.h')
                 if os.path.exists(os.path.join(PORT, h))] or [0])

files = sorted(os.path.join(dp, f) for dp, _, fs in os.walk(os.path.join(PORT, 'src')) for f in fs if f.endswith('.cpp'))


def objname(fn):
    rel = os.path.relpath(fn, PORT)
    return os.path.join(OBJ, re.sub(r'[^A-Za-z0-9_]', '_', rel) + '.o')


# OPT_O2_FILES: strictly hand-written clean hot-path TUs (never raw Ghidra-decompiled TUs).
OPT_O2_FILES = {
    'ie_hot_transform.cpp',
    'ie_hot_pixels.cpp',
    'ie_hot_interp.cpp',
    'pv_hot_webp.cpp',
}


def compile_one(fn, out):
    if os.path.basename(fn) in OPT_O2_FILES:
        flags = ['-O2', '-fno-strict-aliasing', '-fno-delete-null-pointer-checks', '-fwrapv']
    else:
        flags = ['-O0']
    return subprocess.run([GPP, '-c'] + flags + ['-fpermissive', '-w', '-I' + PORT, fn, '-o', out],
                          capture_output=True, text=True, errors='ignore')


def job(fn):
    o = objname(fn)
    if not REBUILD and os.path.exists(o) and os.path.getmtime(o) >= max(os.path.getmtime(fn), HDR_MTIME):
        return fn, o, None
    return fn, o, compile_one(fn, o)


with ThreadPoolExecutor(max_workers=12) as ex:
    res = list(ex.map(job, files))
compiled_cnt = sum(1 for _, _, r in res if r is not None)
errs = [(f, r) for f, o, r in res if r is not None and r.returncode != 0]
print('files', len(res), 'recompiled', compiled_cnt, 'errors', len(errs))
for f, r in errs[:5]:
    print(f)
    print('\n'.join([l for l in r.stderr.splitlines() if 'error:' in l][:5]))
if errs:
    sys.exit(1)
objs = [o for _, o, _ in res]

# Collect real defined text symbols from all objs for local trampolines
print('scanning objects...')
obj_defined = set()
obj_undefined = set()
obj_text_defs = set()


def scan_obj(o):
    r_def = subprocess.run([NM, '-g', '--defined-only', o], capture_output=True, text=True, errors='ignore').stdout
    r_und = subprocess.run([NM, '-u', o], capture_output=True, text=True, errors='ignore').stdout
    defs, tdefs, unds = set(), set(), set()
    for line in r_def.splitlines():
        m = re.search(r'\s([A-Za-z])\s+(\S+)$', line)
        if m:
            defs.add(m.group(2))
            if m.group(1) in 'TtWw':
                tdefs.add(m.group(2))
    for line in r_und.splitlines():
        t = line.split()
        if t:
            unds.add(t[-1])
    return defs, tdefs, unds


with ThreadPoolExecutor(max_workers=12) as ex:
    for defs, tdefs, unds in ex.map(scan_obj, objs):
        obj_defined |= defs
        obj_text_defs |= tdefs
        obj_undefined |= unds

demangle_batch(obj_text_defs | obj_undefined)

base_map = {}
for name in obj_text_defs:
    d = demangle(name)
    base = d.split('(')[0].strip()
    base_map.setdefault(base, []).append(name)


def suffix_target(base):
    cands = []
    for db, syms in base_map.items():
        if db == base:
            continue
        if db.endswith('__' + base) or db.endswith('_' + base):
            cands.extend(syms)
    return cands[0] if len(cands) == 1 else None


def strict_target(base):
    if '__' not in base:
        return None
    head, M = base.rsplit('__', 1)
    if not head or not M:
        return None
    parts = [t for t in head.split('_') if t]
    core = parts[-1] if parts else ''
    heads = {head, head.replace('__', '_')}
    cands = []
    for db, syms in base_map.items():
        if db == base:
            continue
        if not (db.endswith('_' + M) or db.endswith('__' + M)):
            continue
        ok = False
        for h in heads:
            if db.endswith('_' + h + '_' + M) or db.endswith('__' + h + '_' + M) or db == h + '_' + M:
                ok = True
        if not ok and core and (db.endswith('_' + core + '_' + M) or db.endswith('__' + core + '_' + M)):
            ok = True
        if ok:
            cands.extend(syms)
    cands = sorted(set(cands))
    return cands[0] if len(cands) == 1 else None


STUB = os.path.join(BUILD, 'stubs.cpp')
TRAMP = os.path.join(BUILD, 'api_tramp.S')
RDATA = os.path.join(BUILD, 'rdata_gen.S')
SOBJ = os.path.join(OBJ, '_stubs.o')
TOBJ = os.path.join(OBJ, '_tramp.o')
ROBJ = os.path.join(OBJ, '_rdata.o')

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import x64_gen_rdata as _gen_rdata

pe_path = os.path.join(ORIG_DIR, os.path.basename(dec_dir) + '.dll') if dec_dir else ''
rdata_syms, rdata_stats = _gen_rdata.generate_rdata(
    PORT, dec_dir, pe_path, obj_defined, obj_undefined, obj_text_defs, demangle, RDATA)
if rdata_syms:
    print('rdata_gen: vft=%d (real_slots=%d stub_slots=%d) intmaps=%d syms=%d' % (
        rdata_stats['vft_matched'], rdata_stats['vft_slots_real'],
        rdata_stats['vft_slots_stub'], rdata_stats['intmaps'], rdata_stats['total_syms']))

missing = obj_undefined - obj_defined - libsyms - rdata_syms
missing = {m for m in missing if not m.startswith(('__imp_', '_head_', '__lib64_'))}
funcs = {m for m in missing if '(' in demangle(m)}
data = missing - funcs

stub_lines = ['#include "compat.h"']
tramp_lines = ['.text']
tramp_api, tramp_crt, tramp_local, stub_f_cnt, guid_cnt, data_cnt = 0, 0, 0, 0, 0, 0

idx = 10
for n in sorted(funcs):
    base = demangle(n).split('(')[0].strip()
    target = None
    kind = None
    if n not in libsyms and base != n and re.match(r'^[A-Za-z_]\w*$', base) and (base in orig_imports and base in libsyms):
        target, kind = base, 'api'
    if target is None and base.startswith('o_') and base[2:] in libsyms:
        target, kind = base[2:], 'crt'
    if target is None and base.startswith('_o_') and base[3:] in libsyms:
        target, kind = base[3:], 'crt'
    if target is None:
        cands = [c for c in base_map.get(base, []) if c != n]
        if len(cands) == 1:
            target, kind = cands[0], 'local'
    if target is None:
        t = suffix_target(base)
        if t:
            target, kind = t, 'local'
    if target is None:
        t = strict_target(base)
        if t:
            target, kind = t, 'local'
    if target is not None:
        tramp_lines.append('    .globl %s' % n)
        tramp_lines.append('    .def %s; .scl 2; .type 32; .endef' % n)
        tramp_lines.append('%s:' % n)
        tramp_lines.append('    jmp %s' % target)
        if kind == 'api':
            tramp_api += 1
        elif kind == 'crt':
            tramp_crt += 1
        else:
            tramp_local += 1
    else:
        idx += 1
        stub_lines.append('extern "C" void *pv_stub_%d(...) asm("%s");' % (idx, n))
        stub_lines.append('extern "C" void *pv_stub_%d(...) { return 0; }' % idx)
        stub_f_cnt += 1

rdata_blob = load_orig_rdata_blob(pe_path)
rdata_const_cnt = 0
alias_cnt = 0
alias_lines = []
for n in sorted(data):
    if n.startswith('_') and n[1:] in data:
        alias_lines.append('__asm__(".globl %s\\n.set %s, %s\\n");' % (n, n, n[1:]))
        alias_cnt += 1
        continue
    idx += 1
    gb = guid_bytes_for(n, orig_guids)
    if gb is not None:
        vals = ', '.join('0x%02x' % b for b in gb)
        stub_lines.append('extern "C" __attribute__((aligned(16))) unsigned char pv_guid_%d[16] asm("%s") = { %s };' % (idx, n, vals))
        guid_cnt += 1
    else:
        rb = rdata_bytes_for(n, rdata_blob)
        if rb is not None:
            vals = ', '.join('0x%02x' % b for b in rb)
            stub_lines.append('extern "C" __attribute__((aligned(16))) unsigned char pv_rdata_%d[%d] asm("%s") = { %s };' % (idx, len(rb), n, vals))
            rdata_const_cnt += 1
        else:
            stub_lines.append('extern "C" __attribute__((aligned(16))) char pv_data_%d[128] asm("%s") = {0};' % (idx, n))
            data_cnt += 1
stub_lines.extend(alias_lines)

open(STUB, 'w', encoding='utf-8', newline='\n').write('\n'.join(stub_lines) + '\n')
open(TRAMP, 'w', encoding='utf-8', newline='\n').write('\n'.join(tramp_lines) + '\n')
print('trampolines: api=%d crt=%d local=%d alias=%d | stubs: funcs=%d guids=%d rdata=%d data=%d' % (
    tramp_api, tramp_crt, tramp_local, alias_cnt, stub_f_cnt, guid_cnt, rdata_const_cnt, data_cnt))

r1 = compile_one(STUB, SOBJ)
if r1.returncode != 0:
    print('stub compile error')
    print(r1.stderr[:1200])
    sys.exit(1)
r2 = subprocess.run([GPP, '-c', TRAMP, '-o', TOBJ], capture_output=True, text=True, errors='ignore')
if r2.returncode != 0:
    print('tramp compile error')
    print(r2.stderr[:1200])
    sys.exit(1)
extra_objs = [SOBJ, TOBJ]
if rdata_syms:
    r3 = subprocess.run([GPP, '-c', RDATA, '-o', ROBJ], capture_output=True, text=True, errors='ignore')
    if r3.returncode != 0:
        print('rdata compile error')
        print(r3.stderr[:1200])
        sys.exit(1)
    extra_objs.append(ROBJ)

import x64_gen_rsrc as _gen_rsrc
WINDRES = os.path.join(BIN, 'windres.exe')
RES_OBJ = os.path.join(OBJ, '_rsrc.o')
if dec_dir and os.path.exists(WINDRES):
    orig_dir = ORIG_DIR
    orig_dll_name = os.path.basename(dec_dir) + '.dll'
    res_cnt = _gen_rsrc.generate_rsrc_obj(
        orig_dir, orig_dll_name, os.path.join(BUILD, 'rsrc_orig.res'), RES_OBJ, WINDRES)
    if res_cnt:
        print('rsrc_gen: %d resources -> %s' % (res_cnt, os.path.basename(RES_OBJ)))
        extra_objs.append(RES_OBJ)

# eksporty oryginalu (exports.txt: adres<TAB>nazwa) -> plik .def z aliasami na symbole C++
DEF = os.path.join(BUILD, DLLNAME + '.def')
exp_names = []
exp_txt = os.path.join(PORT, 'exports.txt')
if os.path.exists(exp_txt):
    for line in open(exp_txt, encoding='utf-8', errors='ignore'):
        t = line.split()
        if len(t) >= 2 and t[-1] != 'entry' and re.match(r'^[A-Za-z_]\w*$', t[-1]):
            exp_names.append(t[-1])
def_lines, exp_missing = [], []
for n in exp_names:
    if n in obj_defined:
        def_lines.append('  %s' % n)
        continue
    cands = sorted(s for s in obj_defined if s.startswith('_Z') and demangle(s).startswith(n + '('))
    if not cands:
        cands = sorted(s for s in obj_defined if s.startswith('_Z') and ('__' + n + '(') in demangle(s))
    if cands:
        def_lines.append('  %s=%s' % (n, cands[0]))
    else:
        exp_missing.append(n)
open(DEF, 'w', encoding='utf-8', newline='\n').write(
    'LIBRARY %s\nEXPORTS\n' % DLLNAME + '\n'.join(def_lines) + '\n')
print('exports', len(def_lines), 'missing', exp_missing)

if os.path.exists(DLL):
    os.remove(DLL)
RSP = os.path.join(BUILD, 'link.rsp')
open(RSP, 'w', encoding='utf-8', newline='\n').write(
    '\n'.join('"%s"' % p.replace('\\', '/') for p in objs + extra_objs) + '\n' +
    ('"%s"\n' % DEF.replace('\\', '/') if def_lines else ''))
r = subprocess.run([GPP, '-shared', '-static-libgcc', '-static-libstdc++',
                    '-Wl,--allow-multiple-definition', '-o', DLL, '@' + RSP] +
                   libs + ['-Wl,-Bstatic,--whole-archive', '-lwinpthread', '-Wl,--no-whole-archive,-Bdynamic'],
                   capture_output=True, text=True, errors='ignore')
print('LINK', 'OK' if r.returncode == 0 else 'FAIL', os.path.getsize(DLL) if os.path.exists(DLL) else 0)
if r.returncode != 0:
    print(r.stderr[-2000:])
print('dll:', os.path.exists(DLL))
