import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'struct GhidraVftableAny' not in c:
    c=c.replace('struct GhidraAnyPtr {', 'struct GhidraVftableAny {\n  struct Ptr { template <typename T> operator T*() const { return nullptr; } };\n  Ptr operator&() const { return {}; }\n};\nstruct GhidraAnyPtr {')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
for f in ('autoext.h','types.h'):
    p=os.path.join(PORT,f)
    if not os.path.exists(p): continue
    t=open(p,encoding='utf-8',errors='replace').read()
    t=re.sub(r'extern undefined \*\* (GhidraVftable_\w+);', r'extern GhidraVftableAny \1;', t)
    open(p,'w',encoding='utf-8',newline='\n').write(t)
print('done')