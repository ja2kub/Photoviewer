import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# 1) globals type sanitize
def fix_globals(fname):
    p = os.path.join(PORT,fname)
    ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out=[]
    for l in ls:
        m = re.match(r'(\s*(?:extern\s+)?)(.+?)(\s+)([A-Za-z_]\w*)(.*)$', l)
        if m and ('extern' in l or fname=='globals.cpp') and not l.strip().startswith('#'):
            typ = re.sub(r'[^A-Za-z0-9_ \*\[\]]', '_', m.group(2)).strip()
            typ = re.sub(r'_+', '_', typ)
            l = m.group(1) + typ + ' ' + m.group(4) + m.group(5)
        out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
fix_globals('globals.h'); fix_globals('globals.cpp')
# 2) autoext dedupe against protos
proto_names=set()
for l in open(os.path.join(PORT,'protos.h'), encoding='utf-8', errors='replace'):
    for m in re.finditer(r'([A-Za-z_]\w*)\s*\(', l): proto_names.add(m.group(1))
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
out=[]; removed=0
for l in ls:
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m and m.group(1) in proto_names: removed += 1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# 3) scalar typedefs
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'typedef unsigned int undefined3;' not in c:
    c = c.replace('typedef long double float10;', 'typedef unsigned int undefined3;\ntypedef unsigned int uint3;\ntypedef long double float10;')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('removed stubs', removed)