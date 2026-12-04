
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
# (a) GhidraQ call split: GhidraQ_name \n arg) -> GhidraQ_name(arg)
n=0; a=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s,k=re.subn(r'(GhidraQ_[A-Za-z0-9_]+)[ \t]*\n[ \t]*([A-Za-z_]\w*)\)', r'\1(\2)', s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; a+=k
print('ghidraq call joins', a, 'files', n)
# (b) type-only line before a call to a known function -> drop type line
decl=set()
for h in ('protos.h','autoext.h'):
    p=os.path.join(PORT,h)
    if not os.path.exists(p): continue
    for m in re.finditer(r'\b([A-Za-z_]\w*)\s*\(', open(p,encoding='utf-8',errors='replace').read()):
        decl.add(m.group(1))
n=0; b=0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines(); changed=False
    for i in range(len(ls)-1):
        if not re.match(r'^\s*[A-Za-z_][\w,]*\s*$', ls[i]): continue
        m=re.match(r'^\s*([A-Za-z_]\w*)\s*\(', ls[i+1])
        if not m or m.group(1) not in decl: continue
        ls[i]=''; b+=1; changed=True
    if changed: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n'); n+=1
print('type lines dropped', b, 'files', n)
# (c) missing pseudo types
known=set()
for h in ('types.h','autotypes.h','compat.h','globals.h','protos.h','autoext.h'):
    p=os.path.join(PORT,h)
    if os.path.exists(p):
        txt=open(p,encoding='utf-8',errors='replace').read()
        known|=set(re.findall(r'\b(typedef|using)\b[^;]*?\b([A-Za-z_]\w*)\s*;', txt) and [m[1] for m in re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', txt)])
missing=set()
cache={}
for l in t.splitlines():
    if 'error: expected ' not in l or 'before' not in l: continue
    m=re.match(r'^(.+?):(\d+):', l)
    if not m: continue
    fn=m.group(1); ln=int(m.group(2))
    if fn not in cache:
        try: cache[fn]=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        except Exception: cache[fn]=[]
    if not (0<ln<=len(cache[fn])): continue
    line=cache[fn][ln-1]
    mm=re.match(r'^\s*([A-Za-z_]\w*)\s+[A-Za-z_]\w*\s*;', line)
    if mm and mm.group(1) not in known: missing.add(mm.group(1))
print('missing types', sorted(missing)[:10], len(missing))
if missing:
    at=os.path.join(PORT,'autotypes.h')
    ls=open(at,encoding='utf-8',errors='replace').read().splitlines()
    idx=max((i for i,l in enumerate(ls) if l.strip()=='#endif'), default=len(ls)-1)
    for nm in sorted(missing):
        ls.insert(idx, 'typedef unsigned long long %s;'%nm); idx+=1
    open(at,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('types added', len(missing))
