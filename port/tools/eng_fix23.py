
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
n=0; joined=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    for _ in range(3):
        s2,k1=re.subn(r'([A-Za-z_]\w*)::[ \t]*\n[ \t]*([A-Za-z_]\w*)', r'\1__\2', s)
        s2,k2=re.subn(r'([A-Za-z_]\w*)__[ \t]*\n[ \t]*([A-Za-z_]\w*)(?=[ \t]*(?:\(|<))', r'\1__\2', s2)
        s=s2
        if not (k1 or k2): break
        joined+=k1+k2
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('join files',n,'joins',joined)
# flatten template function names followed by '('
n=0; tot=0
def flat(name):
    return re.sub(r'_+','_',re.sub(r'[^A-Za-z0-9_]','_',name)).strip('_')
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    def rep(m):
        base=m.group(1); args=m.group(2)
        base=re.sub(r'\s*::\s*','__',base.strip())
        return flat(base)+'_'+flat(args)+'(' 
    s,k=re.subn(r'(?<![A-Za-z0-9_:>])([A-Za-z_]\w*(?:\s*::\s*[A-Za-z_]\w*)*)<([^<>()]*?)>\s*\(', rep, s)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1; tot+=k
print('template calls flattened',tot,'files',n)
