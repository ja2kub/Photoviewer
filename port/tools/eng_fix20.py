import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingEngine'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
BT = chr(96)
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]

def src_line(l):
    m = re.match(r'^(.+?):(\d+):(\d+):', l)
    if not m: return None, 0
    try: return open(m.group(1),encoding='utf-8',errors='replace').read().splitlines(), int(m.group(2))
    except Exception: return None, 0

# ---------- 1) missing struct members (brace matched) ----------
pairs = set()
for l in errs:
    m = re.search(r"'([A-Za-z_]\w*)' \{aka '[^']*'\} has no member named '([A-Za-z_]\w*)'", l)
    if m: pairs.add((m.group(1), m.group(2)))
    m = re.search(r"'([A-Za-z_]\w*)' has no member named '([A-Za-z_]\w*)'", l)
    if m: pairs.add((m.group(1), m.group(2)))
print('member pairs', len(pairs))
headers = {}
for h in ('types.h','autotypes.h'):
    headers[h] = open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read().splitlines()
added = 0
for S, M in sorted(pairs):
    if M.startswith('~'): continue
    done = False
    for h, ls in headers.items():
        for i, l in enumerate(ls):
            if not re.match(r'^\s*(?:typedef\s+)?(?:struct|union)\s+' + re.escape(S) + r'\b[^;]*\{', l):
                continue
            depth = 0; j = i; end = None
            while j < len(ls):
                depth += ls[j].count('{') - ls[j].count('}')
                if depth <= 0: end = j; break
                j += 1
            if end is None: continue
            body = '\n'.join(ls[i:end+1])
            if re.search(r'\b' + re.escape(M) + r'\s*(?:;|\[)', body): done = True; break
            decl2 = '    undefined1 %s[8];' % M if M.startswith('pad_') else '    undefined8 %s;' % M
            ls.insert(end, decl2); added += 1; done = True; break
        if done: break
