
import os, re, glob
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
n=0; rem=0
for fn in files:
    ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
    out=[]; i=0; ch=False
    while i < len(ls):
        if ls[i].strip().startswith('#if 0 // duplikat:'):
            depth=0; j=i
            while j < len(ls):
                s=ls[j].strip()
                if re.match(r'#if', s): depth+=1
                elif s.startswith('#endif'):
                    depth-=1
                    if depth==0: break
                j+=1
            if j < len(ls):
                out.extend(ls[i+1:j]); rem+=1; ch=True; i=j+1; continue
        out.append(ls[i]); i+=1
    if ch: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n'); n+=1
print('reverted', rem, 'files', n)
# patch link flags
p=os.path.join(ROOT,'port','tools','eng_build.py')
t=open(p,encoding='utf-8',errors='replace').read()
if '--allow-multiple-definition' not in t:
    t=t.replace("r=subprocess.run([GPP,'-shared','@'+rsp]", "r=subprocess.run([GPP,'-shared','-Wl,--allow-multiple-definition','@'+rsp]")
    open(p,'w',encoding='utf-8',newline='\n').write(t)
print('link patched', '--allow-multiple-definition' in open(p,encoding='utf-8',errors='replace').read())
