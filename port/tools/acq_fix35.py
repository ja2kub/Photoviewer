import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)

# 1) drop _func_* value stubs
ap = os.path.join(PORT,'autoext.h')
ls = open(ap,encoding='utf-8',errors='replace').read().splitlines()
o = [x for x in ls if not re.match(r'\s*(?:extern GhidraExtAny|GhidraExtAny)\s+_func_\w+\s*[;(]', x)]
open(ap,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')
print('removed func stubs', len(ls)-len(o))

# 2) define all _func_* placeholders as callable structs
alltxt = ''
for fn in files:
    alltxt += open(fn,encoding='utf-8',errors='replace').read()
funcs = sorted(set(re.findall(r'\b(_func_\w+)\b', alltxt)))
tp = os.path.join(PORT,'autotypes.h')
t = open(tp,encoding='utf-8',errors='replace').read()
have = set(re.findall(r'struct (_func_\w+) \{[^}]*operator\(\)', t))
idx = t.rfind('#endif')
add = []
for nm in funcs:
    if nm in have: continue
    add.append('struct %s { template <typename... A> GhidraExtAny operator()(A...) const { return {}; } };' % nm)
if add:
    t = t[:idx] + '\n'.join(add) + '\n' + t[idx:]
    open(tp,'w',encoding='utf-8',newline='\n').write(t)
print('func struct defs', len(add))

# 3) local_af0 dot uses (from earlier arrow rewrite)
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'\blocal_af0\s*\.', '((IMAGE_DOS_HEADER *)(void *)(uintptr_t)local_af0)->', s)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('local_af0 files', n)
