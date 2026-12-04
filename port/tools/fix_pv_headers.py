import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# 1) compat: single ordered include block before types.h
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
# remove all include lines for our headers
c = re.sub(r'(?m)^#include "(?:types|globals|protos|ext|autotypes|autoext)\.h"\s*$\n?', '', c)
# add scalar typedefs
if 'typedef wchar_t unicode;' not in c:
    c = c.replace('typedef long double float10;', 'typedef wchar_t unicode;\ntypedef wchar_t *BSTR;\ntypedef unsigned long LCID;\ntypedef long double float10;')
# insert ordered includes before the first non-include content after compat extras
c = c.replace('struct GhidraFieldRef {', '#include "autotypes.h"\n#include "autoext.h"\n#include "types.h"\n#include "globals.h"\n#include "protos.h"\n#include "ext.h"\nstruct GhidraFieldRef {')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
# 2) types.h: IID early + SAFEARRAYBOUND move
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
if 'typedef GUID IID;' not in t.split('struct _GUID')[0]:
    t = t.replace('typedef unsigned long long    GUID;', 'typedef unsigned long long    GUID;\ntypedef GUID IID;')
# move tagSAFEARRAYBOUND definition before its typedef if needed
m = re.search(r'struct tagSAFEARRAYBOUND \{.*?\};\n', t, re.S)
if m:
    block = m.group(0)
    t = t.replace(block, '', 1)
    pos = t.find('typedef struct tagSAFEARRAYBOUND tagSAFEARRAYBOUND')
    if pos > 0: t = t[:pos] + block + '\n' + t[pos:]
open(tp,'w',encoding='utf-8',newline='\n').write(t)
# 3) clean autotypes scalars
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap, encoding='utf-8', errors='replace').read().splitlines()
bad = ('unicode','BSTR','LCID','IID')
ls = [l for l in ls if not any(re.match(r'\s*typedef struct ' + b + r'\b', l) for b in bad)]
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('patched compat/types')