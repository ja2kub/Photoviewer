import os, re, subprocess, glob
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
# 1) localeinfo rename
tp = os.path.join(PORT,'types.h')
t = open(tp, encoding='utf-8', errors='replace').read()
t = t.replace('struct localeinfo_struct {', 'struct localeinfo_struct_ghidra {')
t = t.replace('typedef struct localeinfo_struct localeinfo_struct', 'typedef struct localeinfo_struct_ghidra localeinfo_struct')
t = t.replace('typedef struct localeinfo_struct *_locale_t;', 'typedef struct localeinfo_struct_ghidra *_locale_t;')
open(tp,'w',encoding='utf-8',newline='\n').write(t)
# 2) missing members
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
        m = re.search(r"'([A-Za-z_]\w*)' \{aka '[^']*'\} has no member named '([A-Za-z_]\w*)'", l)
        if m: pairs.add((m.group(1), m.group(2)))
print('pairs', len(pairs), sorted(pairs)[:10])
def find_struct(S):
    for f in ('types.h','autotypes.h'):
        path=os.path.join(PORT,f)
        if not os.path.exists(path): continue
        ls=open(path, encoding='utf-8', errors='replace').read().splitlines()
        for i,l in enumerate(ls):
            if re.match(r'^\s*(?:typedef\s+)?(?:struct|union)\s+' + re.escape(S) + r'\b', l) and '{' in l:
                return path, ls, i
    return None
added=0
for S,M in sorted(pairs):
    if M.startswith('~') or M in ('operator=','operator[]','operator()'): continue
    f = find_struct(S)
    if not f: continue
    path, ls, i = f
    depth=0; j=i
    while j < len(ls):
        depth += ls[j].count('{') - ls[j].count('}')
        j += 1
        if depth <= 0: break
    if any(re.search(r'\b' + re.escape(M) + r'\s*\(', x) for x in ls[i:j]): continue
    ls.insert(j-1, '    template <typename... A> GhidraExtAny %s(A... a) { return {}; }' % M)
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
    added += 1
print('members added', added)