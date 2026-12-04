
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
# 1) clean protos.h
p=os.path.join(PORT,'protos.h'); lines=open(p,encoding='utf-8',errors='replace').read().splitlines()
CRT={'memset','memcpy','memmove','memcmp','strlen','wcslen','floor','ceil','free','malloc','calloc','realloc','abs','rand','srand','qsort','bsearch'}
out=[]; dropped=0
for l in lines:
    m=re.match(r'^.*?\b([A-Za-z_]\w*)\s*\(', l)
    name=m.group(1) if m else ''
    bad = ('<' in l.split('(')[0] or '>' in l.split('(')[0] or
           name in CRT or name.startswith(('_o_','__o_','o_','__vsn','__vsw','__vsc')) or
           name in ('__except_handler4_common','__security_check_cookie'))
    if bad and l.strip().endswith(';'):
        dropped+=1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('protos dropped',dropped)
# 2) add COM connection types to autotypes
at=os.path.join(PORT,'autotypes.h'); a=open(at,encoding='utf-8',errors='replace').read()
add=[]
for decl in ('typedef struct tagCONNECTDATA CONNECTDATA;','typedef struct tagCONNECTDATA *LPCONNECTDATA;'):
    if decl.split()[-1].strip(';') not in a: add.append(decl)
if add:
    a=a.replace('#endif','\n'.join(add)+'\n#endif'); open(at,'w',encoding='utf-8',newline='\n').write(a)
print('conn types added',len(add))
# 3) hoist _RPC_VERSION definition before first use
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
pat=re.compile(r'^struct _RPC_VERSION\s*\{.*?^\};', re.M|re.S)
m=pat.search(t)
if m:
    block=m.group(0)
    t=t[:m.start()]+t[m.end():]
    use=t.find('RPC_VERSION SyntaxVersion;')
    if use<0: use=t.find('RPC_VERSION ')
    t=t[:use]+block+'\n\n'+t[use:]
    open(p,'w',encoding='utf-8',newline='\n').write(t)
    print('RPC_VERSION hoisted at',use)
else:
    print('RPC_VERSION block not found')
