import os, re, subprocess, glob
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
casts={}
for ls in out:
    for l in ls:
        m=re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type ' + chr(39) + r'float' + chr(39) + r' to type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
        if m: casts.setdefault(m.group(1), []).append((int(m.group(2)), m.group(4)))
cnt=0
for path, items in casts.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln,B in items:
        if not (0<=ln-1<len(ls)): continue
        pat=r'\(' + re.escape(B).replace(r'\ ', r'\s*').replace(r'\*', r'\s*\*\s*') + r'\)(?!\(long long\))'
        ls[ln-1]=re.sub(pat, '('+B+')(long long)', ls[ln-1], count=1); cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('casts',cnt)