import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
errs = open(os.path.join(PORT,'..','logs','acq_errs.txt'),encoding='utf-8',errors='replace').read().splitlines()
bad = set()
for l in errs:
    m = re.search(r"error: '([^']+)' redeclared as different kind of entity", l)
    if not m: continue
    nm = re.search(r'([A-Za-z_]\w*)\s*\(', m.group(1))
    if nm: bad.add(nm.group(1))
print('bad names', len(bad), sorted(bad)[:5])
for h in ('protos.h','autoext.h'):
    p = os.path.join(PORT,h)
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = [x for x in ls if not any(re.search(r'\b'+re.escape(b)+r'\s*\(', x) for b in bad)]
    if len(o) != len(ls):
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print(h, 'removed', len(ls)-len(o))
