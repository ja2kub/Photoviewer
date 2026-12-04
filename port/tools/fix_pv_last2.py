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
pairs=set(); statics=set(); casts={}
for ls in out:
    for l in ls:
        m=re.search(r"no matching function for call to '([A-Za-z_]\w*)::([A-Za-z_]\w*)\(", l)
        if m: pairs.add((m.group(1),m.group(2)))
        m=re.search(r"'([A-Za-z_]\w*)' is not a member of '([A-Za-z_]\w*)'", l)
        if m: statics.add((m.group(2),m.group(1)))
        m=re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type .*? to type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
        if m: casts.setdefault(m.group(1), []).append((int(m.group(2)), m.group(4)))
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    for T,M in pairs:
        s=re.sub(r'\b'+re.escape(T)+r'::'+re.escape(M)+r'\s*\(', T+'__'+M+'(', s)
    for S,M in statics:
        s=re.sub(r'\b'+re.escape(S)+r'::'+re.escape(M)+r'\b', 'GhidraStatic_'+S+'_'+M, s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls))) | set(re.findall(r'extern GhidraExtAny (\w+);', '\n'.join(ls)))
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
add=0
for T,M in sorted(pairs):
    x=T+'__'+M
    if x not in have: ls.insert(idx,'GhidraExtAny %s(...);' % x); idx+=1; add+=1
for S,M in sorted(statics):
    x='GhidraStatic_'+S+'_'+M
    if x not in have: ls.insert(idx,'extern GhidraExtAny %s;' % x); idx+=1; add+=1
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# casts
cnt=0
for path, items in casts.items():
    if not os.path.exists(path): continue
    ls2=open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln,B in items:
        if 0<=ln-1<len(ls2):
            ls2[ln-1]=re.sub(r'\('+re.escape(B)+r'\)(?!\(intptr_t\))', '('+B+')(intptr_t)', ls2[ln-1]); cnt+=1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls2)+'\n')
print('files',n,'pairs',len(pairs),'statics',len(statics),'stubs',add,'casts',cnt)