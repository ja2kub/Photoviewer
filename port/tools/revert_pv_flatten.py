import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# read pairs from autoext stubs we added? Instead derive from current source pattern S__M and known methods
# revert S__M -> S::M for any identifier pattern with long ATL__ prefix
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
n=0
for fn in files:
    s=open(fn, encoding='utf-8', errors='replace').read(); s0=s
    s = re.sub(r'\b(ATL__[A-Za-z0-9_]+?)__([A-Za-z_]\w*)\s*\(', r'\1::\2(', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
# remove added stubs of form GhidraExtAny ATL__...__Method(...);
p=os.path.join(PORT,'autoext.h')
ls=open(p, encoding='utf-8', errors='replace').read().splitlines()
out=[l for l in ls if not re.match(r'GhidraExtAny ATL__[A-Za-z0-9_]+__[A-Za-z_]\w*\(\.\.\.\);', l.strip())]
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('reverted files', n)