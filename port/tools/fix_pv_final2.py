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
missing=set(); statics=set()
for ls in out:
    for i,l in enumerate(ls):
        m=re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", l)
        if m: missing.add(m.group(1))
        m=re.search(r"'([A-Za-z_]\w*)' is not a member of '([A-Za-z_]\w*)'", l)
        if m: statics.add((m.group(2),m.group(1)))
# A) function stubs
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
adds=[n for n in sorted(missing) if n not in have]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for n in adds: ls.insert(idx,'GhidraExtAny %s(...);' % n)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# B) static members -> globals
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    for S,M in statics:
        s=re.sub(r'\b'+re.escape(S)+r'::'+re.escape(M)+r'\b(?!\s*\()', 'GhidraStatic_'+S+'_'+M, s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+);', '\n'.join(ls)))
adds=[ 'GhidraStatic_'+S+'_'+M for S,M in sorted(statics) if 'GhidraStatic_'+S+'_'+M not in have ]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for x in adds: ls.insert(idx,'extern GhidraExtAny %s;' % x)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# C) _func typedefs return value
for f in ('types.h','autotypes.h'):
    q=os.path.join(PORT,f)
    t=open(q,encoding='utf-8',errors='replace').read()
    t=re.sub(r'typedef void \(\*(_func_\w+)\)\([^)]*\);', r'typedef unsigned long long (*\1)(...);', t)
    t=re.sub(r'typedef struct (_func_\w+) \{ char _pad\[0x100\]; \} \1;', r'typedef unsigned long long (*\1)(...);', t)
    open(q,'w',encoding='utf-8',newline='\n').write(t)
print('missing',len(adds),'statics',len(statics),'files',n)