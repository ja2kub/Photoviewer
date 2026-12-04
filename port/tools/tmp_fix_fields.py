import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingDevices'
# 1) add GhidraSub helper to compat
cp = os.path.join(PORT, 'compat.h')
c = open(cp, encoding='utf-8').read()
if 'GhidraSub' not in c:
    block = '''
#include <string.h>
struct GhidraFieldRef {
  void *base; int off; int size;
  GhidraFieldRef(void *b, int o, int s) : base(b), off(o), size(s) {}
  template <typename T> operator T() const { T v{}; size_t n = sizeof(T) < (size_t)size ? sizeof(T) : (size_t)size; memcpy(&v, (char *)base + off, n); return v; }
  template <typename T> GhidraFieldRef &operator=(const T &v) { size_t n = sizeof(T) < (size_t)size ? sizeof(T) : (size_t)size; memcpy((char *)base + off, &v, n); return *this; }
};
inline GhidraFieldRef GhidraSub(void *b, int o, int s) { return GhidraFieldRef(b, o, s); }
'''
    c = c.replace('struct GhidraExtAny {', block + '\nstruct GhidraExtAny {')
    open(cp, 'w', encoding='utf-8', newline='\n').write(c)
    print('helper added')
# 2) rewrite ._N_M_ in sources
pat = re.compile(r'([A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*)*)\._(\d+)_(\d+)_')
n = 0
for fn in glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True):
    t = open(fn, encoding='utf-8', errors='replace').read()
    t2, k = pat.subn(lambda m: 'GhidraSub(&(%s), %s, %s)' % (m.group(1), m.group(2), m.group(3)), t)
    if k:
        open(fn,'w',encoding='utf-8',newline='\n').write(t2); n += k
print('rewritten fields:', n)
