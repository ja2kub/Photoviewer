import re, os
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
pp = os.path.join(PORT,'protos.h')
p = open(pp,encoding='utf-8',errors='replace').read()
need = set(re.findall(r'\b(_func_\w+)\b', p))
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap,encoding='utf-8',errors='replace').read().splitlines()
have = set(re.findall(r'\b(_func_\w+)\b', '\n'.join(ls)))
idx = max((i for i,x in enumerate(ls) if x.strip()=='#endif'), default=len(ls)-1)
add = sorted(need - have)
for nm in add:
    ls.insert(idx, 'typedef unsigned long long (*%s)(...);' % nm); idx += 1
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('typedefs added', len(add), add)
gp = os.path.join(PORT,'autoext.h')
g = open(gp,encoding='utf-8',errors='replace').read().splitlines()
idx = max((i for i,x in enumerate(g) if x.strip()=='#endif'), default=len(g)-1)
if not any(re.search(r'GhidraExtAny DeferWindowPos\b', x) for x in g):
    g.insert(idx, 'GhidraExtAny DeferWindowPos(...);')
open(gp,'w',encoding='utf-8',newline='\n').write('\n'.join(g)+'\n')
print('deferwindowpos proto added')
