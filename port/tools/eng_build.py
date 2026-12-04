
import os, re, subprocess, sys, csv
from concurrent.futures import ThreadPoolExecutor
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT,'port','imagingEngine')
BUILD = os.path.join(ROOT,'port','build_eng')
OBJ = os.path.join(BUILD,'obj')
BIN = os.path.dirname(r'C:\msys64\ucrt64\bin\g++.exe')
GPP = os.path.join(BIN,'g++.exe')
NM = os.path.join(BIN,'nm.exe')
CXXFILT = os.path.join(BIN,'c++filt.exe')
os.makedirs(OBJ, exist_ok=True)

libs = ['-lole32','-loleaut32','-luuid','-lkernel32','-luser32','-ladvapi32','-lgdi32','-lshlwapi','-lcomctl32','-loleacc','-lwindowscodecs','-lgdiplus','-lmsimg32','-lversion','-lshcore','-ldwmapi','-luxtheme','-lwinmm','-lm','-lshell32','-ld3d9','-lwtsapi32','-lpropsys','-lurlmon','-lcrypt32']
extra_libs = ['-lstdc++','-lmingw32','-lmsvcrt','-lgcc','-lgcc_eh','-lmingwex']
_libgcc = subprocess.run([os.path.join(BIN,'g++.exe'),'-print-libgcc-file-name'], capture_output=True, text=True).stdout.strip()
LIBDIRS = [os.path.normpath(os.path.join(BIN,'..','lib')),
           os.path.normpath(os.path.join(BIN,'..','x86_64-w64-mingw32','lib')),
           os.path.dirname(_libgcc)]

def lib_path(l):
    for d in LIBDIRS:
        for nm in ('lib' + l[2:] + '.a', 'lib' + l[2:] + '.dll.a'):
            p = os.path.join(d, nm)
            if os.path.exists(p): return p
    return None

def sym_table(path, defined):
    args = [NM,'-g','--defined-only',path] if defined else [NM,'-u',path]
    r = subprocess.run(args, capture_output=True, text=True, errors='ignore')
    out = set()
    for line in r.stdout.splitlines():
        t = line.split()
        if not t: continue
        if defined:
            m = re.search(r'\s([A-Za-z])\s+(\S+)$', line)
            if m: out.add(m.group(2))
        else:
            out.add(t[-1])
    return out

_DM = {}
def demangle(name):
    if name in _DM:
        return _DM[name]
    d = name
    if name.startswith('_Z') or name.startswith('__Z'):
        d = subprocess.run([CXXFILT, name], capture_output=True, text=True).stdout.strip()
    _DM[name] = d
    return d

print('collecting import-lib symbols...')
libsyms = set()
for f in [x for x in (lib_path(l) for l in libs+extra_libs) if x]:
    libsyms |= sym_table(f, True)
print('lib symbols', len(libsyms))

# original module imports (authoritative API list)
orig = set()
impfile = os.path.join(ROOT,'decompiled','x86','ImagingEngine','imports.txt')
if os.path.exists(impfile):
    for line in open(impfile, encoding='utf-8', errors='replace'):
        line = line.strip()
        if '!' in line:
            fn = line.split('!',1)[1]
            orig.add(fn)
            for pre in ('o_','_o_','__imp_'):
                if fn.startswith(pre): orig.add(fn[len(pre):])
print('original imports', len(orig))

IMPDIR = os.path.join(ROOT,'port','build_pv','imports')
PORT_LIBS = [os.path.join(IMPDIR,'libPhotoBase.dll.a'),
             os.path.join(IMPDIR,'libImagingDevices.dll.a')]
if not all(os.path.exists(x) for x in PORT_LIBS):
    subprocess.run([sys.executable, os.path.join(ROOT,'port','tools','make_import_libs.py')], check=False)
port_syms = set()
for df in __import__('glob').glob(os.path.join(IMPDIR,'*.def')):
    for line in open(df, encoding='utf-8', errors='replace'):
        t = line.strip()
        if t and not t.startswith(('LIBRARY','EXPORTS')):
            port_syms.add(t)
