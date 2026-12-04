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
pairs=set()
for ls in out:
    for l in ls:
        m = re.search(r"'([A-Za-z_]\w*)' is not a member of '([A-Za-z_]\w*)'", l)
        if m: pairs.add((m.group(2), m.group(1)))
# remove added member functions
for f in ('types.h','autotypes.h'):
    p=os.path.join(PORT,f)
    ls=open(p, encoding='utf-8', errors='replace').read().splitlines()
    out2=[l for l in ls if not re.search(r'GhidraExtAny \w+\(\.\.\.\) \{ return \{\}; \}', l)]
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out2)+'\n')
# flatten pairs in sources and add stubs
for fn in files:
    s=open(fn, encoding='utf-8', errors='replace').read(); s0=s
    for S,M in pairs:
        s = re.sub(r'\b' + re.escape(S) + r'::' + re.escape(M) + r'\s*\(', S + '__' + M + '(', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s)
p=os.path.join(PORT,'autoext.h')
ls=open(p, encoding='utf-8', errors='replace').read().splitlines()
have=set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
add=[S+'__'+M for S,M in sorted(pairs) if S+'__'+M not in have]
idx=max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for n in add: ls.insert(idx, 'GhidraExtAny %s(...);' % n)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('pairs', len(pairs), 'stubs', len(add))