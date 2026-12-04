
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
c=c.replace('memcpy(d, std::addressof(s), n)','memcpy((void *)d, (const void *)&s, n)')
c=c.replace('memcpy(d, &v, n)','memcpy((void *)d, (const void *)&v, n)')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('compat memcpy fixed')
# dtor calls in _global.cpp
p=os.path.join(PORT,'src','_global.cpp')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
n=0
for i,l in enumerate(ls):
    m=re.search(r'\b([A-Za-z_]\w*__dtor_\w+)\s*\(', l)
    if m and not re.match(r'^\s*(?:void|int|long|GhidraExtAny)\b', l):
        ls[i]=re.sub(r'\b'+re.escape(m.group(1))+r'\s*\(', '((code)%s)('%m.group(1), l, count=1); n+=1
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('dtor calls cast', n)