print('ported module symbols', len(port_syms))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import port_symmap as _psm
PORTMAP = _psm.build_map(port_syms, demangle)

HDR_MTIME = max([os.path.getmtime(os.path.join(PORT,h)) for h in ('types.h','compat.h','autoext.h','autotypes.h','ext.h','globals.h','protos.h') if os.path.exists(os.path.join(PORT,h))] or [0])
files = [os.path.join(dp,f) for dp,_,fs in os.walk(os.path.join(PORT,'src')) for f in fs if f.endswith('.cpp')]
files.append(os.path.join(PORT,'globals.cpp'))
def objname(fn):
    rel = os.path.relpath(fn, PORT)
    return os.path.join(OBJ, re.sub(r'[^A-Za-z0-9_]','_', rel) + '.o')
def comp(fn):
    o = objname(fn)
    if os.path.exists(o) and os.path.getmtime(o) >= max(os.path.getmtime(fn), HDR_MTIME):
        return fn, o, ''
    os.makedirs(os.path.dirname(o), exist_ok=True)
    r = subprocess.run([GPP,'-c','-O0','-fpermissive','-w','-I'+PORT,fn,'-o',o], capture_output=True, text=True, errors='ignore')
    return fn, o, r.stderr
with ThreadPoolExecutor(max_workers=12) as ex:
    res = list(ex.map(comp, files))
objs = [o for _,o,_ in res]
errs = [(f,e) for f,o,e in res if 'error:' in e]
print('compiled/checked', len(res), 'errors', len(errs))
for f,e in errs[:3]:
    print('FILE', f); print('\n'.join([l for l in e.splitlines() if 'error:' in l][:5]))
if errs: sys.exit(1)

STUB = os.path.join(PORT,'stubs.cpp'); DATA = os.path.join(PORT,'data_stubs.cpp')
TRAMP = os.path.join(PORT,'api_tramp.S')
SOBJ = os.path.join(OBJ,'stubs_cpp.o'); DOBJ = os.path.join(OBJ,'data_stubs_cpp.o'); TOBJ = os.path.join(OBJ,'api_tramp_o.o')
open(STUB,'w',encoding='utf-8',newline='\n').write('#include "compat.h"\nvoid *swi(int) { return 0; }\nvoid halt_baddata() {}\n')
open(DATA,'w',encoding='utf-8',newline='\n').write('#include "compat.h"\nGhidraVftableAny _vftable_;\n')
open(TRAMP,'w',encoding='utf-8',newline='\n').write('.text\n')
objs += [SOBJ, DOBJ, TOBJ]

def compile_stubs():
    for src, out in ((STUB,SOBJ),(DATA,DOBJ)):
        rr = subprocess.run([GPP,'-c','-O0','-fpermissive','-w','-I'+PORT,src,'-o',out], capture_output=True, text=True, errors='ignore')
        if rr.returncode != 0:
            print('stub compile error', src); print('\n'.join((rr.stderr or '').splitlines()[:8])); sys.exit(1)
    rr = subprocess.run([GPP,'-c',TRAMP,'-o',TOBJ], capture_output=True, text=True, errors='ignore')
    if rr.returncode != 0:
        print('tramp compile error'); print('\n'.join((rr.stderr or '').splitlines()[:8])); sys.exit(1)
compile_stubs()

def collect_real_defs():
    mp = {}
    for o in objs:
        if o in (SOBJ, DOBJ, TOBJ): continue
        out = subprocess.run([NM,'-g','--defined-only',o], capture_output=True, text=True, errors='ignore').stdout
        for line in out.splitlines():
            t = line.split()
            if len(t) < 3: continue
            typ, name = t[1], t[2]
            if typ not in 'TtWw': continue
            d = demangle(name)
            base = d.split('(')[0].strip()
            mp.setdefault(base, []).append(name)
    return mp

base_map = collect_real_defs()
print('real definition bases', len(base_map))

