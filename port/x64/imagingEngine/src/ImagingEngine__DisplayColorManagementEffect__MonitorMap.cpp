// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__DisplayColorManagementEffect__MonitorMap
#include "../types.h"

// ==========================================================================
// ImagingEngine__DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap
// Address: 180017f10   Size: 41 bytes
// Mangled: ??1MonitorMap@DisplayColorManagementEffect@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap(void)
   __ptr64 */

void __thiscall
ImagingEngine__DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap(MonitorMap *self)

{
  if ((longlong *)self->field_0x8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x8 + 0x10))(self->field_0x8);
    self->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__DisplayColorManagementEffect__MonitorMap__CreateColorManagementEffect
// Address: 18001812c   Size: 380 bytes
// Mangled: ?CreateColorManagementEffect@MonitorMap@DisplayColorManagementEffect@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl
   ImagingEngine__DisplayColorManagementEffect__MonitorMap__CreateColorManagementEffect(void)
   __ptr64 */

void __thiscall
ImagingEngine__DisplayColorManagementEffect__MonitorMap__CreateColorManagementEffect
          (MonitorMap *self)

{
  undefined8 *puVar1;
  BOOL BVar2;
  HDC hdc;
  __uint64 _Var3;
  LPWSTR pWVar4;
  LPWSTR pszFilename;
  undefined1 auStack_e8[32];
  DWORD local_c8 [2];
  LPWSTR local_c0;
  undefined8 local_b8;
  LPWSTR local_b0;
  int local_a8;
  undefined4 local_a4;
  HDC local_a0;
  tagMONITORINFO local_98;
  WCHAR local_70 [36];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_e8;
  memset(&local_98.rcMonitor,0,100);
  local_98.cbSize = 0x68;
  BVar2 = GetMonitorInfoW(*(HMONITOR *)self->pad_0x0,&local_98);
  if ((BVar2 != 0) &&
     (hdc = CreateDCW(L"DISPLAY",local_70,(LPCWSTR)0x0,(DEVMODEW *)0x0), hdc != (HDC)0x0)) {
    local_c0 = (LPWSTR)0x0;
    local_c8[0] = 0;
    local_a0 = hdc;
    GetICMProfileW(hdc,local_c8,(LPWSTR)0x0);
    if (local_c8[0] != 0) {
      _Var3 = SUB168(ZEXT816(2) * ZEXT416(local_c8[0]),0);
      if (SUB168(ZEXT816(2) * ZEXT416(local_c8[0]),8) != 0) {
        _Var3 = 0xffffffffffffffff;
      }
      pWVar4 = BasePrivate__New(_Var3,true);
      pszFilename = (LPWSTR)0x0;
      if (pWVar4 != (LPWSTR)0x0) {
        pszFilename = pWVar4;
      }
      local_c0 = pszFilename;
      BVar2 = GetICMProfileW(hdc,local_c8,pszFilename);
      if (BVar2 != 0) {
        local_b8 = 1;
        local_a4 = 0;
        local_a8 = local_c8[0] * 2;
        puVar1 = &self->field_0x8;
        local_b0 = pszFilename;
        ColorManagementEffect__Create((ColorManagementEffect **)puVar1);
        ColorManagementEffect__SetDestinationColorProfile
                  ((ColorManagementEffect *)*puVar1,(tagPROFILE *)&local_b8);
        ColorManagementEffect__SetColorManagementConversionMode((ColorManagementEffect *)*puVar1,4);
      }
    }
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)&local_c0);
    DeleteDC(hdc);
  }
  return;
}

