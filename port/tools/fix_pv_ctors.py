import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
pairs=set(); n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    def rep(m):
        S=m.group(1); pairs.add(S+'__'+S); return S+'__'+S+'('
    s=re.sub(r'\b([A-Za-z_]\w*)::\1\s*\(', rep, s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
add=[x for x in sorted(pairs) if x not in have]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for x in add: ls.insert(idx,'GhidraExtAny %s(...);' % x)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('files',n,'ctors',len(add))