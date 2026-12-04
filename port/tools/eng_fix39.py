
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
c=c.replace('  GhidraExtAny operator[](int) const { return {}; }', '  GhidraExtAny &operator[](int) const { static GhidraExtAny x{}; return x; }')
open(cp,'w',encoding='utf-8',newline=chr(10)).write(c)
print('fieldref idx ref', c.count('&operator[](int) const'))
