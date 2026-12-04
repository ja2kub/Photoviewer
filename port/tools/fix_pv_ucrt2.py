import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
t = re.sub(r'\bpthreadlocinfo\b', 'GhidraPthreadLocInfo', t)
open(tp,'w',encoding='utf-8',newline='\n').write(t)
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s = open(fn, encoding='utf-8', errors='replace').read()
    s2 = re.sub(r'\bpthreadlocinfo\b', 'GhidraPthreadLocInfo', s)
    if s2 != s: open(fn,'w',encoding='utf-8',newline='\n').write(s2)
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
ls = [l for l in ls if not re.search(r'GhidraExtAny GetProcAddressAll', l)]
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('ok')