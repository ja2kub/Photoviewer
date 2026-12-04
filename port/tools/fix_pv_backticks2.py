import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
c=re.sub(r'void\s+swi\s*\(int\);', 'void *swi(int);', c)
open(cp,'w',encoding='utf-8',newline='\n').write(c)
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    while '`' in s:
        i=s.index('`')
        j=s.find(chr(39), i+1)
        if j<0: break
        inner=s[i+1:j]
        flat='GhidraQ_'+re.sub(r'[^A-Za-z0-9_]','_',inner).strip('_')
        s=s[:i]+flat+s[j+1:]
    s=re.sub(r'::__l2\d*::', '_', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
print('files', n)