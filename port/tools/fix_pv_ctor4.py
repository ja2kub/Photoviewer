import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraAnyPtr &operator=(T *' not in c:
    c=c.replace('struct GhidraAnyPtr {', 'struct GhidraAnyPtr {\n  template <typename T> GhidraAnyPtr &operator=(T *) { return *this; }')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
for f in ('types.h','autotypes.h'):
    p=os.path.join(PORT,f)
    if not os.path.exists(p): continue
    ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
    i=0
    while i < len(ls):
        m=re.match(r'^\s*(?:typedef\s+)?struct (IEaselPhodeo)\s*$', ls[i])
        if m and i+1<len(ls) and ls[i+1].strip()=='{':
            depth=0; j=i+1
            while j < len(ls):
                depth += ls[j].count('{') - ls[j].count('}')
                j += 1
                if depth<=0: break
            if not any('IEaselPhodeo(int)' in x for x in ls[i:j]):
                ls.insert(j-1, '    IEaselPhodeo(int) {}')
                i=j
        i+=1
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('done')