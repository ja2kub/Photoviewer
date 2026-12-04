import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
ls=open(cp,encoding='utf-8',errors='replace').read().splitlines()
out=[l for l in ls if not re.match(r'^\s*GhidraExtAny (grAttrs|left|bottom|right|top|e_magic);\s*$', l)]
open(cp,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('reverted')