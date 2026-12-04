import os, re, glob, subprocess, collections
from concurrent.futures import ThreadPoolExecutor
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\imagingEngine'
GPP = r'C:\msys64\ucrt64\bin\g++.exe'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)

# --- 1) compat.h: _vftable_ as GhidraVftableAny (address converts to any pointer/int)
cp = os.path.join(PORT,'compat.h')
c = open(cp,encoding='utf-8',errors='replace').read()
c = c.replace('extern void *_vftable_;\n', '')
old_struct = '''struct GhidraVftableAny {
  struct Ptr { template <typename T> operator T*() const { return nullptr; } };
  Ptr operator&() const { return {}; }
};'''
new_struct = '''struct GhidraVftablePtr {
  template <typename T> operator T*() const { return nullptr; }
  operator unsigned int() const { return 0; }
};
struct GhidraVftableAny {
  struct Ptr { template <typename T> operator T*() const { return nullptr; } operator unsigned int() const { return 0; } };
  Ptr operator&() const { return {}; }
};
extern GhidraVftableAny _vftable_;'''
if old_struct in c and 'GhidraVftablePtr' not in c:
    c = c.replace(old_struct, new_struct)
open(cp,'w',encoding='utf-8',newline='\n').write(c)

# --- 2) sources: Class::_vftable_ -> _vftable_ ; Class::_vftable__for__X -> GhidraVftable_vftable_for_X
vft_for = set()
renamed = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'([A-Za-z_]\w*)::_vftable__for__([\w]+)',
               lambda m: (vft_for.add(m.group(2)), 'GhidraVftable_vftable_for_'+m.group(2))[1], s)
    s = re.sub(r'([A-Za-z_]\w*)::_vftable_\b', '_vftable_', s)
    if s != s0:
        open(fn,'w',encoding='utf-8',newline='\n').write(s); renamed += 1
print('vftable source files changed', renamed, 'vft_for', len(vft_for))

# declare the per-class vftable globals
gp = os.path.join(PORT,'globals.h')
g = open(gp,encoding='utf-8',errors='replace').read()
add = []
for x in sorted(vft_for):
    name = 'GhidraVftable_vftable_for_'+x
    if name not in g:
        add.append('extern GhidraVftableAny %s;' % name)
if add:
    g = g.rstrip('\n') + '\n' + '\n'.join(add) + '\n'
    open(gp,'w',encoding='utf-8',newline='\n').write(g)
print('globals added', len(add))

# --- 3) destructor names: Class::dtor_Class -> flattened free function
sym = set()
for h in ('protos.h','autoext.h'):
    p = os.path.join(PORT,h)
    if not os.path.exists(p): continue
    for m in re.finditer(r'\b([A-Za-z_]\w*__dtor_[A-Za-z_]\w*)\s*\(', open(p,encoding='utf-8',errors='replace').read()):
        sym.add(m.group(1))
def dtor_repl(m):
    cls = m.group(1)
    cands = [s for s in sym if s.endswith('__dtor_'+cls)]
    if len(cands) == 1: return cands[0]
    return m.group(0)
dn = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'\b([A-Za-z_]\w*)::(dtor_[A-Za-z_]\w*)', dtor_repl, s)
    if s != s0:
        open(fn,'w',encoding='utf-8',newline='\n').write(s); dn += 1
print('dtor files changed', dn)

# --- 4) functions declared void but called for value -> GhidraExtAny NAME(...);
decl = {}
for h in ('protos.h','autoext.h'):
    p = os.path.join(PORT,h)
    if not os.path.exists(p): continue
    for i,l in enumerate(open(p,encoding='utf-8',errors='replace').read().splitlines()):
        m = re.match(r'\s*void\s+(?:__\w+\s+)?([A-Za-z_]\w*)\s*\(', l)
        if m: decl.setdefault(m.group(1), []).append(h)
def comp(fn):
    r = subprocess.run([GPP,'-fsyntax-only','-fpermissive','-w','-I'+PORT,fn],capture_output=True,text=True,errors='ignore')
    return r.stderr.splitlines()
with ThreadPoolExecutor(max_workers=12) as ex:
    out = list(ex.map(comp, files))
calls = set()
for ls in out:
    for l in ls:
        if 'void value not ignored' not in l: continue
        m = re.match(r'^(.+?):(\d+):(\d+):', l)
        if not m: continue
        try: src = open(m.group(1),encoding='utf-8',errors='replace').read().splitlines()[int(m.group(2))-1]
        except Exception: continue
        ids = re.findall(r'\b([A-Za-z_]\w*)\s*\(', src)
        hit = [x for x in ids if x in decl]
        calls |= set(hit[:1])
print('void-called names', len(calls), sorted(calls)[:8])
changed = 0
for h in ('protos.h','autoext.h'):
    p = os.path.join(PORT,h)
    if not os.path.exists(p): continue
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = []
    for l in ls:
        m = re.match(r'\s*void\s+(?:__\w+\s+)?([A-Za-z_]\w*)\s*\(', l)
        if m and m.group(1) in calls:
            o.append('GhidraExtAny %s(...);' % m.group(1)); changed += 1; continue
        o.append(l)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')
print('protos changed', changed)
