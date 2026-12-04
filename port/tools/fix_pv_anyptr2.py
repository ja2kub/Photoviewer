import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'const void *p;' not in c:
    c=c.replace('struct GhidraAnyPtr {\n  operator unsigned int() const', 'struct GhidraAnyPtr {\n  const void *p;\n  GhidraAnyPtr(const void *q = 0) : p(q) {}\n  operator unsigned int() const')
    c=c.replace('template <typename T> operator T*() const { return nullptr; }', 'template <typename T> operator T*() const { return (T *)p; }')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=s.replace('(undefined **)&', '(GhidraAnyPtr)&')
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('files', n)