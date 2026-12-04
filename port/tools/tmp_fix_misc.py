import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
# a) undefined3
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'typedef unsigned int undefined3;' not in c:
    c = c.replace('typedef unsigned int undefined4;', 'typedef unsigned int undefined3;\ntypedef unsigned int undefined4;')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# b) backtick names
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read()
    def bq(m):
        return 'GhidraQ_' + re.sub(r'[^A-Za-z0-9_]', '_', m.group(1)).strip('_')
    t2, k = re.subn(r'`([^\n`]*?)\'', bq, t)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(t2); n+=k
print('backtick names:', n)
# c) _func_* typedefs
p = os.path.join(PORT,'autotypes.h')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
keep=[]; conv=0
for l in lines:
    m = re.match(r'\s*typedef struct (_func_\w+) \{ char _pad\[0x100\]; \} \1;', l)
    if m:
        keep.append('typedef long (*%s)(...);' % m.group(1)); conv += 1
    else:
        keep.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(keep)+'\n')
print('func typedefs converted:', conv)
