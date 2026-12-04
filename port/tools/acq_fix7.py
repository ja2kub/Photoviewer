
import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
# 1) dedupe exact struct localeinfo_struct, keep last
pat=re.compile(r'^struct\s+localeinfo_struct\s*\{.*?^\};', re.M|re.S)
occ=list(pat.finditer(t)); print('localeinfo exact defs',len(occ))
if len(occ)>1:
    out=[]; pos=0
    for i,m in enumerate(occ):
        out.append(t[pos:m.start()])
        if i==len(occ)-1: out.append(m.group(0))
        pos=m.end()
    out.append(t[pos:]); t=''.join(out)
# 2) FARPROC duplicate: remove non-variadic later typedef
lines=t.splitlines(); seen=False; out=[]
for l in lines:
    if re.match(r'^\s*typedef\s+int\s*\(\*FARPROC\)', l):
        if seen: continue
        seen=True
    out.append(l)
t='\n'.join(out)
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('types fixed')
# 3) refilter autoext against types
at=os.path.join(PORT,'autotypes.h'); a=open(at,encoding='utf-8',errors='replace').read()
type_names=set(re.findall(r'typedef\s+(?:struct\s+)?(\w+)\s+\1;', a))
type_names |= set(re.findall(r'typedef\s+\w+\s+\*?(\w+);', a))
type_names |= set(re.findall(r'^(?:typedef\s+)?(?:struct|union|enum)\s+(\w+)', t, re.M))
ae=os.path.join(PORT,'autoext.h'); txt=open(ae,encoding='utf-8',errors='replace').read()
outl=['#ifndef PORT_AUTOEXT_H','#define PORT_AUTOEXT_H']
for l in txt.splitlines():
    m=re.match(r'(?:GhidraExtAny|extern GhidraExtAny) (\w+)', l)
    if m and m.group(1) in type_names: continue
    if l.startswith(('#ifndef','#define','#endif')): continue
    outl.append(l)
outl.append('#endif'); open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(outl)+'\n')
print('autoext refiltered')
