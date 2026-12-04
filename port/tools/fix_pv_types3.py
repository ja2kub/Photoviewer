import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# collect known type names
known=set()
for f in ('types.h','autotypes.h'):
    for l in open(os.path.join(PORT,f), encoding='utf-8', errors='replace'):
        for m in re.finditer(r'\btypedef\s+(?:struct|union|enum)?\s*\w*\s*(\w+)\s*;', l): known.add(m.group(1))
        for m in re.finditer(r'\bstruct\s+(\w+)\s*\{', l): known.add(m.group(1))
# remove autoext entries named like types
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
out=[]; removed=0
for l in ls:
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m and m.group(1) in known: removed += 1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# missing _func_* used in globals.h -> typedef stubs in autotypes
used=set()
for l in open(os.path.join(PORT,'globals.h'), encoding='utf-8', errors='replace'):
    used |= set(re.findall(r'\b(_func_\w+)', l))
defined=set(re.findall(r'\b(_func_\w+)', open(os.path.join(PORT,'autotypes.h'), encoding='utf-8', errors='replace').read()))
missing = used - defined - known
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap, encoding='utf-8', errors='replace').read().splitlines()
idx = max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for n in sorted(missing):
    ls.insert(idx, 'typedef struct %s { char _pad[0x100]; } %s;' % (n,n)); idx += 1
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# compat helpers
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'struct _POINTL' not in c:
    c = c.replace('typedef long double float10;', 'struct _POINTL { long x; long y; };\ninline void operator_delete(void *p) { free(p); }\ninline void __empty_global_delete(void *) {}\ntypedef long double float10;')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
# types.h dedupe typedef lines
tp = os.path.join(PORT,'types.h')
ls = open(tp, encoding='utf-8', errors='replace').read().splitlines()
out=[]; seen=set(); dup=0
for l in ls:
    m = re.match(r'\s*typedef\s+.*?\b(\w+)\s*;\s*$', l)
    if m:
        n = m.group(1)
        if n in seen: dup += 1; continue
        seen.add(n)
    out.append(l)
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('removed stubs', removed, 'func stubs', len(missing), 'dup typedefs', dup)