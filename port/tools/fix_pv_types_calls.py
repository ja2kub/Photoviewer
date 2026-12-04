import os, re, glob, subprocess
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn], capture_output=True, text=True, errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
missing=set()
for ls in out:
    for l in ls:
        m = re.search(r"'([A-Za-z_]\w*)' has not been declared", l)
        if m: missing.add(m.group(1))
# add missing types to autotypes
ap=os.path.join(PORT,'autotypes.h')
ls=open(ap, encoding='utf-8', errors='replace').read().splitlines()
known=set(re.findall(r'typedef struct (\w+)', '\n'.join(ls)))
add=[t for t in sorted(missing) if t not in known]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for t in add: ls.insert(idx, 'typedef struct %s { char _pad[0x100]; } %s;' % (t,t)); idx+=1
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
# flatten qualified calls for known types
known |= set(add)
pat = re.compile(r'\b([A-Za-z_]\w*)::([A-Za-z_]\w*)\s*\(')
pairs=set(); n=0
for fn in files:
    s=open(fn, encoding='utf-8', errors='replace').read(); s0=s
    def rep(m):
        S,M=m.group(1),m.group(2)
        if S in known: pairs.add((S,M)); return S+'__'+M+'('
        return m.group(0)
    s=pat.sub(rep,s)
    if s!=s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n+=1
p=os.path.join(PORT,'autoext.h')
ls=open(p, encoding='utf-8', errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
adds=[S+'__'+M for S,M in sorted(pairs) if S+'__'+M not in have]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for x in adds: ls.insert(idx, 'GhidraExtAny %s(...);' % x)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('types', len(add), 'pairs', len(pairs), 'stubs', len(adds))