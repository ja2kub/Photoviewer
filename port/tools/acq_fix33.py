import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
# 1) make injected ctors variadic
for h in ('types.h','autotypes.h'):
    p = os.path.join(PORT,h)
    s = open(p,encoding='utf-8',errors='replace').read()
    s2 = re.sub(r'template <typename A> (\w+)\(A\) \{\}', r'template <typename... A> \1(A...) {}', s)
    if s2 != s:
        open(p,'w',encoding='utf-8',newline='\n').write(s2); print('variadic ctors in', h)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
open(os.path.join(PORT,'..','logs','acq_errs.txt'),'w',encoding='utf-8').write('\n'.join(errs))
print('errors', len(errs))
ctors = set()
for l in errs:
    m = re.search(r"no matching function for call to '([A-Za-z_]\w*)::\1\(", l)
    if m: ctors.add(m.group(1))
print('ctor structs', len(ctors), sorted(ctors)[:10])
# 2) add variadic ctors
added = 0
hh = {}
for h in ('types.h','autotypes.h'):
    hh[h] = open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read().splitlines()
for S in sorted(ctors):
    hit = False
    for h, ls in hh.items():
        for i, l in enumerate(ls):
            if not re.match(r'^\s*(?:typedef\s+)?(?:struct|union)\s+' + re.escape(S) + r'\b[^;]*\{', l): continue
            depth = 0; j = i; end = None
            while j < len(ls):
                depth += ls[j].count('{') - ls[j].count('}')
                if depth <= 0: end = j; break
                j += 1
            if end is None: continue
            body = '\n'.join(ls[i:end+1])
            if re.search(r'\b' + re.escape(S) + r'\s*\(', body): hit = True; break
            ls.insert(end, '    %s() {} template <typename... A> %s(A...) {}' % (S, S)); added += 1; hit = True; break
        if hit: break
for h, ls in hh.items():
    open(os.path.join(PORT,h),'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('ctors added', added)
