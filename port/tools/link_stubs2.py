import os, re, subprocess
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT,'port','photoBase')
BUILD = os.path.join(ROOT,'port','build')
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
libs = ['-lole32','-loleaut32','-luuid','-lkernel32','-luser32','-ladvapi32','-lgdi32','-lshlwapi','-lcomctl32','-ld3d9','-lgdiplus','-lwindowscodecs','-lm']
objdir = os.path.join(BUILD,'obj')
# reset stubs.cpp from autoext
lines = open(os.path.join(PORT,'autoext.h'), encoding='utf-8', errors='replace').read().splitlines()
src = ['#include "compat.h"','void *swi(int) { return 0; }','void halt_baddata() {}']
for l in lines:
    m = re.match(r'GhidraExtAny (\w+)\(.*\);', l.strip())
    if m: src.append('GhidraExtAny %s(...) { return {}; }' % m.group(1)); continue
    m = re.match(r'extern GhidraExtAny (\w+);', l.strip())
    if m: src.append('GhidraExtAny %s;' % m.group(1)); continue
    m = re.match(r'extern undefined \*\* (GhidraVftable_\w+);', l.strip())
    if m: src.append('undefined **%s = 0;' % m.group(1))
open(os.path.join(PORT,'stubs.cpp'),'w',encoding='utf-8',newline='\n').write('\n'.join(src)+'\n')
# globals declarations for data stubs
gdecl = {}
for l in open(os.path.join(PORT,'globals.h'), encoding='utf-8', errors='replace'):
    m = re.match(r'extern\s+(.+?)\s+(\w+)\s*;', l.strip())
    if m: gdecl[m.group(2)] = m.group(1)
def compile_one(path, out):
    r = subprocess.run([GPP,'-c','-O0','-fpermissive','-w','-I'+PORT,path,'-o',out], capture_output=True, text=True, errors='ignore')
    return r.stderr
def link():
    objs = [os.path.join(objdir,f) for f in os.listdir(objdir) if f.endswith('.o')]
    r = subprocess.run([GPP,'-shared','-o',os.path.join(BUILD,'PhotoBase.dll')] + objs + libs, capture_output=True, text=True, errors='ignore')
    return r.stderr
compile_one(os.path.join(PORT,'stubs.cpp'), os.path.join(objdir,'stubs.o'))
data_src = ['#include "compat.h"']
open(os.path.join(PORT,'data_stubs.cpp'),'w',encoding='utf-8',newline='\n').write('\n'.join(data_src)+'\n')
for rnd in range(6):
    err = link()
    if os.path.exists(os.path.join(BUILD,'PhotoBase.dll')): print('LINK OK', rnd); break
    funcs=set(); data=set()
    for m in re.finditer(r"undefined reference to `([^']+)'", err):
        raw=m.group(1)
        if raw.startswith('__imp_'): continue
        if '(' in raw: funcs.add(raw.split('(')[0])
        else: data.add(raw)
    print('round',rnd,'funcs',len(funcs),'data',len(data))
    if not (funcs or data): print(err[-800:]); break
    s = open(os.path.join(PORT,'stubs.cpp'), encoding='utf-8').read().splitlines()
    have = set(re.findall(r'GhidraExtAny (\w+)\(', '\n'.join(s)))
    for n in sorted(funcs):
        if n not in have: s.append('GhidraExtAny %s(...) { return {}; }' % n)
    open(os.path.join(PORT,'stubs.cpp'),'w',encoding='utf-8',newline='\n').write('\n'.join(s)+'\n')
    d = open(os.path.join(PORT,'data_stubs.cpp'), encoding='utf-8').read().splitlines()
    have_d = set(re.findall(r'\b(\w+)\s*(?:=|;)', '\n'.join(d)))
    for n in sorted(data):
        if n in have_d: continue
        typ = gdecl.get(n, 'GhidraExtAny')
        d.append('%s %s;' % (typ, n))
    open(os.path.join(PORT,'data_stubs.cpp'),'w',encoding='utf-8',newline='\n').write('\n'.join(d)+'\n')
    e1 = compile_one(os.path.join(PORT,'stubs.cpp'), os.path.join(objdir,'stubs.o'))
    e2 = compile_one(os.path.join(PORT,'data_stubs.cpp'), os.path.join(objdir,'data_stubs.o'))
    if 'error:' in e1 or 'error:' in e2:
        print('compile errors:', (e1+e2).count('error:'))
        print('\n'.join([x for x in (e1+e2).splitlines() if 'error:' in x][:5]))
        break
print('dll exists:', os.path.exists(os.path.join(BUILD,'PhotoBase.dll')))