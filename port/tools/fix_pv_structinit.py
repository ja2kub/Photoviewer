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
structcasts={}; ptrcasts={}
for ls in out:
    for l in ls:
        m=re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type .*? to type ' + chr(39) + r'([A-Za-z_]\w*)' + chr(39) + r' \{aka', l)
        if m: structcasts.setdefault(m.group(1), []).append(int(m.group(2)))
        m=re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type ' + chr(39) + r'float' + chr(39), l)
        if m: ptrcasts.setdefault(m.group(1), []).append(int(m.group(2)))
cnt=0
for path, lns in structcasts.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln in lns:
        if 0<=ln-1<len(ls):
            ls[ln-1]=re.sub(r'\(([A-Za-z_]\w*)\)0x[0-9a-fA-F]+', r'\1()', ls[ln-1]); cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
for path, lns in ptrcasts.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln in lns:
        if 0<=ln-1<len(ls):
            ls[ln-1]=re.sub(r'\(undefined\s*\*\*\)(?!\(long long\))', '(undefined **)(long long)', ls[ln-1]); cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('applied', cnt)