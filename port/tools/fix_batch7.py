import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
c = c.replace('typedef void (*code)(...);', 'typedef unsigned long long (*code)(...);')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
# CCritSecLock cast
g = os.path.join(PORT,'src','_lib','ATL__CCritSecLock.cpp')
t = open(g, encoding='utf-8', errors='replace').read()
t = t.replace('self[4] = (CCritSecLock)0x1;', '*(undefined4 *)&self[4] = 1;')
open(g,'w',encoding='utf-8',newline='\n').write(t)
# IsolationAware prototype
p = os.path.join(PORT,'protos.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
if not any('_IsolationAwareActivateActCtx_8' in x for x in ls):
    ls.append('undefined4 __fastcall _IsolationAwareActivateActCtx_8(undefined4 param_1,undefined4 param_2);')
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('patched')