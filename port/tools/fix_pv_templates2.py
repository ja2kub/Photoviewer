import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
n=0; m=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=s.replace('UInt64Helper(', 'GhidraUInt64Helper(')
    s,cnt=re.subn(r'[A-Za-z_][\w:<>,& ]*::([A-Za-z_]\w*)\s*\(', lambda mm: 'GhidraMethod_'+mm.group(1)+'(', s)
    m+=cnt
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
if 'GhidraUInt64Helper' not in have: ls.insert(idx,'GhidraExtAny GhidraUInt64Helper(...);')
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('files',n,'templated defs',m)