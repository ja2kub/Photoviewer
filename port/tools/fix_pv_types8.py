import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'tagDISPPARAMS' not in c:
    c = c.replace('typedef long double float10;', 'typedef struct tagDISPPARAMS DISPPARAMS;\ntypedef struct _FILETIME FILETIME;\nstruct _RGNDATAHEADER { char _pad[0x40]; };\ntypedef long double float10;')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
# known types from autotypes + types
known=set()
for f in ('types.h','autotypes.h'):
    t = open(os.path.join(PORT,f), encoding='utf-8', errors='replace').read()
    known |= set(re.findall(r'\bstruct\s+(\w+)\s*\{', t))
    known |= set(re.findall(r'\btypedef\s+(?:struct|union)\s+\w+\s+(\w+)\s*;', t))
    known |= set(re.findall(r'\btypedef struct (\w+)', t))
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
out=[]; rem=0
for l in ls:
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m and m.group(1) in known: rem += 1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('removed', rem)