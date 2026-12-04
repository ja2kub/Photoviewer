import os, re
p = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq\types.h'
s = open(p,encoding='utf-8',errors='replace').read()
block = 'typedef struct GroupIconResource { } GroupIconResource;\ntypedef struct IconResource { } IconResource;\ntypedef struct MUIResource { } MUIResource;\n'
s = s.replace(block, '')
s = s.replace('#if 0\ntypedef struct localeinfo_struct *_locale_t;', block + '#if 0\ntypedef struct localeinfo_struct *_locale_t;')
open(p,'w',encoding='utf-8',newline='\n').write(s)
print('moved IconResource defs out of #if 0')
