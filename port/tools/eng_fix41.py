
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
n=0; c=0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines(); ch=False
    for i,l in enumerate(ls):
        if not re.search(r'&_vftable_$', l.rstrip()): continue
        nxt=''
        for j in range(i+1, min(i+4,len(ls))):
            if ls[j].strip(): nxt=ls[j].strip(); break
        if re.match(r'^\*\s*\(', nxt) or re.match(r'^[A-Za-z_]\w*\s*(\[|=|\.|->)', nxt):
            ls[i]=l.rstrip()+';'; c+=1; ch=True
    if ch: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n'); n+=1
print('statements terminated', c, 'files', n)
