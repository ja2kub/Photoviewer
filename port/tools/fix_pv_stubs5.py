import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# definitions normalized
defs=set()
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    txt = open(fn, encoding='utf-8', errors='replace').read()
    parts = re.split(r'// =+\r?\n// .+?\r?\n// Address: \w+[^\r\n]*\r?\n// =+\r?\n', txt)
    for part in parts[1:]:
        idx = part.find('{')
        if idx < 0: continue
        b = re.sub(r'/\*.*?\*/', ' ', part[:idx], flags=re.S)
        b = '\n'.join(l for l in b.splitlines() if not l.strip().startswith('//'))
        b = re.sub(r'\s+',' ',b).strip()
        if '(' in b:
            toks = re.findall(r'[A-Za-z_]\w*', b.split('(',1)[0])
            if toks: defs.add(re.sub(r'_+','_',toks[-1]))
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
out=[]; removed=0
for l in ls:
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m and re.sub(r'_+','_',m.group(1)) in defs: removed += 1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# autotypes: remove names defined in compat/types
known=set()
for f in ('types.h','compat.h'):
    t = open(os.path.join(PORT,f), encoding='utf-8', errors='replace').read()
    known |= set(re.findall(r'\btypedef\s+(?:struct|union|enum)?\s*\w*\s*(\w+)\s*;', t))
    known |= set(re.findall(r'\bstruct\s+(\w+)\s*\{', t))
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap, encoding='utf-8', errors='replace').read().splitlines()
out=[]; a=0
for l in ls:
    m = re.match(r'\s*typedef struct (\w+)', l)
    if m and m.group(1) in known: a += 1; continue
    out.append(l)
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# tagCY duplicate
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'struct tagCY {' in c and 'struct tagCY {' in t:
    c = c.replace('struct tagCY { unsigned long long int64; };\n','')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('removed stubs', removed, 'autotypes', a)