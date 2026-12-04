import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
c=re.sub(r'inline void __empty_global_delete\(\.\.\.\) \{\}\n?', '', c)
open(cp,'w',encoding='utf-8',newline='\n').write(c)
p=os.path.join(PORT,'protos.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
if not any('__empty_global_delete' in l for l in ls):
    ls.append('void __cdecl __empty_global_delete(void);')
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('done')