import os, re, subprocess, glob
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoViewer'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn], capture_output=True, text=True, errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
pairs=set(); missing=set()
for ls in out:
    for i,l in enumerate(ls):
        m = re.search(r"'([A-Za-z_]\w*)' is not a member of '([A-Za-z_]\w*)'", l)
        if m: pairs.add((m.group(2), m.group(1)))
        m = re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", l)
        if m:
            n=m.group(1)
            src=''
            for j in range(i+1, min(i+3,len(ls))):
                if '|' in ls[j]: src=ls[j]; break
            if (n+'(') in src: missing.add(n)
# 1) add methods inside autotypes one-line stubs / types.h multi-line
ap = os.path.join(PORT,'autotypes.h')
tp = os.path.join(PORT,'types.h')
auto = open(ap, encoding='utf-8', errors='replace').read().splitlines()
added=0; skipped=0
pairs_by_struct={}
for S,M in sorted(pairs):
    pairs_by_struct.setdefault(S,[]).append(M)
for S, ms in pairs_by_struct.items():
    pat = re.compile(r'^(\s*typedef struct ' + re.escape(S) + r' \{)(.*)(\} ' + re.escape(S) + r';\s*)$')
    done=False
    for i,l in enumerate(auto):
        m = pat.match(l)
        if m:
            body = m.group(2)
            ins = ''.join(' GhidraExtAny %s(...) { return {}; }' % M for M in ms if (M+'(') not in body)
            if ins:
                auto[i] = m.group(1) + body + ins + m.group(3); added += 1
            done=True; break
    if done: continue
    # types.h multi-line
    tls = open(tp, encoding='utf-8', errors='replace').read().splitlines()
    for i,l in enumerate(tls):
        if re.match(r'^\s*(?:typedef\s+)?(?:struct|union)\s+' + re.escape(S) + r'\b', l) and l.rstrip().endswith('{'):
            depth=0; j=i
            while j < len(tls):
                depth += tls[j].count('{') - tls[j].count('}')
                j += 1
                if depth <= 0: break
            body='\n'.join(tls[i:j])
            ins=[ '    GhidraExtAny %s(...) { return {}; }' % M for M in ms if (M+'(') not in body ]
            if ins:
                tls[j-1:j-1]=ins; added += 1
            done=True; break
    if done:
        open(tp,'w',encoding='utf-8',newline='\n').write('\n'.join(tls)+'\n')
    else: skipped += 1
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(auto)+'\n')
# 2) missing constructors -> autoext stubs
p = os.path.join(PORT,'autoext.h')
ls = open(p, encoding='utf-8', errors='replace').read().splitlines()
have = set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls)))
add = [n for n in sorted(missing) if n not in have]
idx = max(i for i,l in enumerate(ls) if l.strip()=='#endif')
for n in add: ls.insert(idx, 'GhidraExtAny %s(...);' % n)
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('pairs', len(pairs), 'structs', len(pairs_by_struct), 'added', added, 'skipped', skipped, 'missing funcs', len(add))