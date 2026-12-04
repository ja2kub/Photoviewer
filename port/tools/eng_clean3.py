
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
def read(h): return open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read()
macros=set(re.findall(r'(?m)^#define\s+([A-Za-z_]\w*)', read('compat.h')))
typedefs=set(re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', read('types.h')))
typedefs|=set(re.findall(r'typedef[^;]*?\b([A-Za-z_]\w*)\s*;', read('autotypes.h')))
bad=macros|typedefs
print('macros',len(macros),'typedefs',len(typedefs))
p=os.path.join(PORT,'autoext.h')
ls=read('autoext.h').splitlines()
out=[]; rem=0
for l in ls:
    m=re.match(r'\s*(?:extern\s+)?GhidraExtAny\s+(\w+)\s*(?:\(|;)', l)
    if m and m.group(1) in bad: rem+=1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('autoext removed', rem)
# also drop autotypes typedefs that collide with types.h typedefs of different kind
th=read('types.h');
at=read('autotypes.h').splitlines()
out=[]; rem2=0
for l in at:
    m=re.match(r'typedef\s+unsigned long long (\w+);', l)
    if m and re.search(r'typedef[^;]*?\b'+re.escape(m.group(1))+r'\s*;', th): rem2+=1; continue
    out.append(l)
open(os.path.join(PORT,'autotypes.h'),'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('autotypes removed', rem2)
