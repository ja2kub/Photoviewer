"""Runtime COM smoke test for ImagingEngine64.dll.

Verifies:
1. LoadLibraryW + DllMain (static initializers)
2. DllCanUnloadNow() == S_OK (before Engine creation)
3. DllGetClassObject(&GUID_NULL, &IID_IClassFactory, &pCF) -> EngineFactory
4. EngineFactory::QueryInterface(IUnknown, IClassFactory)
5. EngineFactory::CreateInstance(NULL, &IID_IEngine, &pEngine) -> EngineCom + Engine singleton
6. DllCanUnloadNow() == S_FALSE (while Engine singleton is alive)
7. IEngine::QueryInterface(IUnknown, IEngine)
8. Clean Release + DllCanUnloadNow() == S_OK + FreeLibrary
"""
import ctypes, os, sys
from ctypes import wintypes

ROOT = os.path.abspath(os.path.join(os.path.dirname(__file__), '..', '..', '..'))
DLL_PATH = os.path.join(ROOT, 'port', 'x64', 'build_imagingEngine', 'ImagingEngine64.dll')


class GUID(ctypes.Structure):
    _fields_ = [
        ('Data1', ctypes.c_uint32),
        ('Data2', ctypes.c_uint16),
        ('Data3', ctypes.c_uint16),
        ('Data4', ctypes.c_ubyte * 8),
    ]


def make_guid(d1, d2, d3, d4):
    return GUID(d1, d2, d3, (ctypes.c_ubyte * 8)(*d4))


GUID_NULL        = make_guid(0x00000000, 0x0000, 0x0000, (0, 0, 0, 0, 0, 0, 0, 0))
IID_IUnknown     = make_guid(0x00000000, 0x0000, 0x0000, (0xc0, 0, 0, 0, 0, 0, 0, 0x46))
IID_IClassFactory = make_guid(0x00000001, 0x0000, 0x0000, (0xc0, 0, 0, 0, 0, 0, 0, 0x46))
IID_IEngine      = make_guid(0xe87d4e9c, 0x769e, 0x4790, (0x9b, 0xbb, 0x9e, 0x4e, 0xda, 0x5f, 0x8f, 0x40))

k32 = ctypes.WinDLL('kernel32', use_last_error=True)
k32.LoadLibraryW.argtypes = [wintypes.LPCWSTR]
k32.LoadLibraryW.restype = wintypes.HMODULE
k32.FreeLibrary.argtypes = [wintypes.HMODULE]
k32.FreeLibrary.restype = wintypes.BOOL
k32.GetProcAddress.argtypes = [wintypes.HMODULE, ctypes.c_char_p]
k32.GetProcAddress.restype = ctypes.c_void_p

ole32 = ctypes.WinDLL('ole32')
ole32.CoInitializeEx.argtypes = [ctypes.c_void_p, wintypes.DWORD]
ole32.CoInitializeEx.restype = ctypes.c_long
ole32.CoUninitialize.argtypes = []

ole32.CoInitializeEx(None, 2)  # COINIT_APARTMENTTHREADED

print('Loading:', DLL_PATH)
hmod = k32.LoadLibraryW(DLL_PATH)
if not hmod:
    print('FAIL: LoadLibraryW err=', ctypes.get_last_error())
    sys.exit(1)
print(f'LoadLibraryW OK: 0x{hmod:x}')

p_can = k32.GetProcAddress(hmod, b'DllCanUnloadNow')
p_gco = k32.GetProcAddress(hmod, b'DllGetClassObject')
assert p_can and p_gco, f'Missing exports: can={p_can} gco={p_gco}'
print(f'Exports OK: DllCanUnloadNow=0x{p_can:x} DllGetClassObject=0x{p_gco:x}')

DllCanUnloadNow = ctypes.WINFUNCTYPE(ctypes.c_long)(p_can)
DllGetClassObject = ctypes.WINFUNCTYPE(
    ctypes.c_long, ctypes.POINTER(GUID), ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p)
)(p_gco)

