"""Test COM dla ImagingEngine: DllGetClassObject + IClassFactory.

Uruchamiać osobno (crash nie zabija sesji):
    python port/tools/eng_com_test.py
"""
import os, ctypes, sys

ROOT = r'C:\Users\User\Documents\windowsphotoviewerdecompile'
BUILD = os.path.join(ROOT, 'port', 'build_eng')
for dep in ('PhotoBase.dll', 'ImagingDevices.dll'):
    p = os.path.join(BUILD, dep)
    if not os.path.exists(p):
        import shutil
        src = os.path.join(ROOT, 'port', 'build', dep) if dep == 'PhotoBase.dll' else os.path.join(ROOT, 'port', 'build_imaging', dep)
        if os.path.exists(src):
            shutil.copy2(src, p)
os.add_dll_directory(BUILD)


class GUID(ctypes.Structure):
    _fields_ = [('Data1', ctypes.c_ulong), ('Data2', ctypes.c_ushort), ('Data3', ctypes.c_ushort),
                ('Data4', ctypes.c_ubyte * 8)]


def guid(text):
    parts = text.split('-')
    d1, d2, d3 = parts[:3]
    d4 = ''.join(parts[3:])[-16:]
    g = GUID()
    g.Data1 = int(d1, 16)
    g.Data2 = int(d2, 16)
    g.Data3 = int(d3, 16)
    for i in range(8):
        g.Data4[i] = int(d4[2 * i:2 * i + 2], 16)
    return g


IID_IUnknown = guid('00000000-0000-0000-C000-000000000046')
IID_IClassFactory = guid('00000001-0000-0000-C000-000000000046')

eng = ctypes.WinDLL(os.path.join(BUILD, 'ImagingEngine.dll'))
print('LoadLibrary ImagingEngine OK')

eng.DllCanUnloadNow.restype = ctypes.c_long
print('DllCanUnloadNow ->', eng.DllCanUnloadNow())

f = eng.DllGetClassObject
f.argtypes = [ctypes.POINTER(GUID), ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p)]
f.restype = ctypes.c_long

clsid = guid('12345678-0000-0000-0000-000000000000')
p = ctypes.c_void_p()
hr = f(ctypes.byref(clsid), ctypes.byref(IID_IClassFactory), ctypes.byref(p))
print('DllGetClassObject -> hr=0x%08x ptr=%s' % (hr & 0xffffffff, p.value))
if hr != 0 or not p.value:
    sys.exit(1)

obj = ctypes.cast(ctypes.c_void_p(p.value), ctypes.POINTER(ctypes.c_void_p))
vt = ctypes.cast(ctypes.c_void_p(obj[0]), ctypes.POINTER(ctypes.c_void_p))
print('vtable', [hex(vt[i] or 0) for i in range(6)])

QI = ctypes.CFUNCTYPE(ctypes.c_long, ctypes.c_void_p, ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p))
AddRef = ctypes.CFUNCTYPE(ctypes.c_ulong, ctypes.c_void_p)
Release = ctypes.CFUNCTYPE(ctypes.c_ulong, ctypes.c_void_p)
qi = QI(vt[0])
add = AddRef(vt[1])
rel = Release(vt[2])

print('AddRef ->', add(p.value))
out = ctypes.c_void_p()
hr = qi(p.value, ctypes.byref(IID_IUnknown), ctypes.byref(out))
print('QueryInterface(IUnknown) -> hr=0x%08x ptr=%s' % (hr & 0xffffffff, out.value))
out2 = ctypes.c_void_p()
hr = qi(p.value, ctypes.byref(IID_IClassFactory), ctypes.byref(out2))
print('QueryInterface(IClassFactory) -> hr=0x%08x ptr=%s' % (hr & 0xffffffff, out2.value))
print('Release ->', rel(p.value))
print('Release ->', rel(p.value))

CI = ctypes.CFUNCTYPE(ctypes.c_long, ctypes.c_void_p, ctypes.c_void_p, ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p))(vt[3])
out3 = ctypes.c_void_p()
hr = CI(p.value, None, ctypes.byref(IID_IClassFactory), ctypes.byref(out3))
print('CreateInstance(IClassFactory) -> hr=0x%08x ptr=%s' % (hr & 0xffffffff, out3.value))
if os.environ.get('ENG_TRY_ENGINE_IID'):
    iid_eng = guid('e87d4e9c-769e-4790-9bbb-9e4eda5f8f40')
    out4 = ctypes.c_void_p()
    hr = CI(p.value, None, ctypes.byref(iid_eng), ctypes.byref(out4))
    print('CreateInstance(engine IID) -> hr=0x%08x ptr=%s' % (hr & 0xffffffff, out4.value))
    if hr == 0 and out4.value:
        obj2 = ctypes.cast(ctypes.c_void_p(out4.value), ctypes.POINTER(ctypes.c_void_p))
        vt2 = ctypes.cast(ctypes.c_void_p(obj2[0]), ctypes.POINTER(ctypes.c_void_p))
        print('engine vtable', [hex(vt2[i] or 0) for i in range(4)])
        qi2 = QI(vt2[0])
        add2 = AddRef(vt2[1])
        rel2 = Release(vt2[2])
        print('engine AddRef ->', add2(out4.value))
        o5 = ctypes.c_void_p()
        hr2 = qi2(out4.value, ctypes.byref(IID_IUnknown), ctypes.byref(o5))
        print('engine QI(IUnknown) -> hr=0x%08x ptr=%s' % (hr2 & 0xffffffff, o5.value))
        iid_test = guid('ef0af0f9-7434-4362-8c6e-1e8cc7e986de')
        o6 = ctypes.c_void_p()
        hr3 = qi2(out4.value, ctypes.byref(iid_test), ctypes.byref(o6))
        print('engine QI(IEngineTest) -> hr=0x%08x ptr=%s' % (hr3 & 0xffffffff, o6.value))
        if hr3 == 0 and o6.value:
            obj6 = ctypes.cast(ctypes.c_void_p(o6.value), ctypes.POINTER(ctypes.c_void_p))
            vtT = ctypes.cast(ctypes.c_void_p(obj6[0]), ctypes.POINTER(ctypes.c_void_p))
            rel3 = Release(vtT[2])
            print('engine Release(test) ->', rel3(o6.value))
        print('engine Release ->', rel2(out4.value))
        print('engine Release ->', rel2(out4.value))
        print('engine Release ->', rel2(out4.value))
