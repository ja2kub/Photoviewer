import os, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
n = 0
for fn in glob.glob(os.path.join(PORT, 'src', '**', '*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read()
    t2 = t.replace('#include "../../types.h"', '#include "../../compat.h"')
    if t2 != t:
        open(fn, 'w', encoding='utf-8', newline='\n').write(t2); n += 1
print('patched', n)
