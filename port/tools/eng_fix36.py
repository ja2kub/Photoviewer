
import os, re
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
n=0
for h in ('types.h','autotypes.h'):
    p=os.path.join(PORT,h)
    ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
    out=[]
    for l in ls:
        m=re.match(r'^(\s*)([A-Za-z_]\w*)\(\) \{\} template <typename\.\.\. A> (\2)\(A&&\.\.\.\) \{\}$', l)
        if m:
            out.append('%stemplate <typename... A> %s(A&&...) {}'%(m.group(1),m.group(2))); n+=1
        else: out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('variadic ctor dup fixed', n)
