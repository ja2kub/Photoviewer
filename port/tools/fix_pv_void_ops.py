import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
# 1) array cast assignments -> memset
n=0
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=re.sub(r'^\s*(\w+) = \(undefined1\s*\[(\d+)\]\)([^;]+);', lambda m: '  memset(%s, 0, %s);' % (m.group(1), m.group(2)), s, flags=re.M)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
# 2) operator= qualified calls -> free functions
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read(); s0=s
    s=re.sub(r'\b([A-Za-z_]\w*)::operator\s*=', r'\1__operator_assign', s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s)
# stubs for operator_assign
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
names=set()
for fn in files:
    s=open(fn,encoding='utf-8',errors='replace').read()
    names |= set(re.findall(r'\b([A-Za-z_]\w*__operator_assign)\s*\(', s))
add=[x for x in sorted(names) if x not in have]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for x in add: ls.insert(idx,'GhidraExtAny %s(...);' % x)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# 3) void-value calls: change void prototypes of undefined functions
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(lambda fn: subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore').stderr.splitlines(), files))
calls=set()
for ls2 in out:
    for i,l in enumerate(ls2):
        if 'void value not ignored' not in l: continue
        for j in range(i+1,min(i+3,len(ls2))):
            if '|' in ls2[j]:
                for m in re.finditer(r'\b([A-Za-z_]\w*)\s*\(', ls2[j]): calls.add(m.group(1))
                break
for h in ('protos.h','autoext.h'):
    q=os.path.join(PORT,h)
    ls=open(q,encoding='utf-8',errors='replace').read().splitlines()
    out2=[]; ch=0
    for l in ls:
        m=re.match(r'\s*(?:void|undefined4)\s+(?:__\w+\s+)?([A-Za-z_]\w*)\s*\(', l)
        if m and m.group(1) in calls and 'void' in l:
            out2.append('GhidraExtAny %s(...);' % m.group(1)); ch+=1; continue
        out2.append(l)
    open(q,'w',encoding='utf-8',newline='\n').write('\n'.join(out2)+'\n')
print('files',n,'op stubs',len(add),'void calls',len(calls))