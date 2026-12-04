import re, os
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
ap = os.path.join(PORT,'autoext.h')
ls = open(ap,encoding='utf-8',errors='replace').read().splitlines()
o = [x for x in ls if not re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+_func_\w+\s*[;(]', x)]
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')
print('removed', len(ls)-len(o))
