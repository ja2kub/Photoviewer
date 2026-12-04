import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
if 'typedef long DISPID;' not in t:
    t = t.replace('typedef unsigned long long    GUID;', 'typedef unsigned long long    GUID;\ntypedef long DISPID;\ntypedef union _ULARGE_INTEGER ULARGE_INTEGER;')
# dedupe struct definitions
lines = t.splitlines()
out=[]; seen=set(); i=0; dup=0
while i < len(lines):
    m = re.match(r'\s*(?:typedef\s+)?struct\s+(\w+)\s*\{', lines[i])
    if m:
        n = m.group(1)
        depth=0; j=i
        while j < len(lines):
            depth += lines[j].count('{') - lines[j].count('}')
            j += 1
            if depth <= 0: break
        if n in seen: dup += 1; i = j; continue
        seen.add(n); out.extend(lines[i:j]); i = j; continue
    out.append(lines[i]); i += 1
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# remove autoext entries for known type names
known=set(re.findall(r'\b(?:struct|union)\s+(\w+)\s*\{', '\n'.join(out)))
known |= set(re.findall(r'\btypedef\s+(?:struct|union)\s+\w+\s+(\w+)\s*;', '\n'.join(out)))
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
out2=[]; rem=0
for l in ls:
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m and m.group(1) in known: rem += 1; continue
    out2.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out2)+'\n')
print('dup structs', dup, 'removed stubs', rem)