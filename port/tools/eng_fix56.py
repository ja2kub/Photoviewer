
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
t=open(os.path.join(ROOT,'port','logs','eng_errors_full.txt'),encoding='utf-8',errors='replace').read()
bad=set()
for l in t.splitlines():
    m=re.search(r"'([^']+)' redeclared as different kind of entity", l)
    if not m: continue
    nm=re.search(r'([A-Za-z_]\w*)\s*\(', m.group(1))
    if nm: bad.add(nm.group(1))
print('bad', len(bad))
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
keep=[]; rem=0
for l in ls:
    m=re.match(r'\s*(?:extern )?GhidraExtAny (\w+)(?:\(\.\.\.\);|;)', l)
    if m and m.group(1) in bad: rem+=1; continue
    keep.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
print('removed', rem)
