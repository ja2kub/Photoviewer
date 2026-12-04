import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
def dump():
    with ThreadPoolExecutor(max_workers=12) as ex:
        out = list(ex.map(comp, files))
    e = [l for ls in out for l in ls if 'error:' in l]
    open(os.path.join(PORT,'..','photoAcq','logs_dummy'),'w').close()
    return e

# 1) typedefs for all _func_* tokens used in sources / protos
need = set()
for fn in files:
    need |= set(re.findall(r'\b(_func_\w+)\b', open(fn,encoding='utf-8',errors='replace').read()))
need |= set(re.findall(r'\b(_func_\w+)\b', open(os.path.join(PORT,'protos.h'),encoding='utf-8',errors='replace').read()))
ap = os.path.join(PORT,'autotypes.h')
ls = open(ap,encoding='utf-8',errors='replace').read().splitlines()
have = set(re.findall(r'\b(_func_\w+)\b', '\n'.join(ls)))
idx = max((i for i,x in enumerate(ls) if x.strip()=='#endif'), default=len(ls)-1)
add = sorted(need - have)
for nm in add:
    ls.insert(idx, 'typedef unsigned long long (*%s)(...);' % nm); idx += 1
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('func typedefs', len(add), add[:6])

# 2) split GhidraQ identifiers
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'(GhidraQ_\w+)\s*\n\s*(\w)', lambda m: m.group(1) + '_' + m.group(2), s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('ghidraq join files', n)

# 3) declare all GhidraQ identifiers
decl_text = ''
for h in ('types.h','autotypes.h','globals.h','protos.h','autoext.h','ext.h'):
    decl_text += open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read()
q = set()
for fn in files:
    q |= set(re.findall(r'\b(GhidraQ_\w+)\b', open(fn,encoding='utf-8',errors='replace').read()))
missing = sorted(x for x in q if not re.search(r'\b'+re.escape(x)+r'\b', decl_text))
gp = os.path.join(PORT,'autoext.h')
g = open(gp,encoding='utf-8',errors='replace').read().splitlines()
idx = max((i for i,x in enumerate(g) if x.strip()=='#endif'), default=len(g)-1)
for nm in missing:
    g.insert(idx, 'extern GhidraExtAny %s;' % nm); idx += 1
open(gp,'w',encoding='utf-8',newline='\n').write('\n'.join(g)+'\n')
print('GhidraQ declared', len(missing))

# 4) unnamed-type destructor definitions
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'([A-Za-z_]\w*)\s*::\s*\n?\s*~\s*<\s*\1\s*>', r'GhidraDtor_\1', s)
    s = re.sub(r'([A-Za-z_]\w*)\s*::\s*\n?\s*~\s*<\s*\1\s*>', r'GhidraDtor_\1', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('unnamed dtor files', n)

# 5) variadic ctors for structs in fresh no-matching errors + arrow fixes + casts
for round_ in range(3):
    errs = dump()
    if round_ == 0:
        open(os.path.join(PORT,'..','logs','acq_errs.txt'),'w',encoding='utf-8').write('\n'.join(errs))
    ctors = set()
    arrow = collections.defaultdict(list)
    icast = collections.defaultdict(list)
    conv = collections.defaultdict(list)
    for l in errs:
        m = re.search(r"no matching function for call to '([A-Za-z_]\w*)::\1\(", l)
        if m: ctors.add(m.group(1))
        m = re.match(r'^(.+?):(\d+):(\d+): error: base operand of ' + chr(39) + r'->' + chr(39) + r' is not a pointer', l)
        if m: arrow[m.group(1)].append((int(m.group(2)), int(m.group(3))))
        m = re.match(r'^(.+?):(\d+):(\d+): error: invalid cast from type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r'(?: \{[^}]*\})? to type ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39), l)
        if m: icast[m.group(1)].append((int(m.group(2)), m.group(4), m.group(5)))
        m = re.match(r'^(.+?):(\d+):(\d+): error: cannot convert ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r'(?: \{[^}]*\})? to ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r',? ?(?:in assignment)?', l)
        if m and 'initialization' not in l: conv[m.group(1)].append((int(m.group(2)), int(m.group(3)), m.group(5)))
    print('round', round_, 'ctors', len(ctors), 'arrow', sum(len(v) for v in arrow.values()), 'icast', sum(len(v) for v in icast.values()), 'conv', sum(len(v) for v in conv.values()))
    # ctors
    added = 0
    if ctors:
        hh = {}
        for h in ('types.h','autotypes.h'):
            hh[h] = open(os.path.join(PORT,h),encoding='utf-8',errors='replace').read().splitlines()
        for S in sorted(ctors):
            hit = False
            for h, ls2 in hh.items():
                for i, l in enumerate(ls2):
                    if not re.match(r'^\s*(?:typedef\s+)?(?:struct|union)\s+' + re.escape(S) + r'\b[^;]*\{', l): continue
                    depth = 0; j = i; end = None
                    while j < len(ls2):
                        depth += ls2[j].count('{') - ls2[j].count('}')
                        if depth <= 0: end = j; break
                        j += 1
                    if end is None: continue
                    body = '\n'.join(ls2[i:end+1])
                    if re.search(r'\b' + re.escape(S) + r'\s*\(', body): hit = True; break
                    ls2.insert(end, '    %s() {} template <typename A> %s(A) {}' % (S, S)); added += 1; hit = True; break
                if hit: break
        for h, ls2 in hh.items():
            open(os.path.join(PORT,h),'w',encoding='utf-8',newline='\n').write('\n'.join(ls2)+'\n')
    # arrow -> dot
    acnt = 0
    for path, items in arrow.items():
        ls2 = open(path,encoding='utf-8',errors='replace').read().splitlines()
        for ln, col in sorted(set(items), reverse=True):
            if not (0 < ln <= len(ls2)): continue
            line = ls2[ln-1]
            p = line.find('->', max(0, col-3))
            if p < 0: p = line.find('->')
            if p >= 0:
                ls2[ln-1] = line[:p] + '.' + line[p+2:]; acnt += 1
        open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls2)+'\n')
    # invalid casts
    icnt = 0
    for path, items in icast.items():
        ls2 = open(path,encoding='utf-8',errors='replace').read().splitlines()
        for ln, A, B in sorted(set(items), reverse=True):
            if not (0 < ln <= len(ls2)): continue
            pat = r'\(' + re.escape(B).replace(r'\ ', r'\s*') + r'\)(?!\((?:intptr_t|long long)\))'
            hop = '(long long)' if A.strip() == 'float' else '(intptr_t)'
            ls2[ln-1], k = re.subn(pat, '('+B+')'+hop, ls2[ln-1], count=1); icnt += k
        open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls2)+'\n')
    # conversions
    ccnt = 0
    for path, items in conv.items():
        ls2 = open(path,encoding='utf-8',errors='replace').read().splitlines()
        for ln, col, B in sorted(set(items), reverse=True):
            if not (0 < ln <= len(ls2)): continue
            line = ls2[ln-1]; start = max(0, col-1); semi = line.rfind(';')
            if semi > start:
                rhs = line[start:semi]
                ls2[ln-1] = line[:start] + '(' + B + ')(' + rhs + ')' + line[semi:]; ccnt += 1
        open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls2)+'\n')
    print('  applied ctors', added, 'arrows', acnt, 'icast', icnt, 'conv', ccnt)
    if not (added or acnt or icnt or ccnt): break
