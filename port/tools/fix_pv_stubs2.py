import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# autotypes scalar cleanup
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap, encoding='utf-8', errors='replace').read().splitlines()
bad = ('BSTR','LCID','unicode','IID','uint3','undefined3')
ls = [l for l in ls if not any(re.match(r'\s*typedef struct ' + b + r'\b', l) for b in bad)]
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# compat forwards
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if '_type_info_node' not in c:
    c = c.replace('typedef long double float10;', 'typedef struct __type_info_node _type_info_node;\nstruct tagCY { unsigned long long int64; };\ntypedef long double float10;')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
# source definitions -> remove autoext stubs
defs=set()
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    ls = open(fn, encoding='utf-8', errors='replace').read().splitlines()
    for i,l in enumerate(ls):
        if not l.rstrip().endswith(')') or '(' not in l: continue
        j=i+1
        while j < len(ls) and ls[j].strip()=='' : j+=1
        if j < len(ls) and ls[j].strip().startswith('{'):
            pre = l.split('(')[0]
            toks = re.findall(r'[A-Za-z_]\w*', pre)
            if toks: defs.add(toks[-1])
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
out=[]; removed=0
for l in ls:
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m and m.group(1) in defs: removed += 1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('defs', len(defs), 'removed', removed)