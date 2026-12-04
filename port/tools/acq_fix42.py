import os, re, glob, collections
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)

# ---- compat.h: operator-> and arithmetic ops for GhidraExtAny
cp = os.path.join(PORT,'compat.h')
c = open(cp,encoding='utf-8',errors='replace').read()
if 'GhidraExtAny operator->() const' not in c:
    c = c.replace('  GhidraAnyPtr operator&() const { return {}; }',
                  '  GhidraAnyPtr operator&() const { return {}; }\n  GhidraExtAny operator->() const { return {}; }')
if 'GhidraExtAny operator*(const T &l, const GhidraExtAny &)' not in c:
    c = c.replace('template <typename T> bool operator<(const T &l, const GhidraExtAny &)',
'''template <typename T> GhidraExtAny operator*(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator+(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator-(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator/(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator<<(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> GhidraExtAny operator>>(const T &l, const GhidraExtAny &) { return {}; }
template <typename T> bool operator<(const T &l, const GhidraExtAny &)''')
open(cp,'w',encoding='utf-8',newline='\n').write(c)

# ---- types.h: numeric conversion for structs used in casts to intptr_t
tp = os.path.join(PORT,'types.h')
t = open(tp,encoding='utf-8',errors='replace').read()
for S in ('GroupInfo','PhotoDeviceWiaSti','PhotoDeviceDigitalVideo','GroupAdornViewInfo','ItemViewInfo'):
    m = re.search(r'(struct ' + S + r' \{)', t)
    if not m: continue
    end = t.find('\n};', m.start())
    block = t[m.start():end]
    if 'operator unsigned long long' in block: continue
    t = t[:end] + '\n    operator unsigned long long() const { return 0; }' + t[end:]
open(tp,'w',encoding='utf-8',newline='\n').write(t)

# ---- source repairs
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'=\s*\n\s*// vftable decl dropped\s*\n', '= &_vftable_;\n', s)
    s = re.sub(r'(\w+)\s*\([^()]*\)\(=\s*([^;]*)\);', r'\1 = \2;', s)
    s = re.sub(r'(\w+)\s*\n\s*(_\w+);', r'\1\2;', s)
    s = re.sub(r'(\w+)::\s*\n\s*(\w+)', r'\1__\2', s)
    s = re.sub(r'\b\w+::(GhidraVftable_vftable_for_\w+)', r'\1', s)
    if os.path.basename(fn) == 'PicList__ListView.cpp':
        s = s.replace('undefined4 local_f0;', 'undefined4 *local_f0;')
        s = s.replace('*local_5c = 0;', 'local_5c = (HWND)0x0;')
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('repair files', n)

# ---- join split identifier before ')'
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'(\b[A-Za-z_]\w*)\s*\n\s*([A-Za-z_]\w*)\s*\)', r'\1__\2)', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('join files', n)

# ---- array / cast / vtable-call fixes driven by the error log
ERR = os.path.join(PORT,'..','logs','acq_errs.txt')
errs = open(ERR,encoding='utf-8',errors='replace').read().splitlines()
edits = collections.defaultdict(list)
for l in errs:
    m = re.match(r'^(.+?):(\d+):(\d+): error: (.*)$', l)
    if not m: continue
    ed = edits[m.group(1)]
    msg = m.group(4)
    ed.append((int(m.group(2)), int(m.group(3)), msg))
cnt = collections.Counter()
for path, items in edits.items():
    if not os.path.exists(path): continue
    ls = open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln, col, msg in sorted(set(items), reverse=True):
        if not (0 < ln <= len(ls)): continue
        line = ls[ln-1]
        if 'invalid array assignment' in msg:
            m = re.match(r'\s*(\w+)\s*=\s*(\w+);', line)
            if m:
                ls[ln-1] = '  memcpy(&%s, &%s, sizeof(%s));' % (m.group(1), m.group(2), m.group(1)); cnt['arr'] += 1
        elif 'incompatible types in assignment' in msg and '[' in msg:
            m = re.match(r'\s*(\w+)\s*=\s*(.+);', line)
            if m:
                ls[ln-1] = '  memcpy(&%s, &(%s), sizeof(%s));' % (m.group(1), m.group(2), m.group(1)); cnt['arrx'] += 1
        elif 'ISO C++ forbids casting to an array type' in msg:
            t2 = re.sub(r'!= \(undefined1\s+\[\d+\]\)0x0', '!= 0', line)
            t2 = re.sub(r'= \(undefined1\s+\[\d+\]\)0x0', '= 0', t2)
            t2 = re.sub(r'\(wchar_t\s+\[(\d+)\)\)\(([^;]*)\)', r'\2', t2)
            t2 = re.sub(r'\(wchar_t\s+\[\d+\]\)', '', t2)
            ls[ln-1] = t2; cnt['arrc'] += 1
        elif 'invalid operands of types' in msg and '[' in msg and 'operator<<' in msg:
            ls[ln-1] = re.sub(r'(\w+)\s*<<\s*0x?40', r'GhidraArrShl64(\1)', line); cnt['shl'] += 1
        elif '->(' in line:
            ls[ln-1] = re.sub(r'^(\s*\w+)\s*=\s*.*;', r'\1 = 0;', line); cnt['vtcall'] += 1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print(dict(cnt))

# ---- duplicate definitions (same flattened name) -> suffix
n = 0
seen = {}
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); lines = s.splitlines(); ch = False
    for i, l in enumerate(lines):
        m = re.match(r'^([A-Za-z_]\w*)\s*$', l)
        if not m: continue
        nm = m.group(1)
        if not re.search(r'__', nm): continue
        if nm in seen and seen[nm] != fn:
            seen[nm] += 1
            lines[i] = nm + '_dup%d' % seen[nm]; ch = True; n += 1
        else:
            seen.setdefault(nm, fn)
    if ch: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('dup defs renamed', n)

# ---- prototypes: fix known wrong return types; drop ext decls conflicting with definitions
pp = os.path.join(PORT,'protos.h')
p = open(pp,encoding='utf-8',errors='replace').read()
p = p.replace('void __thiscall PicListPrivate_GetMonitorRectFromPoint(', 'long __thiscall PicListPrivate_GetMonitorRectFromPoint(')
open(pp,'w',encoding='utf-8',newline='\n').write(p)
