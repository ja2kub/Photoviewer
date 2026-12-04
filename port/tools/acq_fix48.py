import os, re, glob, collections
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'(\w+) = g_AtlModule;', r'\1 = (CAtlModule *)&g_AtlModule;', s)
    s = s.replace('g_AtlModule->', 'g_AtlModule.')
    s = re.sub(r'ATL__CComCreator2<[^\n]*?>', 'ATL__CComCreator2', s)
    s = re.sub(r'^([A-Za-z_][\w \*]*?[ \*])([A-Za-z_]\w*)[ \t]*\n[ \t]*([A-Za-z_]\w*)[ \t]*\(',
               r'\1\2__\3(', s, flags=re.M)
    s = s.replace('(undefined**)(intptr_t)(_vftable_)', '(undefined **)&_vftable_')
    s = s.replace('pcVar1 = pCVar4->vftable.Clone;', 'pcVar1 = (code *)0;')
    s = s.replace('puVar5 = &__GUID_', 'puVar5 = (undefined1 *)&__GUID_')
    s = s.replace('*(undefined1 (*) [4])&self->field_0xb0', '(undefined1 (*) [4])&self->field_0xb0')
    if os.path.basename(fn) == '_global.cpp':
        s = re.sub(r'^\s*p_Var2\s*=.*->\([^;]*LockRegion\);', '  p_Var2 = 0;', s, flags=re.M)
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('source fixes', n)

# _global: remove duplicate/ambiguous stubs
ae = os.path.join(PORT,'autoext.h')
ls = open(ae,encoding='utf-8',errors='replace').read().splitlines()
o = [x for x in ls if not (re.search(r'\bGetProcAddressAll\s*[;(]', x) and not x.strip().startswith('//'))]
open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')
print('autoext GetProcAddressAll removed', len(ls)-len(o))
p = os.path.join(PORT,'src','_global.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
s = re.sub(r'^\s*(?:extern GhidraExtAny|GhidraExtAny)\s+FUN_100592e4\b.*$', '', s, flags=re.M)
open(p,'w',encoding='utf-8',newline='\n').write(s)

# PicListPrivate return type + return stmt
p = os.path.join(PORT,'src','PicListPrivate.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
s = s.replace('void __thiscall PicListPrivate_GetMonitorRectFromPoint(', 'long __thiscall PicListPrivate_GetMonitorRectFromPoint(')
open(p,'w',encoding='utf-8',newline='\n').write(s)

# protos: variadic for vswprintf_s
pp = os.path.join(PORT,'protos.h')
p2 = open(pp,encoding='utf-8',errors='replace').read()
p2 = re.sub(r'void\s+(?:__\w+\s+)?__o___stdio_common_vswprintf_s\s*\(\s*(?:void)?\s*\)\s*;',
            'void __o___stdio_common_vswprintf_s(...);', p2)
open(pp,'w',encoding='utf-8',newline='\n').write(p2)

# probe remaining ATL bits
def show(fn, a, b):
    pth = os.path.join(PORT,'src',fn)
    src = open(pth,encoding='utf-8',errors='replace').read().splitlines()
    print('===', fn, a, b)
    for i in range(max(0,a-1), min(len(src), b)):
        print('   ', i+1, ':', src[i][:150])
show(r'_lib\ATL__CComTypeInfoHolder.cpp', 28, 36)
show(r'_lib\ATL__CComTypeInfoHolder.cpp', 382, 390)
show('_global.cpp', 20220, 20227)
