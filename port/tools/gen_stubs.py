import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
lines = open(os.path.join(PORT,'autoext.h'), encoding='utf-8', errors='replace').read().splitlines()
defs = []
for l in lines:
    m = re.match(r'GhidraExtAny (\w+)\(.*\);', l.strip())
    if m:
        defs.append('GhidraExtAny %s(...) { return {}; }' % m.group(1)); continue
    m = re.match(r'extern GhidraExtAny (\w+);', l.strip())
    if m:
        defs.append('GhidraExtAny %s;' % m.group(1)); continue
    m = re.match(r'extern undefined \*\* (GhidraVftable_\w+);', l.strip())
    if m:
        defs.append('undefined **%s = 0;' % m.group(1)); continue
src = ['#include "compat.h"', 'void *swi(int) { return 0; }', 'void halt_baddata() {}'] + defs
open(os.path.join(PORT,'stubs.cpp'),'w',encoding='utf-8',newline='\n').write('\n'.join(src)+'\n')
print('stub defs:', len(defs))