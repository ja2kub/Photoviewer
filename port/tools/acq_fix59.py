import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = sorted(glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True))
names = ['ATL__CComInternalCreator__CreateInstance','ATL__CComCreator__CreateInstance']
for nm in names:
    hits = []
    for fn in files:
        s = open(fn,encoding='utf-8',errors='replace').read()
        for m in re.finditer(r'^[\w][\w \*]*?\b' + re.escape(nm) + r'\s*\(', s, re.M):
            hits.append((fn, m.start()))
    print(nm, 'definitions in', len(hits), 'files')
    for i, (fn, pos) in enumerate(hits[1:], start=2):
        s = open(fn,encoding='utf-8',errors='replace').read()
        s = s.replace(nm + '(', nm + '_v%d(' % i, 1)
        open(fn,'w',encoding='utf-8',newline='\n').write(s)
        print('  renamed in', os.path.basename(fn), '->', nm + '_v%d' % i)
