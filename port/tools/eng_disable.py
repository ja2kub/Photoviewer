
import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
def strip_code(s):
    s=re.sub(r'"(?:[^"\\]|\\.)*"','""',s)
    s=re.sub(r"'(?:[^'\\]|\\.)*'","''",s)
    s=re.sub(r'/\*.*?\*/', lambda m: chr(10)*m.group(0).count(chr(10)), s, flags=re.S)
    s=re.sub(r'//[^\n]*','',s)
    return s
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore',encoding='utf-8')
    return fn, r.stderr
total_disabled=0
for rnd in range(8):
    with ThreadPoolExecutor(max_workers=12) as ex:
        out=list(ex.map(comp,files))
    errs={}
    n_err=0
    for fn,e in out:
        for l in e.splitlines():
            m=re.match(r'^(.+?):(\d+):\d+: error:', l)
            if m and ((os.sep+'src'+os.sep) in m.group(1)):
                errs.setdefault(m.group(1),set()).add(int(m.group(2))); n_err+=1
    print('round',rnd,'src errors',n_err,'files',len(errs))
    if not n_err: break
    disabled=0
    for fn,lns in errs.items():
        raw=open(fn,encoding='utf-8',errors='replace').read()
        ls=raw.splitlines(); clean=strip_code(raw).splitlines()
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
                end=None
                for j in range(k,len(ls)):
                    if da[j]<=0: end=j; break
                if end is None: continue
            else:
                k=i
                while k>0 and db[k-1]==0 and not re.search(r'[;}]\s*$', clean[k-1]): k-=1
                opened=False; dd=0; end=None
                for j in range(i,len(ls)):
                    dd+=clean[j].count('{')-clean[j].count('}')
                    if '{' in clean[j]: opened=True
                    if opened and dd<=0: end=j; break
                if end is None: continue
            spans.append((k,end))
        if not spans: continue
        for k,end in sorted(set(spans), reverse=True):
            ls.insert(end+1,'#endif'); ls.insert(k,'#if 0 // stub: resztki dekompilacji'); disabled+=1
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    print('disabled blocks', disabled)
    total_disabled+=disabled
    if not disabled: break
print('total disabled', total_disabled)
