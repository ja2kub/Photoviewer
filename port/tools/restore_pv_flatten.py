import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
n=0
for fn in files:
    s=open(fn, encoding='utf-8', errors='replace').read(); s0=s
    s = re.sub(r'\b(ATL__[A-Za-z0-9_]+?)::([A-Za-z_]\w*)\s*\(', r'\1__\2(', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('restored flattened', n)