import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingEngine'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
print('errors', len(errs))

# (a) zero init of an array via array cast -> memset
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'^(\s*)([A-Za-z_]\w*)\s*=\s*\(undefined1\s+\[(\d+)\]\)\s*0x?0\s*;', r'\1memset(\2, 0, \3);', s, flags=re.M)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('arrayzero files', n)

# (b) drop the placeholder struct that shadows the WinAPI function
tp = os.path.join(PORT,'types.h')
t = open(tp,encoding='utf-8',errors='replace').read()
t2 = t.replace('typedef struct DeferWindowPos DeferWindowPos, *PDeferWindowPos;\n', '')
t2 = re.sub(r'struct DeferWindowPos \{[^}]*\};\n', '', t2)
if t2 != t:
    open(tp,'w',encoding='utf-8',newline='\n').write(t2)
print('deferwindowpos removed', t2 != t)

# (c) delete conflicting variable stubs
bad = set()
for l in errs:
    m = re.search(r"error: '([^']+)' redeclared as different kind of entity", l)
    if not m: continue
    nm = re.search(r"redeclared.*", m.group(1))
    bad.add(m.group(1).split('(')[0].strip().split()[-1])
print('conflicting stubs', len(bad))
ap = os.path.join(PORT,'autoext.h')
ls = open(ap,encoding='utf-8',errors='replace').read().splitlines()
ls2 = [x for x in ls if not re.match(r'\s*extern GhidraExtAny (\w+);', x) or re.match(r'\s*extern GhidraExtAny (\w+);', x).group(1) not in bad]
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls2)+'\n')
print('stub lines removed', len(ls)-len(ls2))

# (d) GhidraExtAny extra fields
cp = os.path.join(PORT,'compat.h')
c = open(cp,encoding='utf-8',errors='replace').read()
fields = ['vftable','claim','pad_0x0','field_0x8','field_0x10','field_0x18','field_0x258','field_0x398']
add = []
for f in fields:
    if re.search(r'\b(?:undefined\d*|void \*)\s*'+re.escape(f)+r'\s*[;\[]', c): continue
    add.append('  undefined8 %s;' % f if not f.startswith('pad_') else '  undefined1 pad_0x0[8];')
if add and 'struct GhidraExtAny {' in c:
    idx = c.index('struct GhidraExtAny {')
    end = c.index('\n};', idx)
    c = c[:end] + '\n' + '\n'.join(add) + c[end:]
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('GhidraExtAny fields added', len(add))

# (e) property key structs
for S in ('_tagpropertykey','tagpropertykey'):
    pat = re.compile(r'(struct '+re.escape(S)+r' \{[^}]*)\};', re.S)
    def rep(m):
        return 'struct %s {\n    GUID fmtid;\n    undefined4 pid;\n};' % S
    t = open(tp,encoding='utf-8',errors='replace').read()
    t2 = pat.sub(rep, t, count=1)
    if t2 != t: open(tp,'w',encoding='utf-8',newline='\n').write(t2); print('propertykey fixed', S)

# (f) _eh_vector iterator type argument
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    def rep(m):
        return m.group(1) + '(int)sizeof(' + m.group(2) + ')'
    s = re.sub(r'(_eh_vector_(?:con|de)structor_iterator_\(\s*&[^,]+,\s*[^,]+,\s*[^,]+,\s*)([A-Za-z_]\w*)(\s*,)', lambda m: m.group(1)+'(int)sizeof('+m.group(2)+')'+m.group(3), s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('eh vector files', n)

# (g) GhidraQ label leftovers
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'::\s*\n?\s*__l2\w*', '', s)
    s = re.sub(r'::\s*\n?\s*_thread_safe_static_guard_0__', '_thread_safe_static_guard_0__', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('ghidraq files', n)

# (h) invalid cast -> add numeric hop
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
edits = collections.defaultdict(list)
for l in errs:
    m = re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r'(?: \{[^}]*\})? to type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
    if m: edits[m.group(1)].append((int(m.group(2)), m.group(4), m.group(5)))
print('invalid cast sites', sum(len(v) for v in edits.values()))
cnt = 0
for path, items in edits.items():
    if not os.path.exists(path): continue
    ls = open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln, A, B in items:
        if not (0 < ln <= len(ls)): continue
        pat = r'\(' + re.escape(B).replace(r'\ ', r'\s*') + r'\)(?!\((?:intptr_t|long long)\))'
        hop = '(long long)' if A.strip() == 'float' else '(intptr_t)'
        ls[ln-1], k = re.subn(pat, '('+B+')'+hop, ls[ln-1], count=1)
        cnt += k
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('invalid casts patched', cnt)
