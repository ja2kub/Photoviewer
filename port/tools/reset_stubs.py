import os
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase\compat.h'
s = open(p, encoding='utf-8').read()
s = s.replace('#include "autotypes.h"\n#include "autoext.h"\n', '')
open(p, 'w', encoding='utf-8', newline='\n').write(s)
for f in ('autotypes.h','autoext.h'):
    q = os.path.join(r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase', f)
    if os.path.exists(q): os.remove(q)
print('reset')