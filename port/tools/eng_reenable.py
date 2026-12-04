
import os, re, glob, subprocess, shutil
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=sorted(glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True))
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore',encoding='utf-8')
    return r.returncode, r.stderr
def blocks(ls):
    out=[]; i=0
    while i < len(ls):
        if ls[i].lstrip().startswith('#if 0 //'):
            depth=0; j=i
            while j < len(ls):
                s=ls[j].strip()
                if re.match(r'#if', s): depth+=1
                elif s.startswith('#endif'):
                    depth-=1
                    if depth==0: break
                j+=1
            if j < len(ls): out.append((i,j,ls[i].strip())); i=j+1; continue
        i+=1
    return out
recovered=0; tried=0; failed=0
log=open(os.path.join(ROOT,'port','logs','eng_reenable.txt'),'w',encoding='utf-8')
for fn in files:
    orig=open(fn,encoding='utf-8',errors='replace').read()
    ls=orig.splitlines()
    bs=blocks(ls)
    if not bs: continue
    # try enabling all blocks in this file at once
    trial=[l for i,l in enumerate(ls) if not any(i==s or i==e for s,e,_ in bs)]
    open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(trial)+'\n')
    rc,err=comp(fn)
    if rc==0:
        recovered+=len(bs); log.write('ALL %d blocks %s\n'%(len(bs),os.path.basename(fn))); continue
    # else enable one by one
    cur=trial
    for s,e,marker in reversed(bs):
        # find block in cur by marker position: approximate by matching content
        idx=None
        for k in range(len(cur)):
            if cur[k].strip()==marker: idx=k; break
        # marker not in cur (we removed it) -> we need original indices; instead operate on orig progressively
    # simple: restore orig, then try each block individually
    for s,e,marker in bs:
        ls2=orig.splitlines()
        # recompute block positions in ls2 (same as bs)
        trial2=[l for i,l in enumerate(ls2) if not (i==s or i==e)]
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(trial2)+'\n')
        rc,err=comp(fn); tried+=1
        if rc==0:
            orig='\n'.join(trial2)+'\n'; recovered+=1; log.write('ONE %s:%s\n'%(os.path.basename(fn),marker))
        else:
            failed+=1
    open(fn,'w',encoding='utf-8',newline='\n').write(orig)
log.close()
print('blocks recovered', recovered, 'tried', tried, 'failed', failed)
