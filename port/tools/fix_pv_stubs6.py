import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# autoext: remove variable decls that duplicate function decls
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
funcs = set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
out=[]; removed=0
for l in ls:
    m = re.match(r'\s*extern GhidraExtAny (\w+);', l)
    if m and m.group(1) in funcs: removed += 1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# early typedefs
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
if 'typedef struct tagVARIANT VARIANT;' not in t.split('struct tagVARIANT')[0]:
    t = t.replace('typedef unsigned long long    GUID;', 'typedef unsigned long long    GUID;\ntypedef struct tagVARIANT VARIANT;\ntypedef union _LARGE_INTEGER LARGE_INTEGER;')
open(tp,'w',encoding='utf-8',newline='\n').write(t)
# autotypes ulonglong
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap, encoding='utf-8', errors='replace').read().splitlines()
out=[l for l in ls if not re.match(r'\s*typedef struct (ulonglong|undefined3|uint3)\b', l)]
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('removed var decls', removed)