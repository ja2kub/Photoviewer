
import os, ctypes, sys
ROOT=r'C:\Users\User\Documents\windowsphotoviewerdecompile'
BUILD=os.path.join(ROOT,'port','build_eng')
for dep in ('PhotoBase.dll','ImagingDevices.dll','ImagingEngine.dll'):
    p=os.path.join(BUILD,dep)
    if not os.path.exists(p):
        import shutil
        src=os.path.join(ROOT,'port','build',dep) if dep=='PhotoBase.dll' else os.path.join(ROOT,'port','build_imaging',dep)
        if os.path.exists(src): shutil.copy2(src, p)
os.add_dll_directory(BUILD)
class GUID(ctypes.Structure):
    _fields_=[('Data1',ctypes.c_ulong),('Data2',ctypes.c_ushort),('Data3',ctypes.c_ushort),('Data4',ctypes.c_ubyte*8)]
def guid(d1,d2,d3,d4):
    g=GUID(); g.Data1=d1; g.Data2=d2; g.Data3=d3
    for i,b in enumerate(d4): g.Data4[i]=b
    return g
IID_IClassFactory=guid(1,0,0,[0xC0,0,0,0,0,0,0,0x46])
try:
    eng=ctypes.WinDLL(os.path.join(BUILD,'ImagingEngine.dll'))
    print('LoadLibrary ImagingEngine OK')
except OSError as e:
    print('LOAD FAIL', e); sys.exit(1)
try:
    eng.DllCanUnloadNow.restype=ctypes.c_long
    print('DllCanUnloadNow ->', eng.DllCanUnloadNow())
except Exception as e:
    print('canunload err', e)
try:
    f=eng.DllGetClassObject
    f.argtypes=[ctypes.POINTER(GUID), ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p)]
    f.restype=ctypes.c_long
    clsid=guid(0x12345678,0,0,[0]*8)
    p=ctypes.c_void_p()
    hr=f(ctypes.byref(clsid), ctypes.byref(IID_IClassFactory), ctypes.byref(p))
    print('DllGetClassObject -> hr=0x%08x ptr=%s'%(hr & 0xffffffff, p.value))
except Exception as e:
    print('getclassobject err', e)
