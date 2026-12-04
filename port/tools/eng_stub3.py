
import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
LOG=os.path.join(ROOT,'port','logs','eng_disabled.txt')
def strip_code(s):
    s=re.sub(r'"(?:[^"\\]|\\.)*"','""',s)
    s=re.sub(r"'(?:[^'\\]|\\.)*'","''",s)
    s=re.sub(r'/\*.*?\*/','',s,flags=re.S)
    s=re.sub(r'//[^\n]*','',s)
    return s
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore',encoding='utf-8')
    return fn, r.stderr
disabled=[]
for rnd in range(10):
    with ThreadPoolExecutor(max_workers=12) as ex:
        out=list(ex.map(comp,files))
    errs={}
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
        db=[]; da=[]; d=0
        for l in clean:
            db.append(d); d+=l.count('{')-l.count('}'); da.append(d)
        spans=[]
        for ln in sorted(lns, reverse=True):
            i=ln-1
            if not (0<=i<len(ls)): continue
            if da[i]>0:
                k=i
                while k>=0 and db[k]>0: k-=1
                if k<0 or da[k]<=0: continue
                end=None
                for j in range(k,len(ls)):
                    if da[j]<=0: end=j; break
                if end is None: continue
                spans.append((k,end))
            else:
                # file scope: find declaration start and its block
                s=i
                while s>0 and db[s-1]>0: s-=1
                while s>0 and not re.search(r'[;}]\s*$', clean[s-1]) and db[s-1]==0: s-=1
                end=None; opened=False; dd=0
                for j in range(i,len(ls)):
                    dd+=clean[j].count('{')-clean[j].count('}')
                    if '{' in clean[j]: opened=True
                    if opened and dd<=0: end=j; break
                    if not opened and j>i+40: break
                if end is None: continue
                spans.append((s,end))
        if not spans: continue
        spans=sorted(set(spans), reverse=True)
        for k,end in spans:
            if k>0 and ls[k-1].strip()=='#if 0': continue
            disabled.append((fn,k,end))
            ls.insert(end+1,'#endif'); ls.insert(k,'#if 0 // resztki dekompilacji')
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
        changed+=1
    print('files disabled', changed)
    if not changed: break
with open(LOG,'w',encoding='utf-8') as f:
    for fn,k,end in disabled: f.write('%s\t%d-%d\n'%(os.path.basename(fn),k+1,end+1))
print('total disabled blocks', len(disabled))
