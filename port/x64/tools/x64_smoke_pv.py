"""Test dymny COM dla port/x64/build_photoViewer/PhotoViewer64.dll.

Sprawdza:
1. LoadLibrary (uruchamia DllMain + 25 statycznych inicjalizatorow + ATL_DllMain),
2. 6/6 eksportow,
3. DllCanUnloadNow (initial == S_OK),
4. DllGetClassObject dla nieznanego CLSID (CLASS_E_CLASSNOTAVAILABLE = 0x80040111),
5. DllGetClassObject(IID_IClassFactory) + IClassFactory::LockServer(1/0) dla wszystkich 8 klas COM,
6. IClassFactory::CreateInstance(IID_IUnknown) + QueryInterface na 21 interfejsach (w tym
   interfejsy wtorne przez thunki adjustor oraz delegacja _Chain do ModeControlCommon) +
   Release + pelny bilans blokad (DllCanUnloadNow == S_OK po zwolnieniu),
7. FreeLibrary (DLL_PROCESS_DETACH + zwalnianie zcache'owanych fabryk klas).
"""
import ctypes, os, sys, uuid

_mingw = os.environ.get("MINGW_BIN", r"C:\msys64\ucrt64\bin")
if os.path.isdir(_mingw):
    os.add_dll_directory(_mingw)

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DLL_PATH = os.path.join(ROOT, "build_photoViewer", "PhotoViewer64.dll")


class GUID(ctypes.Structure):
    _fields_ = [
        ("Data1", ctypes.c_uint32),
        ("Data2", ctypes.c_uint16),
        ("Data3", ctypes.c_uint16),
        ("Data4", ctypes.c_ubyte * 8),
    ]

    @classmethod
    def from_str(cls, s):
        u = uuid.UUID(s)
        d4 = (ctypes.c_ubyte * 8)(*u.bytes_le[8:])
        return cls(u.time_low, u.time_mid, u.time_hi_version, d4)


IID_IUnknown          = GUID.from_str("00000000-0000-0000-c000-000000000046")
IID_IClassFactory     = GUID.from_str("00000001-0000-0000-c000-000000000046")
IID_IDropTarget       = GUID.from_str("00000122-0000-0000-c000-000000000046")
IID_IContextMenu      = GUID.from_str("000214e4-0000-0000-c000-000000000046")
IID_IShellExtInit     = GUID.from_str("000214e8-0000-0000-c000-000000000046")
IID_IObjectWithSite   = GUID.from_str("fc4801a3-2ba9-11cf-a229-00aa003d7352")
IID_IInitWithFile     = GUID.from_str("b7d14566-0509-4cce-a71f-0a554233bd9b")
IID_IExplorerCmdState = GUID.from_str("bddacb60-7657-47ae-8445-d23e1acf82ae")
IID_ITweakerEasel     = GUID.from_str("400632ba-9f57-43c4-a1e6-52110fd2535a")
IID_IModeControlComm  = GUID.from_str("6cad8ed6-f0f8-48a5-aeb5-b461044e29ee")
IID_ISlideshowEasel   = GUID.from_str("3f37c70a-572d-46f9-8196-de5dde354783")
IID_ISlideshowUI      = GUID.from_str("949a033b-54a1-40a7-bb74-e99ad7ebbd62")

COM_TESTS = [
    ("CAutoplay",              "9d687a4c-1404-41ef-a089-883b6fbecde6",
     [("IDropTarget", IID_IDropTarget, 0x0)]),
    ("CPhotoVerbs",            "ffe2a43c-56b9-4bf5-9a79-cc6d4285608a",
     [("IContextMenu", IID_IContextMenu, 0x0), ("IShellExtInit", IID_IShellExtInit, 0x8),
      ("IDropTarget", IID_IDropTarget, 0x10), ("IObjectWithSite", IID_IObjectWithSite, 0x18),
      ("IExplorerCmdState", IID_IExplorerCmdState, 0x20)]),
    ("CVideoVerbs",            "e598560b-28d5-46aa-a14a-8a3bea34b576",
     [("IContextMenu", IID_IContextMenu, 0x0), ("IShellExtInit", IID_IShellExtInit, 0x8),
      ("IDropTarget", IID_IDropTarget, 0x10), ("IObjectWithSite", IID_IObjectWithSite, 0x18)]),
    ("ShellEaselDropTarget",   "d63a1416-fcec-4431-862f-e8056223dd03",
     [("IDropTarget", IID_IDropTarget, 0x0), ("IInitWithFile", IID_IInitWithFile, 0x8),
      ("IObjectWithSite", IID_IObjectWithSite, 0x10)]),
    ("ShellEaselLocalServer",  "76d0cb12-7604-4048-b83c-1005c7ddc503",
     [("IDropTarget", IID_IDropTarget, 0x0), ("IInitWithFile", IID_IInitWithFile, 0x8),
      ("IObjectWithSite", IID_IObjectWithSite, 0x10)]),
    ("TweakerModeControl",     "7a833bf9-1cad-4cd0-b254-f03d19605b58",
     [("ITweakerEasel", IID_ITweakerEasel, 0x0), ("IModeControlCommon(CHAIN)", IID_IModeControlComm, 0x8)]),
    ("SlideshowModeControl",   "44a534e7-3583-48cc-a1b6-7e0c584e6b78",
     [("ISlideshowEasel", IID_ISlideshowEasel, 0x0), ("IModeControlCommon(CHAIN)", IID_IModeControlComm, 0x18)]),
    ("SlideshowUserInterface", "0f22fdc4-242e-4fca-8c80-33f604df2917",
     [("ISlideshowUI", IID_ISlideshowUI, 0x0)]),
]

