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
bad=set(); structcasts={}
for ls in out:
    for l in ls:
        m=re.search(r"too many arguments to function 'void ([A-Za-z_]\w*)\(\)'", l)
        if m: bad.add(m.group(1))
        m=re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type ' + chr(39) + r'[^' + chr(39) + r']+' + chr(39) + r' to type ' + chr(39) + r'intptr_t' + chr(39), l)
        if m: structcasts.setdefault(m.group(1), set()).add(int(m.group(2)))
for h in ('protos.h','autoext.h'):
    p=os.path.join(PORT,h)
    ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
    out2=[]
    for l in ls:
        m=re.match(r'\s*void\s+([A-Za-z_]\w*)\s*\(', l)
        if m and m.group(1) in bad: out2.append('GhidraExtAny %s(...);' % m.group(1)); continue
        out2.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out2)+'\n')
cnt=0
for path, lns in structcasts.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln in lns:
        if 0<=ln-1<len(ls):
            ls[ln-1]=re.sub(r'\(intptr_t\)\s*(?!\(void \*\)&)([A-Za-z_]\w*)', r'(intptr_t)(void *)&\1', ls[ln-1]); cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('bad', len(bad), 'casts', cnt)