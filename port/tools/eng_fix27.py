
import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraVftableChain' not in c:
    chain='''struct GhidraExtAny;
struct GhidraVftableChain {
  GhidraExtAny *operator->() const;
  template <typename T> GhidraVftableChain &operator=(const T &) { return *this; }
  operator unsigned long long() const { return 0; }
};
'''
    c=c.replace('struct GhidraExtAny {', chain+'struct GhidraExtAny {')
    c=c.replace('  undefined8 vftable;', '  GhidraVftableChain vftable;\n  undefined8 __o__purecall;\n  undefined8 __o__purecall_0x4;\n  undefined8 __o__purecall_0x8;')
    c=c.replace('#include "autotypes.h"', 'inline GhidraExtAny *GhidraVftableChain::operator->() const { static GhidraExtAny x{}; return &x; }\n#include "autotypes.h"')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('chain added', 'GhidraVftableChain' in open(cp,encoding='utf-8',errors='replace').read())
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return fn, r.stderr
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
errs=[l for _,e in out for l in e.splitlines() if 'error:' in l]
print('errors', len(errs))
gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read()
voidptr=set(m.group(1) for m in re.finditer(r'(?m)^extern void \*(\w+);', gh))
targets=set()
cache={}
for l in errs:
    if 'not a pointer-to-object' not in l: continue
    m=re.match(r'^(.+?):(\d+):', l)
    if not m: continue
    fn=m.group(1); ln=int(m.group(2))
    if fn not in cache:
        try: cache[fn]=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        except Exception: cache[fn]=[]
    if not (0<ln<=len(cache[fn])): continue
    line=cache[fn][ln-1]
    for mm in re.finditer(r'\b(\w+)\s*->', line):
        if mm.group(1) in voidptr: targets.add(mm.group(1))
print('globals to retype', len(targets), sorted(targets)[:6])
if targets:
    gh2=re.sub(r'(?m)^extern void \*(\w+);', lambda m: 'extern GhidraExtAny %s;'%m.group(1) if m.group(1) in targets else m.group(0), gh)
    open(os.path.join(PORT,'globals.h'),'w',encoding='utf-8',newline='\n').write(gh2)
    gc=open(os.path.join(PORT,'globals.cpp'),encoding='utf-8',errors='replace').read()
    gc2=re.sub(r'(?m)^void \*(\w+);', lambda m: 'GhidraExtAny %s;'%m.group(1) if m.group(1) in targets else m.group(0), gc)
    open(os.path.join(PORT,'globals.cpp'),'w',encoding='utf-8',newline='\n').write(gc2)
print('done')
