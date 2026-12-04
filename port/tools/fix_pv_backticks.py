import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
c=c.replace('void swi(int);','void *swi(int);')
open(cp,'w',encoding='utf-8',newline='\n').write(c)
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    def rep(m):
        return 'GhidraQ_' + re.sub(r'[^A-Za-z0-9_]', '_', m.group(1)).strip('_')
    s=re.sub(r'`([^']*)\'', rep, s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('sanitized backticks', n)