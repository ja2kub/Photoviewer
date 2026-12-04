import os, re, glob, subprocess
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
# AnyPtr operators
cp = os.path.join(PORT,'compat.h')
c = open(cp, encoding='utf-8').read()
if 'struct GhidraAnyPtr { template <typename T> operator T*() const { return nullptr; } };' in c:
    c = c.replace('struct GhidraAnyPtr { template <typename T> operator T*() const { return nullptr; } };',
'''struct GhidraAnyPtr {
  template <typename T> operator T*() const { return nullptr; }
  template <typename T> GhidraAnyPtr operator+(const T&) const { return {}; }
  template <typename T> GhidraAnyPtr operator-(const T&) const { return {}; }
  template <typename T> bool operator==(const T&) const { return false; }
  template <typename T> bool operator!=(const T&) const { return false; }
};''')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
def compile_all():
    out=[]
    for fn in files:
        r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
        out.extend(r.stderr.splitlines())
    return out
errs = compile_all()
# a) zero-arg void prototypes called with args
bad = set()
for l in errs:
    m = re.search(r"too many arguments to function 'void ([A-Za-z_]\w*)\(\)'", l)
    if m: bad.add(m.group(1))
print('zero-arg funcs:', sorted(bad))
for f in ('protos.h','autoext.h'):
    p = os.path.join(PORT,f)
    lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
    out=[]
    for l in lines:
        m = re.search(r'\b([A-Za-z_]\w*)\s*\(', l)
        if m and m.group(1) in bad: out.append('GhidraExtAny %s(...);' % m.group(1)); continue
        out.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(out)+'\n')
# b) undeclared names -> stubs
missing_funcs=set(); missing_vars=set()
for i,l in enumerate(errs):
    if 'error:' not in l: continue
    m = re.search(r"'([A-Za-z_]\w*)' was not declared in this scope", l)
    if not m: continue
    n = m.group(1)
    src=''
    for j in range(i+1, min(i+3,len(errs))):
        if '|' in errs[j]: src=errs[j]; break
    (missing_funcs if (n+'(') in src else missing_vars).add(n)
p = os.path.join(PORT,'autoext.h')
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
idx = max(i for i,l in enumerate(lines) if l.strip()=='#endif')
ins = ['GhidraExtAny %s(...);' % n for n in sorted(missing_funcs)] + ['extern GhidraExtAny %s;' % n for n in sorted(missing_vars)]
lines[idx:idx] = ins
open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(lines)+'\n')
print('added stubs', len(ins))
