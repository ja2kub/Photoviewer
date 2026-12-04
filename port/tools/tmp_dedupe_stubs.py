import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
# add ulonglong
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'typedef unsigned long long ulonglong;' not in c:
    c = c.replace('typedef long long longlong;', 'typedef long long longlong;\ntypedef unsigned long long ulonglong;')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# names declared in protos.h and globals.h
known=set()
for line in open(os.path.join(PORT,'protos.h'), encoding='utf-8', errors='ignore'):
    m = re.search(r'\b([A-Za-z_]\w*)\s*\(', line)
    if m: known.add(m.group(1))
for line in open(os.path.join(PORT,'globals.h'), encoding='utf-8', errors='ignore'):
    m = re.search(r'\b([A-Za-z_]\w*)\s*(\[|;)', line)
    if m: known.add(m.group(1))
p = os.path.join(PORT,'autoext.h')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
keep=[]; removed=0
for l in lines:
    m = re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+(\w+)', l)
    if m and m.group(1) in known: removed += 1; continue
    keep.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
print('known', len(known), 'removed', removed)
