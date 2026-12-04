import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# autotypes cleanup
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap, encoding='utf-8', errors='replace').read().splitlines()
bad = ('BSTR','LCID','unicode','PNG_Image','PNG','IID','uint3','undefined3')
out=[l for l in ls if not any(re.match(r'\s*typedef struct ' + b + r'\b', l) for b in bad)]
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# tagCY body if missing
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'struct tagCY {' not in t and 'struct tagCY {' not in c:
    c = c.replace('typedef long double float10;', 'struct tagCY { unsigned long long int64; };\ntypedef long double float10;')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# improved definition extraction (split-safe)
defs=set()
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    txt = open(fn, encoding='utf-8', errors='replace').read()
    parts = re.split(r'// =+\r?\n// .+?\r?\n// Address: \w+[^\r\n]*\r?\n// =+\r?\n', txt)
    for part in parts[1:]:
        idx = part.find('{')
        if idx < 0: continue
        b = part[:idx]
        b = re.sub(r'/\*.*?\*/', ' ', b, flags=re.S)
        b = '\n'.join(l for l in b.splitlines() if not l.strip().startswith('//'))
        b = re.sub(r'\s+',' ',b).strip()
        if '(' not in b: continue
        pre = b.split('(',1)[0].strip()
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