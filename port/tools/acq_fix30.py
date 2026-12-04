import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)

# (b) unnamed_type dtor syntax
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'([A-Za-z_]\w*)::~\s*<\s*\1\s*>', r'GhidraDtor_\1', s)
    s = re.sub(r'([A-Za-z_]\w*)::~\s*<\s*\1\s*>', r'GhidraDtor_\1', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('dtor syntax files', n)

# (c) rejoin split GhidraQ identifiers
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'(GhidraQ_\w+_)\s*\n\s*(_thread_safe_static_guard_0__)', r'\1\2', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('ghidraq rejoin files', n)

# (d) DeferWindowPos type renamed to avoid shadowing the WinAPI function
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'\bDeferWindowPos\b(?=\s*\*)', 'DeferWindowPos_t', s)
    s = re.sub(r'\(DeferWindowPos\)', '(DeferWindowPos_t)', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('deferwindowpos type files', n)
tp = os.path.join(PORT,'types.h')
t = open(tp,encoding='utf-8',errors='replace').read()
if 'struct DeferWindowPos_t' not in t:
    t = t.rstrip('\n') + '\n\nstruct DeferWindowPos_t { DeferWindowPos_t() {} template <typename A> DeferWindowPos_t(A) {} };\n'
    open(tp,'w',encoding='utf-8',newline='\n').write(t)
print('deferwindowpos_t struct added')

# (e) self-call ctor idiom -> memcpy
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    def rep(m):
        return 'memcpy(self, param_1, sizeof(*self));'
    s = re.sub(r'(\w+)\s*\(\s*self\s*,\s*param_1\s*\)\s*;', rep, s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('self-call files', n)

# (j) prototypes with pointer-to-function-pointer params
pp = os.path.join(PORT,'protos.h')
p = open(pp,encoding='utf-8',errors='replace').read()
p2 = re.sub(r'(_func_\w+)\s*\*\s*(param_\d+)', r'void *\2', p)
if p2 != p: open(pp,'w',encoding='utf-8',newline='\n').write(p2)
print('protos funcptr fixed', p2 != p)

# (f) cannot convert in assignment -> cast RHS
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
errs = [l for ls in out for l in ls if 'error:' in l]
edits = collections.defaultdict(list)
for l in errs:
    m = re.match(r'^(.+?):(\d+):(\d+): error: cannot convert ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r'(?: \{[^}]*\})? to ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r' in assignment', l)
    if m: edits[m.group(1)].append((int(m.group(2)), int(m.group(3)), m.group(5)))
print('assign converts', sum(len(v) for v in edits.values()))
cnt = 0
for path, items in edits.items():
    if not os.path.exists(path): continue
    ls = open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln, col, B in sorted(set(items), reverse=True):
        if not (0 < ln <= len(ls)): continue
        line = ls[ln-1]; start = max(0, col-1); semi = line.rfind(';')
        if semi > start:
            rhs = line[start:semi]
            ls[ln-1] = line[:start] + '(' + B + ')(' + rhs + ')' + line[semi:]
            cnt += 1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('assign casts applied', cnt)
