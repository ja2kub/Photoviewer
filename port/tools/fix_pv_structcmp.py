import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
# generic struct comparison operators
cp=os.path.join(PORT,'compat.h')
c=open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraStructEq' not in c:
    c=c.replace('#include <string.h>', '#include <string.h>\n#include <type_traits>\ntemplate <typename T, typename = typename std::enable_if<!std::is_arithmetic<T>::value>::type> inline bool GhidraStructEq(const T &, const T &) { return false; }')
    c=c.replace('struct GhidraFieldRef {', 'template <typename T, typename = typename std::enable_if<!std::is_arithmetic<T>::value>::type> inline bool operator==(const T &a, const T &b) { return GhidraStructEq(a,b); }\ntemplate <typename T, typename = typename std::enable_if<!std::is_arithmetic<T>::value>::type> inline bool operator!=(const T &a, const T &b) { return !GhidraStructEq(a,b); }\nstruct GhidraFieldRef {')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
# missing stubs
files=glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r=subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out=list(ex.map(comp,files))
missing=set()
for ls2 in out:
    for i,l in enumerate(ls2):
        m=re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", l)
        if m:
            n=m.group(1); src=''
            for j in range(i+1,min(i+3,len(ls2))):
                if '|' in ls2[j]: src=ls2[j]; break
            missing.add((n, (n+'(') in src))
p=os.path.join(PORT,'autoext.h')
ls=open(p,encoding='utf-8',errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls))) | set(re.findall(r'extern GhidraExtAny (\w+);', '\n'.join(ls)))
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
add=0
for n,isf in sorted(missing):
    if n in have: continue
    ls.insert(idx, ('GhidraExtAny %s(...);' % n) if isf else ('extern GhidraExtAny %s;' % n)); idx+=1; add+=1
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('missing added', add)