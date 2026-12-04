
import os, glob, re, subprocess, sys, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
paths=sys.argv[1:]
if paths:
    files=[]
    for p in paths:
        p=p if os.path.isabs(p) else os.path.join(PORT,p)
        if os.path.isdir(p): files+=glob.glob(os.path.join(p,'**','*.cpp'),recursive=True)
        else: files.append(p)
else:
    files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)+[os.path.join(PORT,'globals.cpp')]
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return fn, r.stderr
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
total=0; clean=0; errs=[]; cats=collections.Counter()
for fn,e in out:
    n=0
    for l in e.splitlines():
        if 'error:' not in l: continue
        n+=1
        m=re.search(r"error: (.*)",l)
        if m:
            msg=m.group(1)
            key=re.sub(r"'[^']*'","'X'",msg)
            key=re.sub(r'\b\d+\b','N',key)
            cats[key[:90]]+=1
    total+=n
    if n==0: clean+=1
    else: errs.append((fn,n,e))
print('files',len(out),'clean',clean,'errors',total)
for fn,n,e in sorted(errs,key=lambda x:-x[1])[:8]:
    print('--',n,os.path.basename(fn))
    for l in e.splitlines():
        if 'error:' in l: print('   ',l.split('error:',1)[1].strip()[:160])
print('--- top categories')
for k,v in cats.most_common(15): print('%5d  %s'%(v,k))
open(os.path.join(ROOT,'port','logs','eng_errors.txt'),'w',encoding='utf-8').write('\n'.join('%d\t%s'%(n,fn) for fn,n,e in sorted(errs,key=lambda x:-x[1])))
open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),'w',encoding='utf-8').write('\n'.join('=== %s (%d)\n%s'%(fn,n,e) for fn,n,e in errs))
