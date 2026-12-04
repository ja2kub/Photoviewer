import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# a) compat fixes: stdlib early, remove tagCY, add PNG_Image, SHITEMID
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if '#include <stdlib.h>' not in c.split('struct GhidraFieldRef')[0]:
    c = c.replace('#include <stddef.h>', '#include <stddef.h>\n#include <stdlib.h>')
c = c.replace('struct tagCY { unsigned long long int64; };\n', '')
if 'PNG_Image' not in c:
    c = c.replace('typedef long double float10;', 'typedef struct PNG_Image { char _pad[0x40]; } PNG_Image;\nstruct _SHITEMID { char _pad[0x40]; };\ntypedef struct _SHITEMID SHITEMID;\ntypedef long double float10;')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
# c) block-based definition names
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
        mm = re.search(r'([A-Za-z_]\w*)\s*\([^()]*\)\s*$', b)
        if mm: defs.add(mm.group(1))
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
out=[]; removed=0
for l in ls:
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m and m.group(1) in defs: removed += 1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('defs', len(defs), 'removed', removed)