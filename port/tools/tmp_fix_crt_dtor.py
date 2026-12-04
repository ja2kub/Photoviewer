import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
cp = os.path.join(PORT, 'compat.h')
c = open(cp, encoding='utf-8').read()
if 'float10' not in c:
    c = c.replace('typedef unsigned long long ulonglong;', 'typedef unsigned long long ulonglong;\ntypedef long double float10;')
if 'GhidraSetNewHandler' not in c:
    c = c.replace('struct GhidraExtAny {', 'inline void *GhidraSetNewHandler(void *h) { (void)h; return 0; }\nstruct GhidraExtAny {')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read()
    t2 = t.replace('__set_new_handler', 'GhidraSetNewHandler').replace('_set_new_handler', 'GhidraSetNewHandler')
    t2 = re.sub(r'\b([A-Za-z_]\w*)::(dtor_\w+)\s*\(', r'\1__\2(', t2)
    if t2 != t:
        open(fn,'w',encoding='utf-8',newline='\n').write(t2); n += 1
print('patched files', n)
