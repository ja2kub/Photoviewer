import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
def errs():
    with ThreadPoolExecutor(max_workers=12) as ex:
        out = list(ex.map(comp, files))
    return [l for ls in out for l in ls if 'error:' in l]

E = errs()
print('errors', len(E))
names = collections.Counter()
for l in E:
    for rx in (r"'([A-Za-z_]\w*)' was not declared in this scope", r"'([A-Za-z_]\w*)' has not been declared"):
        m = re.search(rx, l)
        if m: names[m.group(1)] += 1
print('undeclared', len(names))
alltxt = ''
for fn in files: alltxt += open(fn,encoding='utf-8',errors='replace').read()
decl_text = ''
for h in ('types.h','autotypes.h','globals.h','protos.h','autoext.h','ext.h'):
    decl_text += open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read()
add_f, add_v = [], []
for nm in names:
    if re.search(r'\b'+re.escape(nm)+r'\b', decl_text): continue
    (add_f if re.search(r'\b'+re.escape(nm)+r'\s*\(', alltxt) else add_v).append(nm)
ae = os.path.join(PORT,'autoext.h')
ls = open(ae,encoding='utf-8',errors='replace').read().splitlines()
idx = max((i for i,x in enumerate(ls) if x.strip()=='#endif'), default=len(ls)-1)
for nm in sorted(add_f): ls.insert(idx, 'GhidraExtAny %s(...);' % nm); idx += 1
for nm in sorted(add_v): ls.insert(idx, 'extern GhidraExtAny %s;' % nm); idx += 1
open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('stubs added f', len(add_f), 'v', len(add_v))

# remove stubs that now conflict
for rnd in range(3):
    E = errs()
    bad = set()
    for l in E:
        m = re.search(r"error: '([^']+)' (?:redeclared as different kind of entity|redefinition of)", l)
        if not m: continue
        nm = re.search(r'([A-Za-z_]\w*)\s*\(', m.group(1))
        bad.add(nm.group(1) if nm else m.group(1))
        if not nm: bad.add(m.group(1).split('(')[0].split()[-1])
    for l in E:
        m = re.search(r"ambiguating new declaration of '([^']+)'", l)
        if m:
            nm = re.search(r'([A-Za-z_]\w*)\s*\(', m.group(1))
            if nm: bad.add(nm.group(1))
    print('round', rnd, 'conflicts', len(bad), 'errors', len(E))
    if not bad: break
    ls = open(ae,encoding='utf-8',errors='replace').read().splitlines()
    o = [x for x in ls if not any(re.search(r'\b' + re.escape(b) + r'\b', x) for b in bad)]
    open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')
