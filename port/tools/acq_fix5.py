
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','photoAcq')
# a) GUID typedef fix
p=os.path.join(PORT,'types.h'); t=open(p,encoding='utf-8',errors='replace').read()
t=t.replace('typedef unsigned long long    GUID;','typedef struct _GUID GUID;',1)
open(p,'w',encoding='utf-8',newline='\n').write(t)
# b) add opaque COM types to autotypes
at=os.path.join(PORT,'autotypes.h'); a=open(at,encoding='utf-8',errors='replace').read()
add=[]
for n in ('RPCOLEMESSAGE',):
    if not re.search(r'\btypedef struct %s\b'%n,a): add.append('typedef struct %s %s;'%(n,n))
if 'LPCONNECTIONPOINT' not in a: add.append('typedef struct IConnectionPoint *LPCONNECTIONPOINT;')
if add:
    a=a.replace('#endif','\n'.join(add)+'\n#endif'); open(at,'w',encoding='utf-8',newline='\n').write(a)
print('opaque added',len(add))
# c) flatten Class::Method( calls in sources
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); o=s
    s=re.sub(r'\b([A-Za-z_]\w*)::\s*([A-Za-z_]\w*)\s*\(', r'\1__\2(', s)
    if s!=o: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('files with :: calls flattened',n)
