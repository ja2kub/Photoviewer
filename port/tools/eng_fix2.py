
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
p=os.path.join(PORT,'types.h')
t=open(p,encoding='utf-8',errors='replace').read()
t=t.replace('/* dup */ ', '/* dup: ');
out=[]
for line in t.splitlines():
    if line.startswith('/* dup: '):
        line = line + ' */'
    out.append(line)
t='\n'.join(out)+'\n'
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('dup lines commented')
p=os.path.join(PORT,'protos.h')
t=open(p,encoding='utf-8',errors='replace').read()
t=t.replace('void __cdecl memset(void *param_1,int param_2,size_t param_3);','void *__cdecl memset(void *param_1,int param_2,size_t param_3);')
t=t.replace('void __cdecl memcpy(void *param_1,void *param_2,size_t param_3);','void *__cdecl memcpy(void *param_1,const void *param_2,size_t param_3);')
t=t.replace('void __cdecl memmove(void *param_1,void *param_2,size_t param_3);','void *__cdecl memmove(void *param_1,const void *param_2,size_t param_3);')
open(p,'w',encoding='utf-8',newline='\n').write(t)
print('crt protos fixed')
