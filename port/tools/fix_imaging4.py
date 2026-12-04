import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
p = os.path.join(PORT,'autotypes.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
bad = ('MUIResource','IconResource','GroupIconResource','PNG','PNG_Image','unicode','uint3')
ls = [l for l in ls if not any(re.match(r'\s*typedef struct ' + b + r'\b', l) for b in bad)]
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if '#include <stdlib.h>' not in c:
    c = c.replace('#include <string.h>', '#include <string.h>\n#include <stdlib.h>')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
for f in ('protos.h','autoext.h'):
    p = os.path.join(PORT,f)
    ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
    ls = [l for l in ls if not re.search(r'\b_atexit\s*\(', l)]
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
p = os.path.join(PORT,'src','_global.cpp')
s = open(p, encoding='utf-8', errors='replace').read().replace('_GhidraReportGs','GhidraReportGs')
open(p,'w',encoding='utf-8',newline='\n').write(s)
print('patched')