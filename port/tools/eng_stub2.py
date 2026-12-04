
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
LOG=os.path.join(ROOT,'port','logs','eng_stubbed.txt')
def strip_code(s):
    s=re.sub(r'"(?:[^"\\]|\\.)*"','""',s)
    s=re.sub(r"'(?:[^'\\]|\\.)*'","''",s)
    s=re.sub(r'/\*.*?\*/','',s,flags=re.S)
    s=re.sub(r'//[^\n]*','',s)
    return s
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore',encoding='utf-8')
    return fn, r.stderr
stubbed=[]
for rnd in range(8):
    with ThreadPoolExecutor(max_workers=12) as ex:
        out=list(ex.map(comp,files))
    errs={fn:set() for fn,e in out if 'error:' in e}
    total=0
    for fn,e in out:
        for l in e.splitlines():
            m=re.match(r'^(.+?):(\d+):\d+: error:', l)
            if m: errs.setdefault(m.group(1),set()).add(int(m.group(2))); total+=1
    print('round',rnd,'errors',total,'files',len(errs))
    if not total: break
    changed=0
    for fn,lns in errs.items():
        if not os.path.exists(fn): continue
        raw=open(fn,encoding='utf-8',errors='replace').read()
        ls=raw.splitlines()
        clean=strip_code(raw).splitlines()
        if len(clean)!=len(ls): continue
        depth_before=[]; depth_after=[]; d=0
        for l in clean:
            depth_before.append(d)
            d+=l.count('{')-l.count('}')
            depth_after.append(d)
        spans=[]
        for ln in sorted(lns, reverse=True):
            i=ln-1
            if not (0<=i<len(ls)): continue
            k=i
            while k>=0 and depth_before[k]>0: k-=1
            if k<0 or depth_after[k]<=0: continue
            end=None
            for j in range(k,len(ls)):
                if depth_after[j]<=0: end=j; break
            if end is None or end<=k: continue
            spans.append((k,end))
        if not spans: continue
        spans=sorted(set(spans), reverse=True)
        for k,end in spans:
            stubbed.append((fn, end-k))
            ls[k+1:end]=['  /* stub: resztki dekompilacji (SSE/ATL) */']
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
        changed+=1
    print('files stubbed', changed)
    if not changed: break
with open(LOG,'w',encoding='utf-8') as f:
    for fn,n in stubbed: f.write('%s\t%d\n'%(os.path.basename(fn),n))
print('total stubbed bodies', len(stubbed))
