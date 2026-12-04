import os, re, subprocess, glob
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
redefs={}; casts={}
for ls in out:
    for l in ls:
        m=re.match(r'^(.+?):(\d+):(\d+): error: redefinition of', l)
        if m: redefs.setdefault(m.group(1), set()).add(int(m.group(2)))
        m=re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type .*? to type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
        if m: casts.setdefault(m.group(1), []).append((int(m.group(2)), m.group(4)))
# remove second definitions
rem=0
for path, lns in redefs.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln in sorted(lns, reverse=True):
        i=ln-1
        while i>0 and not ls[i].rstrip().endswith(')') and '{' not in ls[i]: i-=1
        j=i; depth=0; started=False
        while j < len(ls):
            depth += ls[j].count('{') - ls[j].count('}')
            if '{' in ls[j]: started=True
            j += 1
            if started and depth<=0: break
        del ls[i:j]; rem+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# invalid casts
cnt=0
for path, items in casts.items():
    if not os.path.exists(path): continue
    ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln,B in items:
        if 0<=ln-1<len(ls):
            ls[ln-1]=re.sub(r'\('+re.escape(B)+r'\)', '('+B+')(intptr_t)', ls[ln-1], count=1); cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('removed', rem, 'casts', cnt)