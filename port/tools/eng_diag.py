
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore',encoding='utf-8')
    return fn, r.stderr
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
cnt=collections.Counter()
shown=0
for fn,e in out:
    for l in e.splitlines():
        m=re.match(r'^.+?:(\d+):\d+: error: (.+)$', l)
        if m:
            cnt[m.group(2)[:60]]+=1
            if shown<8:
                ln=int(m.group(1))
                src=open(fn,encoding='utf-8',errors='replace').read().splitlines()
                print(os.path.basename(fn)+':'+str(ln)+' :: '+m.group(2)[:90])
                print('    SRC:', src[ln-1].strip()[:120] if ln-1<len(src) else '?')
                shown+=1
print('--- top')
for k,v in cnt.most_common(10): print('%4d %s'%(v,k))