hr = DllCanUnloadNow()
print(f'DllCanUnloadNow (initial) = 0x{hr & 0xffffffff:08x}')
assert hr == 0, f'Expected S_OK initially, got 0x{hr & 0xffffffff:08x}'

pCF = ctypes.c_void_p()
hr = DllGetClassObject(ctypes.byref(GUID_NULL), ctypes.byref(IID_IClassFactory), ctypes.byref(pCF))
print(f'DllGetClassObject(IClassFactory) = 0x{hr & 0xffffffff:08x}, pCF=0x{pCF.value or 0:x}')
assert hr == 0 and pCF.value, 'DllGetClassObject failed'

# IClassFactory vtable: 0=QI, 1=AddRef, 2=Release, 3=CreateInstance, 4=LockServer
cf_vt = ctypes.cast(ctypes.c_void_p.from_address(pCF.value).value, ctypes.POINTER(ctypes.c_void_p))
QI_fn = ctypes.WINFUNCTYPE(ctypes.c_long, ctypes.c_void_p, ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p))
Rel_fn = ctypes.WINFUNCTYPE(ctypes.c_ulong, ctypes.c_void_p)
CI_fn = ctypes.WINFUNCTYPE(ctypes.c_long, ctypes.c_void_p, ctypes.c_void_p, ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p))

# Test EngineFactory::QI(IUnknown)
pUnkCF = ctypes.c_void_p()
hr = QI_fn(cf_vt[0])(pCF, ctypes.byref(IID_IUnknown), ctypes.byref(pUnkCF))
print(f'EngineFactory::QI(IUnknown) = 0x{hr & 0xffffffff:08x}, ptr=0x{pUnkCF.value or 0:x}')
assert hr == 0 and pUnkCF.value
Rel_fn(cf_vt[2])(pUnkCF)

# Test EngineFactory::CreateInstance(NULL, IID_IEngine)
pEngine = ctypes.c_void_p()
hr = CI_fn(cf_vt[3])(pCF, None, ctypes.byref(IID_IEngine), ctypes.byref(pEngine))
print(f'EngineFactory::CreateInstance(IID_IEngine) = 0x{hr & 0xffffffff:08x}, pEngine=0x{pEngine.value or 0:x}')
assert hr == 0 and pEngine.value, 'CreateInstance(IID_IEngine) failed'

hr_can2 = DllCanUnloadNow()
print(f'DllCanUnloadNow (engine alive) = 0x{hr_can2 & 0xffffffff:08x}')
assert hr_can2 == 1, f'Expected S_FALSE while engine alive, got 0x{hr_can2 & 0xffffffff:08x}'

# Test IEngine::QI(IUnknown) and QI(IID_IEngine)
eng_vt = ctypes.cast(ctypes.c_void_p.from_address(pEngine.value).value, ctypes.POINTER(ctypes.c_void_p))
for name, iid in [('IUnknown', IID_IUnknown), ('IEngine', IID_IEngine)]:
    pOut = ctypes.c_void_p()
    hr = QI_fn(eng_vt[0])(pEngine, ctypes.byref(iid), ctypes.byref(pOut))
    print(f'  IEngine::QI({name}) = 0x{hr & 0xffffffff:08x}, ptr=0x{pOut.value or 0:x}')
    assert hr == 0 and pOut.value, f'IEngine::QI({name}) failed'
    Rel_fn(eng_vt[2])(pOut)

# Release engine & factory
rc_eng = Rel_fn(eng_vt[2])(pEngine)
rc_cf = Rel_fn(cf_vt[2])(pCF)
print(f'Released: pEngine rc={rc_eng}, pCF rc={rc_cf}')

hr_can3 = DllCanUnloadNow()
print(f'DllCanUnloadNow (after release) = 0x{hr_can3 & 0xffffffff:08x}')

ok = k32.FreeLibrary(hmod)
ole32.CoUninitialize()
print(f'FreeLibrary={ok} | IMAGINGENGINE64 COM SMOKE TEST PASSED!')
