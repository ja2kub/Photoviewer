import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
seen = False
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read()
    if 'ATL__CComInternalCreator__CreateInstance' not in s: continue
    lines = s.splitlines(); ch = False
    for i,l in enumerate(lines):
        if re.match(r'^ATL__CComInternalCreator__CreateInstance\s*$', l.strip()):
            if seen:
                lines[i] = 'ATL__CComInternalCreator__CreateInstance_v2'; ch = True
            else:
                seen = True
    if ch:
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n'); print('renamed dup in', os.path.basename(fn))
# remove _tls_index globals
for f in ('globals.cpp','globals.h'):
    p = os.path.join(PORT,f)
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = [x for x in ls if not re.search(r'\b_tls_index\b', x)]
    if len(o)!=len(ls):
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print('removed _tls_index from', f, len(ls)-len(o))
