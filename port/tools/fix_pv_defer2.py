import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraAnyPtr operator[](const T&) const' not in c:
    c=c.replace('  GhidraAnyPtr operator[](int) const', '  template <typename T> GhidraAnyPtr operator[](const T&) const { return {}; }\n  GhidraAnyPtr operator[](int) const')
    c=c.replace('struct GhidraAnyPtr {', 'struct GhidraAnyPtr {\n  template <typename T> GhidraAnyPtr operator[](const T&) const { return {}; }')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=s.replace('(DeferWindowPos *)','(GhidraDeferWindowPos *)')
    s=re.sub(r'\b([A-Za-z_]\w*)::operator\[\]\s*\(', r'\1__operator_index(', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
# stubs for operator_index
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
names=set()
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read()
    names |= set(re.findall(r'\b([A-Za-z_]\w*__operator_index)\s*\(', s))
add=[x for x in sorted(names) if x not in have]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for x in add: ls.insert(idx,'GhidraExtAny %s(...);' % x)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('files',n,'index stubs',len(add))