for h, ls in headers.items():
    open(os.path.join(PORT,h),'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('members added', added)

# ---------- 2) backticks / label artefacts ----------
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    while BT in s:
        i = s.index(BT); j = s.find(chr(39), i+1)
        if j < 0: break
        inner = s[i+1:j]
        flat = 'GhidraQ_' + re.sub(r'[^A-Za-z0-9_]','_',inner).strip('_')
        s = s[:i] + flat + s[j+1:]
    s = re.sub(r'::__l2\d*::', '_', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('backtick files', n)

# ---------- 3) leftover _vftable__for__ tokens ----------
vft = set(); n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'_vftable__for__([A-Za-z_]\w*)<[^;{}]*?>', r'_vftable__for__\1', s)
    def rep(m):
        vft.add(m.group(1)); return 'GhidraVftable_vftable_for_' + m.group(1)
    s = re.sub(r'_vftable__for__([A-Za-z_]\w*)', rep, s)
    s = re.sub(r'^\s*&?GhidraVftable_vftable_for_\w+;\s*$', '// vftable decl dropped', s, flags=re.M)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('vft files', n, 'new syms', len(vft))
gp = os.path.join(PORT,'globals.h'); g = open(gp,encoding='utf-8',errors='replace').read()
add = ['extern GhidraVftableAny GhidraVftable_vftable_for_%s;' % x for x in sorted(vft) if 'GhidraVftable_vftable_for_'+x not in g]
if add: open(gp,'w',encoding='utf-8',newline='\n').write(g.rstrip('\n')+'\n'+'\n'.join(add)+'\n')
print('vft globals', len(add))

# ---------- 4) member-style GhidraSub calls ----------
n = 0
pat = re.compile(r'([A-Za-z_]\w*(?:\[\d+\])?(?:(?:\.|->)[A-Za-z_]\w*(?:\[\d+\])?)*)\s*\.\s*GhidraSub\(\s*&\([^()]*\)\s*,\s*')
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = pat.sub(lambda m: 'GhidraSub(&(%s), ' % m.group(1), s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('ghidrasub files', n)

# ---------- 5) namespace qualifier stripping / flattening ----------
decl = set()
for h in ('types.h','autotypes.h','globals.h','protos.h','autoext.h','ext.h'):
    p = os.path.join(PORT,h)
    if not os.path.exists(p): continue
    t = open(p,encoding='utf-8',errors='replace').read()
    decl |= set(re.findall(r'\b(?:struct|union|class|enum)\s+([A-Za-z_]\w*)', t))
    decl |= set(re.findall(r'^\s*typedef[^;]*?\b([A-Za-z_]\w*)\s*;', t, re.M))
    decl |= set(re.findall(r'\b([A-Za-z_]\w*)\s*\(', t))
    decl |= set(re.findall(r'\b(?:extern|GhidraExtAny|void|int|long|undefined\d?|unsigned|char)\s+\**\s*([A-Za-z_]\w*)\s*[;=]', t))
def fix_qual(s):
    def rep(m):
        segs = m.group(0).split('::')
        if segs[0] in ('std','stdext'): return m.group(0)
        for k in range(1, len(segs)):
            rest = '__'.join(segs[k:])
            if rest in decl: return rest
        if segs[-1] in decl: return segs[-1]
        return '__'.join(segs)
    return re.sub(r'\b[A-Za-z_]\w*(?:::[A-Za-z_]\w*)+', rep, s)
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'(?<![\w:])::(?=[A-Za-z_])', '', s)
    s = fix_qual(s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('qualifier files', n)

# ---------- 6) template arguments on (qualified) function names ----------
toks = set()
for l in errs:
    if 'expected primary-expression' not in l and 'expected initializer' not in l: continue
    ls2, ln = src_line(l)
    if not ls2 or not (0 < ln <= len(ls2)): continue
    line = ls2[ln-1]
    for m in re.finditer(r'((?:[A-Za-z_]\w*::)*[A-Za-z_]\w*)<[^<>]*>', line):
        toks.add(m.group(0))
print('template tokens', len(toks))
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    for t in toks:
        base = t.split('<',1)[0]
        flat = '__'.join(base.split('::'))
        if 'vftable' in flat: continue
        s = s.replace(t, flat)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('template files', n)

# ---------- 7) variadic ctor for placeholder structs used in C-style casts ----------
ctors = set()
for l in errs:
    m = re.search(r"no matching function for call to '([A-Za-z_]\w*)::\1\(", l)
    if m: ctors.add(m.group(1))
print('ctor structs', len(ctors), sorted(ctors)[:8])
headers = {}
for h in ('types.h','autotypes.h'):
    headers[h] = open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read().splitlines()
addc = 0
for S in sorted(ctors):
    for h, ls in headers.items():
        hit = False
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
            ls.insert(end, '    %s() {} template <typename A> %s(A) {}' % (S, S)); addc += 1; hit = True; break
        if hit: break
for h, ls in headers.items():
    open(os.path.join(PORT,h),'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('ctors added', addc)

# ---------- 8) __security_check_cookie definitions ----------
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'^(void\s+(?:__\w+\s+)?)__security_check_cookie\s*\(', r'\1GhidraSecurityChkBody(', s, flags=re.M)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('security files', n)

# ---------- 9) missing _func_* types ----------
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
missing = set()
for l in errs:
    m = re.search(r"'(_func_\w+)' has not been declared", l)
    if m: missing.add(m.group(1))
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap,encoding='utf-8',errors='replace').read().splitlines()
have = set(re.findall(r'(_func_\w+)', '\n'.join(ls)))
idx = max((i for i,l in enumerate(ls) if l.strip()=='#endif'), default=len(ls)-1)
addt = 0
for nm in sorted(missing - have):
    ls.insert(idx, 'typedef unsigned long long (*%s)(...);' % nm); idx += 1; addt += 1
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('func typedefs', addt, sorted(missing)[:5])
