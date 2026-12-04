"""Build PhotoBase.dll: obiekty + zaślepki ABI + link.

Zaślepki funkcji o nieznanej sygnaturze mają typ zwrotny zgodny z deklaracją
w autoext.h (GhidraRet = 8 bajtów w RAX; GhidraExtAny = ukryty wskaźnik sret).
Brakujące symbole są liczone przez nm (surowe, zamanglowane nazwy), a zaślepka
dostaje etykietę asm, więc trafia dokładnie w referencję i nie koliduje
z wcześniejszymi deklaracjami.
"""
import os, re, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT, 'port', 'photoBase')
BUILD = os.path.join(ROOT, 'port', 'build')
OBJ = os.path.join(BUILD, 'obj')
DLL = os.path.join(BUILD, 'PhotoBase.dll')
BIN = r'C:\msys64\ucrt64\bin'
GPP = os.path.join(BIN, 'g++.exe')
NM = os.path.join(BIN, 'nm.exe')
CXXFILT = os.path.join(BIN, 'c++filt.exe')
os.makedirs(OBJ, exist_ok=True)
libs = ['-lole32', '-loleaut32', '-luuid', '-lkernel32', '-luser32', '-ladvapi32', '-lgdi32',
        '-lshlwapi', '-lcomctl32', '-ld3d9', '-lgdiplus', '-lwindowscodecs', '-lmsimg32',
        '-lversion', '-lshcore', '-ldwmapi', '-luxtheme', '-lwinmm', '-lshell32', '-lpropsys',
        '-lurlmon', '-lcrypt32', '-loleacc', '-lm']
_libgcc = subprocess.run([GPP, '-print-libgcc-file-name'], capture_output=True, text=True).stdout.strip()
extra_libs = ['-lstdc++', '-lmingw32', '-lmsvcrt', '-lgcc', '-lgcc_eh', '-lmingwex']
LIBDIRS = [os.path.normpath(os.path.join(BIN, '..', 'lib')),
           os.path.normpath(os.path.join(BIN, '..', 'x86_64-w64-mingw32', 'lib')),
           os.path.dirname(_libgcc)]


def lib_path(l):
    for d in LIBDIRS:
        for nm in ('lib' + l[2:] + '.a', 'lib' + l[2:] + '.dll.a'):
            p = os.path.join(d, nm)
            if os.path.exists(p):
                return p
    return None


def sym_table(path, defined):
    args = [NM, '-g', '--defined-only', path] if defined else [NM, '-u', path]
    r = subprocess.run(args, capture_output=True, text=True, errors='ignore')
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


def demangle(name):
    if name.startswith('_Z') or name.startswith('__Z'):
        return subprocess.run([CXXFILT, name], capture_output=True, text=True).stdout.strip()
    return name


print('collecting import-lib symbols...')
libsyms = set()
for f in [x for x in (lib_path(l) for l in libs + extra_libs) if x]:
    libsyms |= sym_table(f, True)
print('lib symbols', len(libsyms))


def read(p):
    return open(p, encoding='utf-8', errors='replace').read()


RT = {}
for _l in read(os.path.join(PORT, 'autoext.h')).splitlines():
    _m = re.match(r'(GhidraExtAny|GhidraRet) (\w+)\(', _l.strip())
    if _m:
        RT[_m.group(2)] = _m.group(1)

HEADER_TEXT = ''
for h in ('autoext.h', 'autotypes.h', 'ext.h', 'globals.h', 'protos.h', 'types.h', 'compat.h'):
    HEADER_TEXT += read(os.path.join(PORT, h)) + '\n'


def is_function(raw):
    d = demangle(raw)
    if '(' in d:
        return True
    if re.search(r'\b%s\s*\(' % re.escape(raw), HEADER_TEXT):
        return True
    if re.match(r'^(DAT_|__GUID_|PTR_|s_|g_|u_|_p|__)_?', raw):
        return False
    return True


CRT_MACROS = {'o_malloc', 'o_free', 'o_calloc', 'o_realloc'}


def initial_stubs():
    src = ['#include "compat.h"', 'void *swi(int) { return 0; }', 'void halt_baddata() {}']
    for _l in read(os.path.join(PORT, 'autoext.h')).splitlines():
        s = _l.strip()
        m = re.match(r'(GhidraExtAny|GhidraRet) (\w+)\(.*\);', s)
        if m:
            if m.group(2) not in CRT_MACROS:
                src.append('%s %s(...) { return {}; }' % (m.group(1), m.group(2)))
            continue
        m = re.match(r'extern GhidraExtAny (\w+);', s)
        if m:
            src.append('GhidraExtAny %s;' % m.group(1))
            continue
        m = re.match(r'extern undefined \*\* (GhidraVftable_\w+);', s)
        if m:
            src.append('undefined **%s = 0;' % m.group(1))
    return src


