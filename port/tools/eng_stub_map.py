
import os, re, glob, subprocess, collections
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
CXX=r'C:\msys64\ucrt64\bin\c++filt.exe'
st=open(os.path.join(PORT,'stubs.cpp'),encoding='utf-8',errors='replace').read()
syms=re.findall(r'asm\("([^"]+)"\)', st)
src=set()
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True):
    for l in open(fn,encoding='utf-8',errors='replace'):
        for m in re.finditer(r'^([A-Za-z_]\w*)\s*\(', l): src.add(m.group(1))
def cands(d):
    d=re.sub(r'\(.*','',d)
    parts=d.split('::')
    out=set()
    for sep in ('__','_'):
        out.add(sep.join(parts))
    out.add(parts[-1])
    return out
hit=0; miss=0; matched=[]
for s in syms:
    d=subprocess.run([CXX,s],capture_output=True,text=True).stdout.strip() if s.startswith('_Z') else s
    cs=cands(d)
    m=[c for c in cs if c in src]
    if m: hit+=1; matched.append((s,m[0]))
    else: miss+=1
print('stubs with flattened definition', hit, 'without', miss)
for s,m in matched[:8]: print('  ', m)
open(os.path.join(ROOT,'port','logs','eng_stub_map.txt'),'w',encoding='utf-8').write('\n'.join('%s\t%s'%(s,m) for s,m in matched))
