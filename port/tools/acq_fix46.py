import os, re, glob, collections
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)

# types.h: ItemData conversion, drop wrong ItemViewBase conversion
tp = os.path.join(PORT,'types.h')
t = open(tp,encoding='utf-8',errors='replace').read()
t = t.replace('    ItemData() {} template <typename... A> ItemData(A...) {}\n    undefined1 pad_0x0[8];};',
              '    ItemData() {} template <typename... A> ItemData(A...) {}\n    undefined1 pad_0x0[8];\n    operator unsigned long long() const { return 0; }};')
t = t.replace('    undefined1 pad_0x0[8];\n    operator unsigned long long() const { return 0; }\n};\ntypedef struct ItemViewDef',
              '    undefined1 pad_0x0[8];\n};\ntypedef struct ItemViewDef')
open(tp,'w',encoding='utf-8',newline='\n').write(t)

# sources
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'(\w+)\s*\n\s*::\s*\n\s*(GhidraVftable_vftable_for_\w+)', r'\2', s)
    s = re.sub(r'= (\w+)\s*\n\s*(\w+)\s*\(', r'= \1__\2(', s)
    s = re.sub(r'_atexit\(void\*\*\)\(\(([^()]*)\)\);', r'_atexit(\1);', s)
    s = re.sub(r'pCVar3 = g_AtlModule;', r'pCVar3 = (CAtlModule *)&g_AtlModule;', s)
    s = s.replace('undefined1 local_8fc [4];', 'undefined1 (*local_8fc) [4];')
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('source fixes', n)

# unnamed type ctor definition + stub
p = os.path.join(PORT,'src','InvalidCharactersReplacementList___unnamed-type-m_ReplacementList_.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
s = s.replace('unnamed_type_m_ReplacementList * __thiscall\nunnamed_type_m_ReplacementList::unnamed_type_m_ReplacementList',
              'void __thiscall\nGhidraCtor_unnamed_type_m_ReplacementList')
open(p,'w',encoding='utf-8',newline='\n').write(s)

# remove data stubs for names that are functions, plus dtor stubs
defined = set()
for fn in files:
    tx = open(fn,encoding='utf-8',errors='replace').read()
    defined |= set(re.findall(r'^(?:[A-Za-z_][\w \*&:<>,\[\]]*?)\b([A-Za-z_]\w*)\s*\(', tx, re.M))
for h in ('autoext.h','globals.h'):
    p = os.path.join(PORT,h)
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = []
    ch = 0
    for x in ls:
        m = re.match(r'\s*(?:extern\s+)?GhidraExtAny\s+([A-Za-z_]\w*)\s*[;(]', x)
        if m and (m.group(1) in defined or m.group(1).endswith('__dtor_BroadcastWrapper')):
            ch += 1; continue
        o.append(x)
    if ch:
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print(h,'stubs removed',ch)

# rename memset definition
p = os.path.join(PORT,'src','_global.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
s = s.replace('void __cdecl memset(void *param_1,int param_2,size_t param_3)',
              'void __cdecl Ghidra_memset_impl(void *param_1,int param_2,size_t param_3)')
s = re.sub(r'^p_Var2\s*=.*->\((?:[^()]|\([^()]*\))*\)\([^;]*\);', '  p_Var2 = 0;', s, flags=re.M)
open(p,'w',encoding='utf-8',newline='\n').write(s)

# protos: variadic CRT, drop BroadcastRet decls, PicListPrivate return
pp = os.path.join(PORT,'protos.h')
p2 = open(pp,encoding='utf-8',errors='replace').read().splitlines()
o = []
ch = 0
for x in p2:
    m = re.match(r'\s*void\s+(?:__\w+\s+)?([A-Za-z_]\w*)\s*\(\s*\)\s*;', x)
    if m:
        o.append('void %s(...);' % m.group(1)); ch += 1; continue
    if re.search(r'\bBroadcastRet\s*\(', x):
        ch += 1; continue
    if 'void __thiscall PicListPrivate_GetMonitorRectFromPoint(' in x:
        o.append(x.replace('void __thiscall', 'long __thiscall')); ch += 1; continue
    o.append(x)
open(pp,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')
print('protos adjusted', ch)

# CComObject -> int assignments
ERR = os.path.join(PORT,'..','logs','acq_errs.txt')
errs = open(ERR,encoding='utf-8',errors='replace').read().splitlines()
ed = collections.defaultdict(list)
for l in errs:
    m = re.match(r'^(.+?):(\d+):(\d+): error: cannot convert ' + chr(39) + r'([^' + chr(39) + r']+)' + chr(39) + r'(?: \{[^}]*\})? to ' + chr(39) + r'int' + chr(39) + r' in assignment', l)
    if m: ed[m.group(1)].append((int(m.group(2)), int(m.group(3))))
cnt = 0
for path, items in ed.items():
    ls = open(path,encoding='utf-8',errors='replace').read().splitlines()
    for ln, col in sorted(set(items), reverse=True):
        if not (0 < ln <= len(ls)): continue
        line = ls[ln-1]; start = max(0,col-1); semi = line.rfind(';')
        if semi > start:
            rhs = line[start:semi]
            ls[ln-1] = line[:start] + '(int)GhidraToULL(' + rhs + ')' + line[semi:]; cnt += 1
    open(path,'w',encoding='utf-8',newline='\n').write('\n'.join(ls)+'\n')
print('int conv patched', cnt)

# probe GetProcAddressAll definitions
for fn in files:
    tx = open(fn,encoding='utf-8',errors='replace').read()
    c = len(re.findall(r'PVOID GetProcAddressAll', tx))
    if c: print('GetProcAddressAll in', os.path.basename(fn), c)
