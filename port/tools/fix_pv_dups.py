import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
t = open(os.path.join(PORT,'types.h'), encoding='utf-8').read()
for pat in (r'struct _SHITEMID \{[^}]*\};\n?', r'typedef struct _SHITEMID SHITEMID;\n?', r'struct _RGNDATAHEADER \{[^}]*\};\n?'):
    if 'struct _SHITEMID {' in t and 'SHITEMID' in pat:
        c = re.sub(pat, '', c)
    if 'struct _RGNDATAHEADER {' in t and 'RGNDATAHEADER' in pat:
        c = re.sub(pat, '', c)
open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('cleaned')