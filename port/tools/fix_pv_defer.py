import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
p=os.path.join(PORT,'types.h')
t=open(p,encoding='utf-8',errors='replace').read()
t=re.sub(r'\bDeferWindowPos\b','GhidraDeferWindowPos',t)
open(p,'w',encoding='utf-8',newline='\n').write(t)
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
if not any(re.match(r'GhidraExtAny DeferWindowPos\(', l.strip()) for l in ls):
    idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
    ls.insert(idx,'GhidraExtAny DeferWindowPos(...);')
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# non-template operator+ for GhidraAnyPtr
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraAnyPtr operator+(unsigned int)' not in c:
    c=c.replace('  template <typename T> GhidraAnyPtr operator+(const T&) const { return {}; }', '  template <typename T> GhidraAnyPtr operator+(const T&) const { return {}; }\n  GhidraAnyPtr operator+(unsigned int) const { return {}; }')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('done')