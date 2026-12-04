
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
n=0; tot=0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    out=[]; i=0; ch=False
    while i < len(ls):
        if i+1<len(ls) and ls[i].strip().startswith('#if 0 // stub') and ls[i+1].strip()=='#endif':
            i+=2; tot+=1; ch=True; continue
        out.append(ls[i]); i+=1
    if ch: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n'); n+=1
print('empty stub pairs removed', tot, 'files', n)
