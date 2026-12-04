import os, re
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
c=c.replace('struct IEaselPhodeo { IEaselPhodeo() {} IEaselPhodeo(int) {} };\n','')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
# find struct IEaselPhodeo definition and add ctor
for f in ('types.h','autotypes.h'):
    p=os.path.join(PORT,f)
    if not os.path.exists(p): continue
    ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
    i=0; done=False
    while i < len(ls):
        m=re.match(r'^\s*(?:typedef\s+)?struct IEaselPhodeo\s*\{', ls[i])
        if m:
            depth=0; j=i
            while j < len(ls):
                depth += ls[j].count('{') - ls[j].count('}')
                j += 1
                if depth<=0: break
            if not any('IEaselPhodeo(int)' in x for x in ls[i:j]):
                ls.insert(j-1, '    IEaselPhodeo(int) {}'); done=True
            break
        i+=1
    if done: open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n'); print('added in', f)