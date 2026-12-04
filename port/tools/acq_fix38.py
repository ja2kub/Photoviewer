import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'(?:\(intptr_t\))+', '(intptr_t)', s)
    s = re.sub(r'(?:\(long long\))+', '(long long)', s)
    s = re.sub(r'(?:\(uintptr_t\))+', '(uintptr_t)', s)
    s = re.sub(r'=\s*\n\s*\((\w+_vtbl) \*\)\s*\n\s*// vftable decl dropped\s*\n', r'= (\1 *)0;\n', s)
    s = re.sub(r'GhidraVftable_vftable_for_(\w+)<[^;{}]*?>', r'GhidraVftable_vftable_for_\1', s)
    s = re.sub(r'\bAcc::', '', s)
    s = re.sub(r'\bBase::', '', s)
    s = re.sub(r'([A-Za-z_]\w*)::\s*\n?\s*([A-Za-z_]\w*)<[^<>]*?>', r'\1__\2', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('cleanup files', n)

def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
open(os.path.join(PORT,'..','logs','acq_errs.txt'),'w',encoding='utf-8').write('\n'.join(errs))
print('errors', len(errs))
# CRT prototypes with too many args
too = set()
for l in errs:
    m = re.search(r"too many arguments to function '([^']+)'", l)
    if m:
        sig = re.sub(r'\s*\(.*', '', m.group(1)).strip()
        nm = re.sub(r'^.*\s', '', sig)
        too.add(nm)
print('too-many', len(too), sorted(too)[:6])
for h in ('protos.h','autoext.h'):
    p = os.path.join(PORT,h)
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = []
    ch = 0
    for l in ls:
        m = re.match(r'\s*(?:void|int|long|unsigned|undefined\d*|[A-Za-z_]\w*)\s+(?:__\w+\s+)?([A-Za-z_]\w*)\s*\(\s*(?:void)?\s*\)\s*;', l)
        if m and m.group(1) in too:
            o.append('void %s(...);' % m.group(1)); ch += 1; continue
        o.append(l)
    if ch:
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print(h, 'variadic', ch)
# remove protos conflicting with definitions
bad = set()
for l in errs:
    m = re.search(r"error: '([^']+)' redeclared as different kind of entity", l)
    if m: bad.add(m.group(1))
print('redeclared', len(bad))
for h in ('protos.h','autoext.h'):
    p = os.path.join(PORT,h)
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = [x for x in ls if not any(re.search(r'\b'+re.escape(b)+r'\b', x) for b in bad)]
    if len(o) != len(ls):
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print(h, 'removed', len(ls)-len(o))
