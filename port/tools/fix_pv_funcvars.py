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
funcvars=set()
for ls in out:
    for l in ls:
        m=re.search(r"assignment of function 'GhidraExtAny (\w+)\(", l)
        if m: funcvars.add(m.group(1))
print('funcvars', len(funcvars))
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
out2=[]
for l in ls:
    m=re.match(r'\s*GhidraExtAny (\w+)\(\.\.\.\);', l)
    if m and m.group(1) in funcvars: continue
    out2.append(l)
idx=max(i for i,l in enumerate(out2) if l.strip()=='#endif')
for n in sorted(funcvars): out2.insert(idx,'extern GhidraExtAny %s;' % n)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out2)+'\n')
# templated qualified calls
pat=re.compile(r'[A-Za-z_][\w:]*<[^;\n]*?>\s*\(')
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=pat.sub('GhidraTemplateCall(', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
if not any('GhidraTemplateCall' in l for l in ls):
    idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
    ls.insert(idx,'GhidraExtAny GhidraTemplateCall(...);')
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('files templated', n)