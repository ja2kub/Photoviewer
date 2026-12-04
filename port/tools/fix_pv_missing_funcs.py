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
missing=set()
for ls in out:
    for l in ls:
        m=re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", l)
        if m: missing.add(m.group(1))
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
adds=[n for n in sorted(missing) if n not in have]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for n in adds: ls.insert(idx,'GhidraExtAny %s(...);' % n)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('added', len(adds))