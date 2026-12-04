import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
print('errors', len(errs))

names = collections.Counter()
for l in errs:
    for rx in (r"'([A-Za-z_]\w*)' was not declared in this scope",
               r"'([A-Za-z_]\w*)' has not been declared"):
        m = re.search(rx, l)
        if m: names[m.group(1)] += 1
print('undeclared', len(names))

def src_line(l):
    m = re.match(r'^(.+?):(\d+):(\d+):', l)
    if not m: return ''
    try: return open(m.group(1),encoding='utf-8',errors='replace').read().splitlines()[int(m.group(2))-1]
    except Exception: return ''

# names defined somewhere in the port sources (avoid redeclaration conflicts)
defined = set()
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read()
    defined |= set(re.findall(r'^(?:[A-Za-z_][\w \*&:<>,\[\]]*?)\b([A-Za-z_]\w*)\s*\(', s, re.M))
    defined |= set(re.findall(r'^(?:[A-Za-z_][\w \*&:<>,\[\]]*?)\b([A-Za-z_]\w*)\s*(?:=|;)', s, re.M))

types = set()
for h in ('types.h','autotypes.h','globals.h','protos.h','autoext.h','ext.h'):
    p = os.path.join(PORT,h)
    if os.path.exists(p):
        t = open(p,encoding='utf-8',errors='replace').read()
        types |= set(re.findall(r'\b(?:struct|union|class|enum)\s+([A-Za-z_]\w*)', t))
        types |= set(re.findall(r'\b([A-Za-z_]\w*)\s*\(', t))

isfunc = collections.Counter()
for l in errs:
    m = re.search(r"'([A-Za-z_]\w*)' (?:was not declared in this scope|has not been declared)", l)
    if not m: continue
    line = src_line(l)
    if re.search(r'\b' + re.escape(m.group(1)) + r'\s*\(', line): isfunc[m.group(1)] += 1

add_f, add_v = [], []
for nm, c in names.items():
    if nm in types or nm in defined: continue
    if re.match(r'^(GhidraQ_|_vftable)', nm): 
        if nm.startswith('_vftable'): continue
    (add_f if isfunc.get(nm) else add_v).append(nm)
p = os.path.join(PORT,'autoext.h')
ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
have = set(re.findall(r'GhidraExtAny (\w+)\s*\(', '\n'.join(ls))) | set(re.findall(r'extern GhidraExtAny (\w+);', '\n'.join(ls)))
idx = max((i for i,l in enumerate(ls) if l.strip()=='#endif'), default=len(ls)-1)
added = 0
for nm in sorted(set(add_f) - have):
    ls.insert(idx, 'GhidraExtAny %s(...);' % nm); idx += 1; added += 1
for nm in sorted(set(add_v) - have - set(add_f)):
    ls.insert(idx, 'extern GhidraExtAny %s;' % nm); idx += 1; added += 1
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('added funcs', len(add_f), 'vars', len(add_v), 'total new', added)
print('sample funcs', sorted(add_f)[:6])
print('sample vars', sorted(add_v)[:6])
