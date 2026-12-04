import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
tp=os.path.join(PORT,'types.h')
t=open(tp,encoding='utf-8',errors='replace').read()
t=t.replace('typedef int (*FARPROC)(void);','typedef int (*FARPROC)(...);')
open(tp,'w',encoding='utf-8',newline='\n').write(t)
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
casts={}
for ls in out:
    for l in ls:
        m=re.match(r'^(.+?):(\d+):(\d+): error: cannot convert .*? to ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
        if m: casts.setdefault(m.group(1), []).append((int(m.group(2)), int(m.group(3)), m.group(4)))
cnt=0
for path, items in casts.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln,col,B in sorted(set(items), reverse=True):
        if not (0<=ln-1<len(ls)): continue
        line=ls[ln-1]; start=max(0,col-1); semi=line.rfind(';')
        if semi>start:
            rhs=line[start:semi]
            ls[ln-1]=line[:start]+'('+B+')('+rhs+')'+line[semi:]; cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('casts',cnt)