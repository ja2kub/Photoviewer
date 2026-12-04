
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
# (1) repair GhidraQ_ names split across lines
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=re.sub(r'(GhidraQ_[A-Za-z0-9_]+)[ \t]*\n[ \t]*([A-Za-z_]\w*)([ \t]*;)', r'\1_\2\3', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('ghidraq joins',n)
# (2) rename bare GhidraExtAny vars that now have a flattened global counterpart
ae=open(os.path.join(PORT,'autoext.h'),encoding='utf-8',errors='replace').read()
autovars=set(m.group(1) for m in re.finditer(r'extern GhidraExtAny (\w+);', ae))
gh=open(os.path.join(PORT,'globals.h'),encoding='utf-8',errors='replace').read()
globnames=set(re.findall(r'(?m)^extern\s+[^;=]*?\b([A-Za-z_]\w*)\s*;', gh))
alias={}
for g in globnames:
    short=g.split('__')[-1]
    if short in autovars and g!=short:
        alias.setdefault(short,set()).add(g)
unique={k:v.pop() for k,v in alias.items() if len(v)==1}
print('alias targets', len(unique))
n=0; tot=0
if unique:
    pat=re.compile(r'(?<![\w.>])(' + '|'.join(map(re.escape,sorted(unique,key=len,reverse=True))) + r')\b(?!\s*\()')
    for fn in files:
        s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
        s,k=pat.subn(lambda m: unique[m.group(1)], s)
        if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; tot+=k
print('alias files',n,'refs',tot)
# (3) duplicates: rename redefinition sites
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return fn, r.stderr
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
errs=[l for _,e in out for l in e.splitlines() if 'error:' in l]
print('errors',len(errs))
edits=collections.defaultdict(list)
for l in errs:
    m=re.match(r'^(.+?):(\d+):(\d+): error: redefinition of ' + chr(39) + r'(.+?)' + chr(39), l)
    if m:
        sig=m.group(4); nm=re.search(r'([A-Za-z_]\w*)\s*\(', sig)
        if nm: edits[m.group(1)].append((int(m.group(2)), nm.group(1)))
cnt=0
for fn,items in edits.items():
    if not os.path.exists(fn): continue
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    done=set()
    for ln,nm in items:
        if not (0<ln<=len(ls)) or nm in done: continue
        line=ls[ln-1]
        if re.search(r'\b'+re.escape(nm)+r'\b', line):
            ls[ln-1]=re.sub(r'\b'+re.escape(nm)+r'\b', nm+'_dup', line, count=1); cnt+=1; done.add(nm)
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('redefinitions renamed',cnt)
