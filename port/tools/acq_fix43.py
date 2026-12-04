import os, re, glob, collections
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)

# --- remove extern data stubs whose name is defined as a function in sources
defined = set()
for fn in files:
    t = open(fn,encoding='utf-8',errors='replace').read()
    defined |= set(re.findall(r'^(?:[A-Za-z_][\w \*&:<>,\[\]]*?)\b([A-Za-z_]\w*)\s*\(', t, re.M))
for h in ('autoext.h','globals.h'):
    p = os.path.join(PORT,h)
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = [x for x in ls if not (re.match(r'\s*extern GhidraExtAny (\w+);', x) and re.match(r'\s*extern GhidraExtAny (\w+);', x).group(1) in defined)]
    if len(o) != len(ls):
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print(h,'stubs removed',len(ls)-len(o))

# --- tagPOINT / ItemData numeric conversion
tp = os.path.join(PORT,'types.h')
t = open(tp,encoding='utf-8',errors='replace').read()
for S in ('tagPOINT','ItemData'):
    m = re.search(r'struct ' + S + r' \{', t)
    if not m: continue
    end = t.find('\n};', m.start())
    if 'operator unsigned long long' in t[m.start():end]: continue
    t = t[:end] + '\n    operator unsigned long long() const { return 0; }' + t[end:]
open(tp,'w',encoding='utf-8',newline='\n').write(t)

# --- int3 type stub
ap = os.path.join(PORT,'autotypes.h')
a = open(ap,encoding='utf-8',errors='replace').read()
if 'typedef unsigned int int3;' not in a:
    idx = a.rfind('#endif')
    a = a[:idx] + 'typedef unsigned int int3;\n' + a[idx:]
    open(ap,'w',encoding='utf-8',newline='\n').write(a)

# --- _pAtlModule as helper struct
cp = os.path.join(PORT,'compat.h')
c = open(cp,encoding='utf-8',errors='replace').read()
if 'struct GhidraAtlModule' not in c:
    c = c.replace('struct GhidraBytes16 {', '''struct GhidraAtlModule {
  undefined8 pad_0x0; undefined8 field_0x8; undefined8 field_0x10; undefined8 field_0x18;
  GhidraAtlModule& operator=(const void *) { return *this; }
  operator unsigned long long() const { return 0; }
};
struct GhidraBytes16 {''')
    open(cp,'w',encoding='utf-8',newline='\n').write(c)
ae = os.path.join(PORT,'autoext.h')
ls = open(ae,encoding='utf-8',errors='replace').read().splitlines()
ls = ['extern GhidraAtlModule _pAtlModule;' if re.match(r'\s*extern GhidraExtAny _pAtlModule;', x) else x for x in ls]
open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')

# --- source fixes
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'(\w+)::\s*\n\s*(GhidraVftable_vftable_for_\w+)', r'\2', s)
    s = re.sub(r'__operator=<[^<>]*>', '__operator_assign', s)
    s = s.replace('iVar2 = _CreateFastEnumBindCtx_4(local_14);',
                  '_CreateFastEnumBindCtx_4(local_14); iVar2 = 0;')
    s = re.sub(r'memcpy\(&(\w+), &\(\(float\)(\w+)\), sizeof\(\1\)\);', r'\1 = (float)\2;', s)
    if os.path.basename(fn) == 'UIControls__InPlaceEdit.cpp':
        s = s.replace('local_48 = (wchar_t  [2])(local_3c.right - local_3c.left);',
                      'local_48[0] = (wchar_t)(local_3c.right - local_3c.left);')
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('source fixes', n)

# --- duplicate definitions in one file -> suffix
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); ls2 = s.splitlines(); ch = False
    seen = set()
    for i, l in enumerate(ls2):
        m = re.match(r'^([A-Za-z_]\w*)\s*$', l)
        if not m: continue
        nm = m.group(1)
        if nm in seen:
            ls2[i] = nm + '_dup'; ch = True; n += 1
        else:
            seen.add(nm)
    if ch: open(fn,'w',encoding='utf-8',newline='\n').write('\n'.join(ls2)+'\n')
print('dup names', n)

# --- remaining GetProcAddressAll autoext declaration
for h in ('autoext.h',):
    p = os.path.join(PORT,h)
    ls3 = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = [x for x in ls3 if not re.match(r'\s*GhidraExtAny GetProcAddressAll\s*\(', x)]
    if len(o)!=len(ls3):
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print(h,'GetProcAddressAll removed')
