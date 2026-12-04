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
pairs=set()
for ls in out:
    for l in ls:
        m=re.search(r"'([A-Za-z_]\w*)' \{aka '[^']*'\} has no member named '([A-Za-z_]\w*)'", l)
        if m: pairs.add((m.group(1), m.group(2)))
print('pairs', len(pairs))
def find_struct(S):
    for f in ('types.h','autotypes.h'):
        path=os.path.join(PORT,f)
        if not os.path.exists(path): continue
        ls=open(path,encoding='utf-8',errors='replace').read().splitlines()
        for i,l in enumerate(ls):
            if re.match(r'^\s*(?:typedef\s+)?(?:struct|union)\s+'+re.escape(S)+r'\b', l) and l.rstrip().endswith('{'):
                return path, ls, i
    return None
added=0; skipped=0
for S,F in sorted(pairs):
    f=find_struct(S)
    if not f: skipped+=1; continue
    path, ls, i = f
    depth=0; j=i
    while j < len(ls):
        depth += ls[j].count('{') - ls[j].count('}')
        j += 1
        if depth <= 0: break
    body='\n'.join(ls[i:j])
    if re.search(r'\b'+re.escape(F)+r'\s*(?:;|\[)', body): continue
    ls.insert(j-1, '    GhidraExtAny %s; /* port-field */' % F)
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    added+=1
print('added', added, 'skipped', skipped)