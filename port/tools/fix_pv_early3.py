import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
marker = 'typedef unsigned long long    GUID;'
lines = t.splitlines()
idx = next((i for i,l in enumerate(lines) if l.strip()==marker.strip()), None)
if idx is not None:
    for decl in ['typedef double LONGLONG;','typedef double ULONGLONG;']:
        if decl not in lines[:idx+50]:
            lines.insert(idx+1, decl); idx += 1
t = '\n'.join(lines)+'\n'
open(tp,'w',encoding='utf-8',newline='\n').write(t)
# LPCWSTR duplicates
for f in ('types.h','compat.h','autotypes.h'):
    p = os.path.join(PORT,f)
    if not os.path.exists(p): continue
    ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
    hits = [(i,l) for i,l in enumerate(ls) if 'LPCWSTR' in l and l.strip().startswith('typedef')]
    if len(hits) > 1:
        print(f, [h[1] for h in hits])
print('done')