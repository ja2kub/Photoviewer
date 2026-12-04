import os, re, glob
PORT = r'C:\Users\User\Documents\windowsphotoviewerdecompile\port\photoAcq'
# compat: pointer conversion for GhidraAtlModule
cp = os.path.join(PORT,'compat.h')
c = open(cp,encoding='utf-8',errors='replace').read()
c = c.replace('''struct GhidraAtlModule {
  undefined8 pad_0x0; undefined8 field_0x8; undefined8 field_0x10; undefined8 field_0x18;
  GhidraAtlModule& operator=(const void *) { return *this; }
  operator unsigned long long() const { return 0; }
};''','''struct GhidraAtlModule {
  undefined8 pad_0x0; undefined8 field_0x8; undefined8 field_0x10; undefined8 field_0x18;
  GhidraAtlModule& operator=(const void *) { return *this; }
  operator unsigned long long() const { return 0; }
  template <typename T> operator T*() const { return nullptr; }
};''')
open(cp,'w',encoding='utf-8',newline='\n').write(c)

# protos/autoext cleanups
pp = os.path.join(PORT,'protos.h')
lines = open(pp,encoding='utf-8',errors='replace').read().splitlines()
o = []
for x in lines:
    if re.search(r'\b___stdio_common_vsprintf\b', x) and not x.strip().startswith('//'):
        o.append('int ___stdio_common_vsprintf(...);'); continue
    if re.search(r'\b___stdio_common_vswprintf_s?\b', x) and not x.strip().startswith('//'):
        o.append('int ___stdio_common_vswprintf(...);'); continue
    if re.search(r'\bATL__CDialogImplBaseT_ATL_CWindow__StartDialogProc\b', x):
        o.append(x.replace('void ATL__', 'int ATL__')); continue
    o.append(x)
open(pp,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')

ae = os.path.join(PORT,'autoext.h')
ls = open(ae,encoding='utf-8',errors='replace').read().splitlines()
o = [x for x in ls if not re.search(r'\bFUN_100592e4\b', x)]
open(ae,'w',encoding='utf-8',newline='\n').write('\n'.join(o)+'\n')

# CComTypeInfoHolder line
p = os.path.join(PORT,'src','_lib','ATL__CComTypeInfoHolder.cpp')
s = open(p,encoding='utf-8',errors='replace').read()
s = s.replace('p_Var1 = DAT_100a475c->lpVtbl->AddRef;', 'p_Var1 = 0;')
open(p,'w',encoding='utf-8',newline='\n').write(s)

# CWindowImplBaseT template definition
p = os.path.join(PORT,'src','_lib','ATL__CWindowImplBaseT_WTL__CTrackBarCtrlT_ATL__CWindow_,ATL__CWinTraits_1442840576,0___.cpp')
src = open(p,encoding='utf-8',errors='replace').read().splitlines()
for i in range(8, 20):
    print(i+1, ':', src[i][:150])