# map oryginalne symbole MSVC (functions.tsv) -> spłaszczone nazwy portu
FNMAP = {}
_tsv = os.path.join(ROOT,'decompiled','x86','ImagingEngine','functions.tsv')
if os.path.exists(_tsv):
    with open(_tsv,encoding='utf-8',errors='replace') as _f:
        for _row in csv.DictReader(_f,delimiter='\t'):
            _m=(_row.get('mangled') or '').strip()
            if not _m: continue
            _ns=(_row.get('namespace') or '').strip()
            _nm=(_row.get('name') or '').strip()
            _q=(_ns+'::'+_nm) if (_ns and not _ns.startswith('_')) else _nm
            _flat=re.sub(r'[^A-Za-z0-9_]','_',_q); _flat=re.sub(r'_+','_',_flat).strip('_')
            FNMAP[_m]=_flat
print('msvc symbol map', len(FNMAP))

def suffix_target(base):
    cands = []
    for db, syms in base_map.items():
        if db == base: continue
        if db.endswith('__' + base) or db.endswith('_' + base):
            cands.extend(syms)
    return cands[0] if len(cands) == 1 else None

def strict_target(base):
    if '__' not in base:
        return None
    head, M = base.rsplit('__', 1)
    _parts = [t for t in head.split('_') if t]
    core = _parts[-1] if _parts else ''
    heads = {head, head.replace('__', '_')}
    cands = []
    for db, syms in base_map.items():
        if db == base: continue
        if not (db.endswith('_' + M) or db.endswith('__' + M)): continue
        ok = False
        for h in heads:
            if db.endswith('_' + h + '_' + M) or db.endswith('__' + h + '_' + M) or db == h + '_' + M:
                ok = True
        if not ok and core and (db.endswith('_' + core + '_' + M) or db.endswith('__' + core + '_' + M)):
            ok = True
        if ok: cands.extend(syms)
    cands = sorted(set(cands))
    return cands[0] if len(cands) == 1 else None

dll = os.path.join(BUILD,'ImagingEngine.dll')
DEF = os.path.join(BUILD,'ImagingEngine.def')
EXPORTS = ['DllCanUnloadNow','DllGetClassObject','entry']
def find_export(name):
    for o in objs:
        out = subprocess.run([NM,'-g','--defined-only',o], capture_output=True, text=True, errors='ignore').stdout
        for line in out.splitlines():
            t = line.split()
            if len(t) < 3 or t[1] not in 'TtWw': continue
            if demangle(t[2]).split('(')[0].strip() == name:
                return t[2]
    return None
exp_lines = []
for e in EXPORTS:
    sym = find_export(e)
    if sym: exp_lines.append('  %s=%s' % (e, sym))
    else: print('WARN missing export', e)
open(DEF,'w',encoding='utf-8',newline='\n').write('LIBRARY ImagingEngine\nEXPORTS\n' + '\n'.join(exp_lines) + '\n')
print('exports mapped', len(exp_lines), 'of', len(EXPORTS))
def link():
    rsp = os.path.join(BUILD,'link.rsp')
    with open(rsp,'w',encoding='utf-8',newline='\n') as f:
        f.write('\n'.join([x.replace('\\','/') for x in ['-o', dll, DEF] + objs + libs + PORT_LIBS]))
    r = subprocess.run([GPP,'-shared','-static-libgcc','-Wl,--allow-multiple-definition','@'+rsp], capture_output=True, text=True, errors='ignore')
    return r.returncode, r.stderr

header_text = ''
for h in ('autoext.h','autotypes.h','ext.h','globals.h','protos.h','types.h','compat.h'):
    header_text += open(os.path.join(PORT,h), encoding='utf-8', errors='replace').read() + '\n'

def is_function(name):
    d = demangle(name)
    if name.startswith('_Z') or name.startswith('__Z'):
        return '(' in d
    if re.search(r'\b%s\s*\(' % re.escape(name), header_text):
        return True
    if re.search(r'\b%s\s*(\[[^]]*\])?\s*;' % re.escape(name), header_text):
        return False
    if re.match(r'^(DAT_|__GUID_|PTR_|s_|g_|u_|_p|__)_?', name):
        return False
    return True

