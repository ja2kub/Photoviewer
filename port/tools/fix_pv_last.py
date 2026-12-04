import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
missing=set(); pairs=set()
for ls in out:
    for i,l in enumerate(ls):
        m=re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", l)
        if m:
            n=m.group(1); src=''
            for j in range(i+1,min(i+3,len(ls))):
                if '|' in ls[j]: src=ls[j]; break
            if (n+'(') in src: missing.add(n)
        m=re.search(r"'([A-Za-z_]\w*)' is not a member of '([A-Za-z_]\w*)'", l)
        if m: pairs.add((m.group(2),m.group(1)))
# flatten member calls
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    for S,M in pairs:
        s=re.sub(r'\b'+re.escape(S)+r'::'+re.escape(M)+r'\s*\(', S+'__'+M+'(', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
# stubs
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
adds=[x for x in sorted(missing)] + [S+'__'+M for S,M in sorted(pairs)]
adds=[x for x in dict.fromkeys(adds) if x not in have]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for x in adds: ls.insert(idx,'GhidraExtAny %s(...);' % x)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('missing',len(missing),'pairs',len(pairs),'stubs',len(adds))