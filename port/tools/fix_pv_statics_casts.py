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
        m=re.search(r"'(GhidraStatic_\w+)' was not declared", l)
        if m: missing.add(m.group(1))
        m=re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type .*? to type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
        if m: casts.setdefault(m.group(1), []).append((int(m.group(2)), m.group(4)))
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraStatic_\w+', '\n'.join(ls)))
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for n in sorted(missing-have): ls.insert(idx,'extern GhidraExtAny %s;' % n)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
cnt=0
for path, items in casts.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln,B in items:
        if 0<=ln-1<len(ls):
            ls[ln-1]=re.sub(r'\(' + re.escape(B) + r'\)', '(' + B + ')(intptr_t)', ls[ln-1], count=1); cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('missing', len(missing), 'casts', cnt)