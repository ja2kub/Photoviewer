import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
missing=set(); casts={}
for ls in out:
    for l in ls:
        m=re.search(r"'(_func_\w+)' has not been declared", l)
        if m: missing.add(m.group(1))
        m=re.match(r'^(.+?):(\d+):(\d+): error: cannot convert .*? to ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
        if m: casts.setdefault(m.group(1), []).append((int(m.group(2)), int(m.group(3)), m.group(4)))
# add func typedefs
ap=os.path.join(PORT,'autotypes.h')
ls=open(ap,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'(_func_\w+)', '\n'.join(ls)))
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for n in sorted(missing-have): ls.insert(idx,'typedef unsigned long long (*%s)(...);' % n); idx+=1
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# casts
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
print('typedefs', len(missing), 'casts', cnt)