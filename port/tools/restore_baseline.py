import os, shutil, re
ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT = os.path.join(ROOT, 'port', 'photoBase')
shutil.copy2(os.path.join(ROOT, 'build', 'transformed', 'PhotoBase', 'types.h'), os.path.join(PORT, 'types.h'))
cp = os.path.join(PORT, 'compat.h')
c = open(cp, encoding='utf-8').read()
c = c.replace('#define WIN32_LEAN_AND_MEAN\n#define NOMINMAX\n#include <windows.h>\n', '')
c = re.sub(r'/\* PORT_UNDEFS \*/.*?(?=\n(?:typedef|struct|#|/\*)|$)', '', c, count=1, flags=re.S)
c = c.replace('typedef pointer32 ImageBaseOffset32;\n', '')
open(cp, 'w', encoding='utf-8', newline='\n').write(c)
print('restored baseline')