EXPORTS = [
    "DllCanUnloadNow", "DllGetClassObject", "DllRegisterServer",
    "DllUnregisterServer", "ImageView_COMServerW", "ImageView_FullscreenW",
]


def main():
    dll = ctypes.WinDLL(DLL_PATH)
    print("LoadLibrary OK:", hex(dll._handle))

    missing_exp = [e for e in EXPORTS if not hasattr(dll, e)]
    assert not missing_exp, f"missing exports: {missing_exp}"
    print(f"Exports OK: {len(EXPORTS)}/{len(EXPORTS)}")

    DllCanUnloadNow = dll.DllCanUnloadNow
    DllCanUnloadNow.restype = ctypes.c_uint32
    assert DllCanUnloadNow() == 0, "expected S_OK initially"

    DllGetClassObject = dll.DllGetClassObject
    DllGetClassObject.argtypes = [ctypes.POINTER(GUID), ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p)]
    DllGetClassObject.restype = ctypes.c_uint32

    CLSID_Unknown = GUID.from_str("11111111-2222-3333-4444-555555555555")
    ppv = ctypes.c_void_p()
    hr = DllGetClassObject(ctypes.byref(CLSID_Unknown), ctypes.byref(IID_IClassFactory), ctypes.byref(ppv))
    assert hr == 0x80040111, f"expected CLASS_E_CLASSNOTAVAILABLE, got {hex(hr)}"
    print("DllGetClassObject(Unknown) = 0x80040111 (CLASS_E_CLASSNOTAVAILABLE) OK")

    QI_T = ctypes.WINFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p, ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p))
    RELEASE_T = ctypes.WINFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p)
    CREATE_T = ctypes.WINFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p, ctypes.c_void_p, ctypes.POINTER(GUID), ctypes.POINTER(ctypes.c_void_p))
    LOCK_T = ctypes.WINFUNCTYPE(ctypes.c_uint32, ctypes.c_void_p, ctypes.c_int32)

    total_iids = 0
    for name, cs, iids in COM_TESTS:
        g = GUID.from_str(cs)
        pcf = ctypes.c_void_p()
        hr = DllGetClassObject(ctypes.byref(g), ctypes.byref(IID_IClassFactory), ctypes.byref(pcf))
        assert hr == 0 and pcf.value, f"{name} GCO failed: hr={hex(hr)}"
        vt_cf = ctypes.cast(pcf, ctypes.POINTER(ctypes.POINTER(ctypes.c_void_p)))[0]

        assert LOCK_T(vt_cf[4])(pcf, 1) == 0
        assert DllCanUnloadNow() == 1
        assert LOCK_T(vt_cf[4])(pcf, 0) == 0
        assert DllCanUnloadNow() == 1

        obj = ctypes.c_void_p()
        hr2 = CREATE_T(vt_cf[3])(pcf, None, ctypes.byref(IID_IUnknown), ctypes.byref(obj))
        assert hr2 == 0 and obj.value, f"{name} CreateInstance failed: hr={hex(hr2)}"
        vt_obj = ctypes.cast(obj, ctypes.POINTER(ctypes.POINTER(ctypes.c_void_p)))[0]

        for iname, iid, expected_delta in iids:
            pif = ctypes.c_void_p()
            qhr = QI_T(vt_obj[0])(obj, ctypes.byref(iid), ctypes.byref(pif))
            assert qhr == 0 and pif.value, f"{name} QI({iname}) failed: {hex(qhr)}"
            delta = pif.value - obj.value
            assert delta == expected_delta, f"{name} QI({iname}) delta={hex(delta)} != {hex(expected_delta)}"
            vt_if = ctypes.cast(pif, ctypes.POINTER(ctypes.POINTER(ctypes.c_void_p)))[0]
            assert RELEASE_T(vt_if[2])(pif) == 1
            total_iids += 1

        assert RELEASE_T(vt_obj[2])(obj) == 0
        assert RELEASE_T(vt_cf[2])(pcf) == 1
        assert DllCanUnloadNow() == 0
        print(f"  {name:24s}: CreateInstance + {len(iids)} QI(s) + Release + Unload OK")

    k32 = ctypes.windll.kernel32
    k32.FreeLibrary.argtypes = [ctypes.c_void_p]
    assert k32.FreeLibrary(dll._handle) != 0
    print(f"FreeLibrary OK | ALL 8/8 COM CLASSES ({total_iids} INTERFACES) PASSED")


if __name__ == "__main__":
    main()
