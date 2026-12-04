import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
# GhidraAnyPtr conversions
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'operator unsigned int() const' not in c:
    c=c.replace('struct GhidraAnyPtr {','struct GhidraAnyPtr {\n  operator unsigned int() const { return 0; }\n  operator int() const { return 0; }')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# collect called names
called=set()
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read()
    called |= set(re.findall(r'\b([A-Za-z_]\w*)\s*\(', s))
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
out=[]; rem=0
for l in ls:
    m=re.match(r'\s*extern GhidraExtAny (\w+);', l)
    if m and m.group(1) in called: rem+=1; continue
    out.append(l)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
print('removed var stubs', rem)