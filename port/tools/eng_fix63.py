
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
n=0; moved=0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    changed=False
    i=0
    while i < len(ls):
        if ls[i].strip().startswith('#if 0'):
            j=i-1; cnt=0
            while j>=0 and cnt<8:
                s=ls[j].strip()
                if not s or s.startswith('//') or s.startswith('/*') or s.startswith('*') or s.endswith('*/'):
                    j-=1; continue
                if s.endswith(';') or s.endswith('}') or s.endswith('{') or s.startswith('#'):
                    break
                j-=1; cnt+=1
            if j+1 < i:
                line=ls[i]; del ls[i]; ls.insert(j+1, line); moved+=1; changed=True; i=j+2; continue
        i+=1
    if changed: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n'); n+=1
print('if0 blocks moved over signatures', moved, 'files', n)
