import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
n=0; fcount=0
targets = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True) + [os.path.join(PORT,'protos.h')]
for fn in targets:
    t = open(fn, encoding='utf-8', errors='replace').read()
    t2 = re.sub(r'\s*::\s*', '::', t)
    t2 = re.sub(r'\b([A-Za-z_]\w*)::(dtor_\w+)\s*\(', r'\1__\2(', t2)
    t2 = re.sub(r'\b([A-Za-z_]\w*)::([A-Za-z_]\w*)(?=\s*\()', r'\1__\2', t2)
    if t2 != t:
        open(fn,'w',encoding='utf-8',newline='\n').write(t2); fcount += 1
print('patched files', fcount)