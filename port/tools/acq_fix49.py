import os, re, glob, collections
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
files = glob.glob(os.path.join(PORT,'src','**','*.cpp'), recursive=True)

# compat: drop GhidraExtAny::operator-> (caused circular delegation), add pointer conv to GhidraAtlModule
cp = os.path.join(PORT,'compat.h')
c = open(cp,encoding='utf-8',errors='replace').read()
c = c.replace('  GhidraExtAny operator->() const { return {}; }\n', '')
c = c.replace('  operator unsigned long long() const { return 0; }\n};\nstruct GhidraBytes16',
              '  operator unsigned long long() const { return 0; }\n  template <typename T> operator T*() const { return nullptr; }\n};\nstruct GhidraBytes16')
open(cp,'w',encoding='utf-8',newline='\n').write(c)

# templates left in definitions
n = 0
for fn in files:
    s = open(fn,encoding='utf-8',errors='replace').read(); s0 = s
    s = re.sub(r'(\w+)<[^\n<>]*>\s*\n\s*(\w+)\s*\(', r'\1__\2(', s)
    s = re.sub(r'(\w+)<[^<>\n]*>(\w+)\(', r'\1__\2(', s)
    s = s.replace('local_8fc = *(undefined1 (*) [4])((int)local_8fc + 4)',
                  'local_8fc = (undefined1 (*) [4])((int)local_8fc + 4)')
    if s != s0: open(fn,'w',encoding='utf-8',newline='\n').write(s); n += 1
print('template files', n)

# dedupe GetProcAddressAll / GetInterface with _v suffix
p = os.path.join(PORT,'src','_global.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
cnt = [0]
def rep(m):
    cnt[0] += 1
    return 'PVOID GetProcAddressAll(void)' if cnt[0] == 1 else 'PVOID GetProcAddressAll_v%d(void)' % cnt[0]
s = re.sub(r'PVOID GetProcAddressAll\(void\)', rep, s)
open(p,'w',encoding='utf-8',newline='\n').write(s)
print('GetProcAddressAll sites', cnt[0])

p = os.path.join(PORT,'src','PhotoPickerClientCallbackProxy_AcquisitionWizard_.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
cnt = [0]
def rep2(m):
    cnt[0] += 1
    return 'long PhotoPickerClientCallbackProxy__GetInterface' if cnt[0] == 1 else 'long PhotoPickerClientCallbackProxy__GetInterface_v%d' % cnt[0]
s = re.sub(r'long PhotoPickerClientCallbackProxy__GetInterface', rep2, s)
open(p,'w',encoding='utf-8',newline='\n').write(s)
print('GetInterface sites', cnt[0])

# CRT prototype fixes / too-many variadic
pp = os.path.join(PORT,'protos.h')
lines = open(pp,encoding='utf-8',errors='replace').read().splitlines()
o = []
for x in lines:
    if re.search(r'\b(?:void|int|long)\s+(?:__\w+\s+)?___stdio_common_vswprintf\s*\(', x):
        o.append('int ___stdio_common_vswprintf(...);'); continue
    m = re.match(r'\s*(?:void|int|long|unsigned)\s+(?:__\w+\s+)?(Base__AdviseImpl_\w+__BroadcastRet)\s*\(', x)
    if m:
        o.append('GhidraExtAny %s(...);' % m.group(1)); continue
    if re.search(r'\b(?:int|long)\s+(?:__\w+\s+)?__o___stdio_common_vswprintf_s\s*\(', x):
        o.append('int __o___stdio_common_vswprintf_s(...);'); continue
    o.append(x)
open(pp,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')

# remove ambiguous/duplicate decls
for h in ('protos.h','autoext.h','globals.h'):
    p = os.path.join(PORT,h)
    ls = open(p,encoding='utf-8',errors='replace').read().splitlines()
    o = []
    seen = set()
    for x in ls:
        key = None
        m = re.match(r'\s*(?:extern\s+)?[A-Za-z_][\w \*]*?\b([A-Za-z_]\w*)\s*\(', x)
        if m and 'BroadcastRet' not in x and not x.strip().startswith('//'):
            key = m.group(1)
        if key and key in seen and re.search(r'\b(?:FUN_100592e4|StartDialogProc|GetProcAddressAll)\b', x):
            continue
        if key: seen.add(key)
        o.append(x)
    open(p,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')

# CComObject enums: add numeric conversion
tp = os.path.join(PORT,'types.h')
t = open(tp,encoding='utf-8',errors='replace').read()
for S in ('CComObject_LabelEnumString','CComObject_UIBase_AccPrivate_AccessibleProxy_PicList_ListView',
          'CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel',
          'CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel'):
    m = re.search(r'struct ' + re.escape(S) + r' \{[^}]*\}', t)
    if not m: continue
    block = m.group(0)
    if 'operator unsigned long long' in block: continue
    t = t[:m.end()-1] + '\n    operator unsigned long long() const { return 0; }\n}' + t[m.end():]
open(tp,'w',encoding='utf-8',newline='\n').write(t)
print('CComObject conversions added')
