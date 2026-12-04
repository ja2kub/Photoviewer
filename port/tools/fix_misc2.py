import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoBase'
# 1) sanitize GhidraQ_ :: names
n=0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read()
    t2 = re.sub(r'GhidraQ_[A-Za-z0-9_:]*', lambda m: m.group(0).replace('::','_'), t)
    if t2 != t: open(fn,'w',encoding='utf-8',newline='\n').write(t2); n+=1
print('ghidraQ patched files', n)
# 2) variadic except handler and activate ctx
for f in ('protos.h','autoext.h'):
    p = os.path.join(PORT,f)
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out=[]
    for l in lines:
        if re.search(r'\b(__except_handler4_common|_IsolationAwareActivateActCtx_8|_IsolationAwareDeactivateActCtx_8)\s*\(', l):
            m = re.search(r'\b(__except_handler4_common|_IsolationAwareActivateActCtx_8|_IsolationAwareDeactivateActCtx_8)\b', l)
            out.append('GhidraExtAny %s(...);' % m.group(1)); continue
        out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# 3) SIMD temp arrays to GhidraExtAny
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read()
    t2, k = re.subn(r'undefined1 (auVar\d+) \[16\];', r'GhidraExtAny \1;', t)
    if k: open(fn,'w',encoding='utf-8',newline='\n').write(t2)
# 4) reverse operators
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'operator<(const T &lhs, const GhidraExtAny' not in c:
    block = 'template <typename T> bool operator<(const T &l, const GhidraExtAny &) { return false; }\ntemplate <typename T> bool operator>(const T &l, const GhidraExtAny &) { return false; }\ntemplate <typename T> bool operator==(const T &l, const GhidraExtAny &) { return false; }\ntemplate <typename T> bool operator!=(const T &l, const GhidraExtAny &) { return false; }\ntemplate <typename T> GhidraExtAny operator+(const T &l, const GhidraExtAny &) { return {}; }\ntemplate <typename T> GhidraExtAny operator-(const T &l, const GhidraExtAny &) { return {}; }\n'
    c = c.replace('struct GhidraFieldRef {', block + 'struct GhidraFieldRef {')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
print('patched')