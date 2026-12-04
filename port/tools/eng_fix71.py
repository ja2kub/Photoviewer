
import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
PORT=os.path.join(ROOT,'port','imagingEngine')
GPP=r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'),recursive=True)+[os.path.join(PORT,'globals.cpp')]
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore',encoding='utf-8')
    return fn, r.stderr
for rnd in range(4):
    with ThreadPoolExecutor(max_workers=12) as ex:
        out=list(ex.map(comp,files))
    errs=[(fn,l) for fn,e in out for l in e.splitlines() if 'error:' in l]
    print('round',rnd,'errors',len(errs))
    if not errs: break
    per=collections.defaultdict(list)
    for fn,l in errs:
        m=re.match(r'^.+?:(\d+):\d+: error: (.+)$', l)
        if m: per[fn].append((int(m.group(1)), m.group(2)))
    n=0
    for fn,items in per.items():
        if not os.path.exists(fn): continue
        ls=open(fn,encoding='utf-8',errors='replace').read().splitlines()
        for ln,msg in sorted(items, reverse=True):
            if not (0<ln<=len(ls)): continue
            line=ls[ln-1]
            new=line
            m=re.match(r'redefinition of .*?([A-Za-z_]\w*)\s*\(', msg)
            if m:
                nm=m.group(1)
                if nm in line: new=re.sub(r'\b'+re.escape(nm)+r'\b', nm+'_v2', line, count=1)
            m=re.search(r"'([A-Za-z_]\w*_dup)' was not declared", msg)
            if m:
                nm=m.group(1)
                new=re.sub(r'\b'+re.escape(nm)+r'\b', nm[:-4], line)
            if new!=line: ls[ln-1]=new; n+=1
        open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    print('line fixes', n)
    if not n: break
