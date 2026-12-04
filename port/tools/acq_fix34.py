import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)

# (a) opaque _func_ structs -> proper function-pointer typedefs
for h in ('autotypes.h','types.h'):
    p = os.path.join(PORT,h)
    s = open(p,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'typedef struct (_func_\w+) \1;\n', '', s)
    open(p,'w',encoding='utf-8',newline='\n').write(s)
    if s != s0: print('opaque func typedefs removed from', h)

# (b) GhidraSub duplicate prototypes
for h in ('protos.h','autoext.h'):
    p = os.path.join(PORT,h)
    s = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = [x for x in s if not re.match(r'\s*(?:GhidraExtAny|void)\s+GhidraSub\s*\(', x)]
    if len(o) != len(s):
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print('GhidraSub proto removed from', h)

# (c) vtable call syntax
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'\w+(?:(?:->|\.)\w+)*->lpVtbl->\([^()]*\)\([^;]*\)', '0', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('lpVtbl files', n)

# (d) non-class arrow operands for DOS header fields
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    def rep(m):
        v = m.group(1)
        return '((IMAGE_DOS_HEADER *)(void *)(uintptr_t)' + v + ')->'
    s = re.sub(r'\b(local_af0|local_af0\b)\s*->', rep, s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('dos header files', n)

# (e) Class::localvar references -> bare identifier
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'\b[A-Za-z_]\w*::((?:local_\w+|pu?Var\d+|pcVar\d+|piVar\d+|p\w+Var\d+|aEStack_\w+|uStack_\w+|iStack_\w+))\b', r'\1', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('class local refs files', n)

# (f) garbled 'NAME (TYPE*)(...)' expressions -> 0
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'=\s*[A-Za-z_]\w*\s*\([^()]*\*\s*\)\s*\([^;]*\);', '= 0;', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('garbled expr files', n)

def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
open(os.path.join(PORT,'..','logs','acq_errs.txt'),'w',encoding='utf-8').write('\n'.join(errs))
print('errors now', len(errs))

# (g) invalid cast, flexible type spelling
edits = collections.defaultdict(list)
for l in errs:
    m = re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r'(?: \{[^}]*\})? to type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
    if m: edits[m.group(1)].append((int(m.group(2)), m.group(4), m.group(5)))
cnt = 0
for path, items in edits.items():
    ls = open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln, A, B in sorted(set(items), reverse=True):
        if not (0 < ln <= len(ls)): continue
        pat = r'\(\s*' + re.escape(B).replace(r'\*', r'\s*\*') + r'\s*\)(?!\((?:intptr_t|long long|uintptr_t)\))'
        hop = '(long long)' if A.strip() == 'float' else '(intptr_t)'
        ls[ln-1], k = re.subn(pat, '('+B+')'+hop, ls[ln-1], count=1); cnt += k
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('invalid casts patched', cnt)

# (h) stubs for still undeclared names
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
names = collections.Counter()
for l in errs:
    for rx in (r"'([A-Za-z_]\w*)' was not declared in this scope", r"'([A-Za-z_]\w*)' has not been declared"):
        m = re.search(rx, l)
        if m: names[m.group(1)] += 1
def src_line(l):
    m = re.match(r'^(.+?):(\d+):(\d+):', l)
    if not m: return ''
    try: return open(m.group(1),encoding='utf-8',errors='replace').read().splitlines()[int(m.group(2))-1]
    except Exception: return ''
decl_text = ''
for h in ('types.h','autotypes.h','globals.h','protos.h','autoext.h','ext.h'):
    decl_text += open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read()
defined = set()
for fn in files:
    t = open(fn,encoding='utf-8',errors='replace').read()
    defined |= set(re.findall(r'^(?:[A-Za-z_][\w \*&:<>,\[\]]*?)\b([A-Za-z_]\w*)\s*\(', t, re.M))
isfunc = collections.Counter()
for l in errs:
    m = re.search(r"'([A-Za-z_]\w*)' (?:was not declared in this scope|has not been declared)", l)
    if m and re.search(r'\b'+re.escape(m.group(1))+r'\s*\(', src_line(l)): isfunc[m.group(1)] += 1
gf, gv = [], []
for nm in names:
    if nm in defined: continue
    if re.search(r'\b'+re.escape(nm)+r'\b', decl_text): continue
    (gf if isfunc.get(nm) else gv).append(nm)
gp = os.path.join(PORT,'autoext.h')
g = open(gp,encoding='utf-8',errors='replace').read().splitlines()
idx = max((i for i,x in enumerate(g) if x.strip()=='#endif'), default=len(g)-1)
for nm in sorted(gf): g.insert(idx, 'GhidraExtAny %s(...);' % nm); idx += 1
for nm in sorted(gv): g.insert(idx, 'extern GhidraExtAny %s;' % nm); idx += 1
open(gp,'w',encoding='utf-8',newline='\n').write('\n'.join(g)+'\n')
print('stubs added funcs', len(gf), 'vars', len(gv))
