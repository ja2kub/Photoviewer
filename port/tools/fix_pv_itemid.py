import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
lines = open(tp, encoding='utf-8', errors='replace').read().splitlines()
if not any(l.strip()=='typedef struct _ITEMIDLIST *LPITEMIDLIST;' for l in lines[:80]):
    idx = next((i for i,l in enumerate(lines) if l.startswith('typedef unsigned long long') and 'GUID' in l), 0)
    lines.insert(idx+1, 'typedef struct _ITEMIDLIST *LPITEMIDLIST;')
open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('ok')