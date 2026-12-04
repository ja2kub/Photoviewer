import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
known=set()
for f in ('types.h','compat.h'):
    for line in open(os.path.join(PORT,f), encoding='utf-8', errors='ignore'):
        for m in re.finditer(r'\b(?:struct|union|typedef)\s+(?:struct\s+)?([A-Za-z_]\w*)', line):
            known.add(m.group(1))
        m = re.match(r'typedef\s+.*?\b([A-Za-z_]\w*)\s*;', line)
        if m: known.add(m.group(1))
p = os.path.join(PORT,'autotypes.h')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
keep=[]; removed=0
for l in lines:
    m = re.match(r'\s*typedef struct (\w+)', l)
    if m and m.group(1) in known: removed += 1; continue
    keep.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
print('known', len(known), 'removed autotypes', removed)
