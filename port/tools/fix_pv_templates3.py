import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
n=0
pat=re.compile(r'[A-Za-z_][\w:<>,& ]*::([A-Za-z_]\w*)\s*\(')
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    def rep(mm):
        full=mm.group(0)
        return ('GhidraMethod_'+mm.group(1)+'(') if '<' in full.split('::')[0] else full
    s=pat.sub(rep,s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('files',n)