STUB = os.path.join(PORT, 'stubs.cpp')
DATA = os.path.join(PORT, 'data_stubs.cpp')
open(STUB, 'w', encoding='utf-8', newline='\n').write('\n'.join(initial_stubs()) + '\n')
open(DATA, 'w', encoding='utf-8', newline='\n').write('#include "compat.h"\n')


def compile_one(fn, out):
    return subprocess.run([GPP, '-c', '-O0', '-fpermissive', '-w', '-I' + PORT, fn, '-o', out],
                          capture_output=True, text=True, errors='ignore')


files = [os.path.join(dp, f) for dp, _, fs in os.walk(os.path.join(PORT, 'src')) for f in fs if f.endswith('.cpp')]
files.append(os.path.join(PORT, 'globals.cpp'))


def job(fn):
    o = os.path.join(OBJ, re.sub(r'[^A-Za-z0-9_]', '_', os.path.relpath(fn, PORT)) + '.o')
    return fn, o, compile_one(fn, o)


with ThreadPoolExecutor(max_workers=12) as ex:
    res = list(ex.map(job, files))
errs = [(f, r) for f, o, r in res if r.returncode != 0]
print('compiled', len(res), 'errors', len(errs))
for f, r in errs[:3]:
    print('FILE', f)
    print('\n'.join([l for l in r.stderr.splitlines() if 'error:' in l][:5]))
if errs:
    raise SystemExit(1)
objs = [o for _, o, _ in res]

SOBJ = os.path.join(OBJ, 'stubs.o')
DOBJ = os.path.join(OBJ, 'data_stubs.o')


def compile_stubs():
    for src, out in ((STUB, SOBJ), (DATA, DOBJ)):
        r = compile_one(src, out)
        if r.returncode != 0:
            print('stub compile error', src)
            print('\n'.join([l for l in r.stderr.splitlines() if 'rror' in l][:8]))
            raise SystemExit(1)


def link():
    r = subprocess.run([GPP, '-shared', '-static-libgcc', '-Wl,--allow-multiple-definition', '-o', DLL] + objs + [SOBJ, DOBJ] + libs,
                       capture_output=True, text=True, errors='ignore')
    return r.returncode, r.stderr


stub_funcs, stub_data = set(), set()
for rnd in range(8):
    compile_stubs()
    defined, undefined = set(), set()
    for o in objs + [SOBJ, DOBJ]:
        defined |= sym_table(o, True)
        undefined |= sym_table(o, False)
    missing = undefined - defined - libsyms - stub_funcs - stub_data
    missing = {m for m in missing if not m.startswith(('__imp_', '_head_', '__lib64_'))}
    print('round', rnd, 'missing', len(missing))
    if not missing:
        break
    funcs = {m for m in missing if is_function(m)}
    data = missing - funcs
    s = read(STUB).splitlines()
    d = read(DATA).splitlines()
    i = len(stub_funcs) + len(stub_data) + 10
    for n in sorted(funcs):
        i += 1
        base = demangle(n).split('(')[0].strip()
        t = RT.get(base, 'GhidraRet')
        s.append('extern "C" %s pv_stub_%d(...) asm("%s");' % (t, i, n))
        s.append('extern "C" %s pv_stub_%d(...) { return {}; }' % (t, i))
        stub_funcs.add(n)
    for n in sorted(data):
        i += 1
        d.append('extern "C" __attribute__((aligned(16))) char pv_data_%d[128] asm("%s") = {0};' % (i, n))
        stub_data.add(n)
    open(STUB, 'w', encoding='utf-8', newline='\n').write('\n'.join(s) + '\n')
    open(DATA, 'w', encoding='utf-8', newline='\n').write('\n'.join(d) + '\n')
    print('   funcs', len(funcs), 'data', len(data), 'total', len(stub_funcs), len(stub_data))

compile_stubs()
if os.path.exists(DLL):
    os.remove(DLL)
rc, err = link()
print('LINK', 'OK' if rc == 0 else 'FAIL', os.path.getsize(DLL) if os.path.exists(DLL) else 0)
if rc != 0:
    print(err[-1500:])
print('dll exists:', os.path.exists(DLL))
