import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
errs = open(os.path.join(PORT,'..','logs','acq_errs.txt'),encoding='utf-8',errors='replace').read().splitlines()

# 1) remove all stubs for redeclared names
bad = set()
for l in errs:
    m = re.search(r"error: '([^']+)' redeclared as different kind of entity", l)
    if not m: continue
    nm = re.search(r'([A-Za-z_]\w*)\s*\(', m.group(1))
    if nm: bad.add(nm.group(1))
for h in ('protos.h','autoext.h'):
    p = os.path.join(PORT,h)
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = [x for x in ls if not any(re.search(r'\b'+re.escape(b)+r'\b', x) for b in bad)]
    if len(o) != len(ls):
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print(h, 'removed', len(ls)-len(o))

# 2) GhidraExtAny extra members
cp = os.path.join(PORT,'compat.h')
c = open(cp,encoding='utf-8',errors='replace').read()
extra = []
for f, decl in (('Data1','undefined4 Data1;'),('Data2','undefined2 Data2;'),('Data3','undefined2 Data3;'),('Data4','undefined1 Data4[8];')):
    if not re.search(r'\b'+f+r'\s*[;\[]', c): extra.append('  ' + decl)
if extra:
    i = c.index('struct GhidraExtAny {')
    end = c.index('\n};', i)
    c = c[:end] + '\n' + '\n'.join(extra) + c[end:]
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('GhidraExtAny extra', len(extra))

# 3) protos that are void but used as values
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
open(os.path.join(PORT,'..','logs','acq_errs.txt'),'w',encoding='utf-8').write('\n'.join(errs))
print('errors', len(errs))
calls = set()
for l in errs:
    if 'void value not ignored' not in l: continue
    m = re.match(r'^(.+?):(\d+):(\d+):', l)
    if not m: continue
    try: src = open(m.group(1),encoding='utf-8',errors='replace').read().splitlines()[int(m.group(2))-1]
    except Exception: continue
    ids = re.findall(r'\b([A-Za-z_]\w*)\s*\(', src)
    calls |= set(ids)
print('void calls', len(calls))
for h in ('protos.h','autoext.h'):
    p = os.path.join(PORT,h)
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = []; ch = 0
    for x in ls:
        m = re.match(r'\s*void\s+(?:__\w+\s+)?([A-Za-z_]\w*)\s*\(', x)
        if m and m.group(1) in calls:
            o.append('GhidraExtAny %s(...);' % m.group(1)); ch += 1; continue
        o.append(x)
    if ch:
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print(h, 'void->ext', ch)

# 4) remaining multi-cast lines: patch next plain cast occurrence
for round_ in range(2):
    with ThreadPoolExecutor(max_workers=12) as ex:
        out = list(ex.map(comp, files))
    errs = [l for ls in out for l in ls if 'error:' in l]
    ed = collections.defaultdict(list)
    for l in errs:
        m = re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r'(?: \{[^}]*\})? to type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
        if m: ed[m.group(1)].append((int(m.group(2)), m.group(4), m.group(5)))
    cnt = 0
    for path, items in ed.items():
        ls = open(path,encoding='utf-8',errors='replace').read().splitlines()
        for ln, A, B in sorted(set(items), reverse=True):
            if not (0 < ln <= len(ls)): continue
            hop = '(long long)' if A.strip() == 'float' else '(intptr_t)'
            pat = r'\(\s*' + re.escape(B).replace(r'\*', r'\s*\*') + r'\s*\)(?!\s*\()'
            ls[ln-1], k = re.subn(pat, '('+B+')'+hop, ls[ln-1], count=1); cnt += k
        open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    print('round', round_, 'extra casts', cnt)
    if not cnt: break
