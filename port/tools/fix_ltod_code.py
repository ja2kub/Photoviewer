import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
p = os.path.join(PORT,'protos.h')
t = open(p, encoding='utf-8').read()
t = re.sub(r'\bvoid(\s+__fastcall\s+__ltod3\s*\()', r'float10\1', t)
open(p,'w',encoding='utf-8',newline='\n').write(t)
c = os.path.join(PORT,'compat.h')
s = open(c, encoding='utf-8').read()
s = s.replace('typedef void (*code)();', 'typedef void (*code)(...);')
open(c,'w',encoding='utf-8',newline='\n').write(s)
print('patched')