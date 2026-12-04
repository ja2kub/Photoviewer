import os, re, glob, collections
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)

# 1) source fixes
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'(\w+)<[^<>\n]*>(\w+)\s*\n\s*\(', r'\1__\2(', s)
    if os.path.basename(fn) == 'PhotoAcquireInternal.cpp':
        s = s.replace('            p_Var2 = (*(IStreamVtbl **)local_68)->(long long unsigned int (**)(...))(LockRegion);',
                      '            p_Var2 = 0;')
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('source fixes', n)

# 2) _global duplicates
p = os.path.join(PORT,'src','_global.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
s = s.replace('PVOID GetProcAddressAll(void)\n', 'PVOID GetProcAddressAll_v2(void)\n', 1)
s = s.replace('PVOID GetProcAddressAll(void)\r\n', 'PVOID GetProcAddressAll_v2(void)\r\n', 1)
open(p,'w',encoding='utf-8',newline='\n').write(s)

# 3) PhotoAcquireModule fields
tp = os.path.join(PORT,'types.h')
t = open(tp,encoding='utf-8',errors='replace').read()
m = re.search(r'struct PhotoAcquireModule \{[^}]*\}', t)
if m:
    block = m.group(0)
    add = []
    for f in ('pad_0x0','field_0x8','field_0x10'):
        if not re.search(r'\b'+f+r'\s*;', block): add.append('    undefined8 %s;' % f)
    if add:
        t = t[:m.end()-1] + '\n'.join(add) + '\n' + t[m.end()-1:]
        open(tp,'w',encoding='utf-8',newline='\n').write(t)
        print('PhotoAcquireModule fields added', len(add))

# 4) remove conflicting FUN_100592e4 stubs and vswprintf_s decls
for h in ('autoext.h','globals.h','protos.h'):
    p = os.path.join(PORT,h)
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = []
    ch = 0
    for x in ls:
        if re.search(r'\bFUN_100592e4\b', x) and not x.strip().startswith('//') and ('GhidraExtAny' in x or 'extern' in x):
            ch += 1; continue
        if re.search(r'\b__o___stdio_common_vswprintf_s\b', x):
            continue
        if re.search(r'\bATL__CDialogImplBaseT_ATL_CWindow__StartDialogProc\b', x) and x.strip().endswith(';') and ch >= 0:
            # keep only first declaration
            if not hasattr(globals(), '_sd_seen'):
                globals()['_sd_seen'] = True
                o.append(x); continue
            ch += 1; continue
        o.append(x)
    if ch:
        open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n'); print(h,'cleaned',ch)

# 5) add variadic vswprintf_s decl
pp = os.path.join(PORT,'protos.h')
p2 = open(pp,encoding='utf-8',errors='replace').read()
if '__o___stdio_common_vswprintf_s' not in p2:
    idx = p2.rfind('#endif')
    p2 = p2[:idx] + 'int __o___stdio_common_vswprintf_s(...);\n' + p2[idx:]
    open(pp,'w',encoding='utf-8',newline='\n').write(p2)