stub_funcs=set(); stub_data=set(); tramps={}
for rnd in range(8):
    rc, err = link()
    if rc == 0 and os.path.exists(dll):
        print('LINK OK round', rnd, os.path.getsize(dll)); break
    defined=set(); undefined=set()
    for o in objs:
        defined |= sym_table(o, True)
        undefined |= sym_table(o, False)
    missing = undefined - defined - libsyms - port_syms - stub_funcs - stub_data - set(tramps)
    missing = {m for m in missing if not m.startswith('__imp_') and not m.startswith('_head_') and not m.startswith('__lib64_')}
    funcs=set(); data=set()
    for m in missing:
        (funcs if is_function(m) else data).add(m)
    print('round', rnd, 'missing', len(missing), 'funcs', len(funcs), 'data', len(data))
    if not missing:
        print(err[-1200:]); break
    s = open(STUB, encoding='utf-8').read().splitlines()
    d = open(DATA, encoding='utf-8').read().splitlines()
    t = open(TRAMP, encoding='utf-8').read().splitlines()
    i = len(stub_funcs) + len(stub_data) + len(tramps) + 10
    newtramps = 0
    for n in sorted(funcs):
        base = demangle(n).split('(')[0].strip()
        target = None
        if n not in libsyms and base != n and re.match(r'^[A-Za-z_]\w*$', base) and (base in orig and base in libsyms):
            target = base
        if target is None and base.startswith('o_') and base[2:] in libsyms:
            target = base[2:]
        if target is None and base.startswith('_o_') and base[3:] in libsyms:
            target = base[3:]
        if target is None:
            cands = [c for c in base_map.get(base, []) if c != n]
            if len(cands) == 1:
                target = cands[0]
        if target is None:
            target = _psm.resolve(n, demangle, PORTMAP)
        if target is None:
            target = suffix_target(base)
        if target is None:
            target = strict_target(base)
        if target is None and n in FNMAP:
            _cand=FNMAP[n]
            if _cand in base_map:
                target=base_map[_cand][0]
        if target is None and '::' in base:
            parts=[p for p in base.split('::') if p]
            for sep in ('_','__'):
                cand=sep.join(parts)
                if cand in base_map:
                    target=base_map[cand][0]; break
        if target is None and '::' in base:
            cand=base.split('::')[-1]
            if cand in base_map:
                target=base_map[cand][0]
        if target is not None:
            t.append('    .globl %s' % n)
            t.append('    .def %s; .scl 2; .type 32; .endef' % n)
            t.append('%s:' % n)
            t.append('    jmp %s' % target)
            tramps[n] = target; newtramps += 1
            continue
        i += 1
        s.append('extern "C" void *pv_stub_%d(...) asm("%s");' % (i, n))
        s.append('extern "C" void *pv_stub_%d(...) { return 0; }' % i)
        stub_funcs.add(n)
    for n in sorted(data):
        i += 1
        d.append('extern "C" __attribute__((aligned(16))) char pv_data_%d[128] asm("%s") = {0};' % (i, n))
        stub_data.add(n)
    open(STUB,'w',encoding='utf-8',newline='\n').write('\n'.join(s)+'\n')
    open(DATA,'w',encoding='utf-8',newline='\n').write('\n'.join(d)+'\n')
    open(TRAMP,'w',encoding='utf-8',newline='\n').write('\n'.join(t)+'\n')
    compile_stubs()
    print('   trampolines added', newtramps, 'total', len(tramps))
import shutil
src = os.path.join(ROOT,'port','build','PhotoBase.dll')
if os.path.exists(src): shutil.copy2(src, os.path.join(BUILD,'PhotoBase.dll'))
src = os.path.join(ROOT,'port','build_imaging','ImagingDevices.dll')
if os.path.exists(src): shutil.copy2(src, os.path.join(BUILD,'ImagingDevices.dll'))
print('dll exists:', os.path.exists(dll), os.path.getsize(dll) if os.path.exists(dll) else 0)
