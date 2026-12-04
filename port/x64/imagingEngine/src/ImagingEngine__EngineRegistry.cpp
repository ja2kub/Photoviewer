// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EngineRegistry
#include "../types.h"

// ==========================================================================
// ImagingEngine__EngineRegistry__Initialize
// Address: 180073044   Size: 246 bytes
// Mangled: ?Initialize@EngineRegistry@ImagingEngine@@SAXXZ
// ==========================================================================
/* public: static void __cdecl ImagingEngine__EngineRegistry__Initialize(void) */

void __cdecl ImagingEngine__EngineRegistry__Initialize(void)

{
  HKEY hKey;
  LSTATUS LVar1;
  long lVar2;
  HKEY local_res8;
  DWORD local_res10 [2];
  HKEY local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0;
  local_30 = 0;
  local_38 = (HKEY)0x0;
  local_res8 = (HKEY)0x0;
  LVar1 = RegOpenKeyExW((HKEY)0xffffffff80000002,
                        L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0,0x20019,&local_res8);
  if (LVar1 == 0) {
    lVar2 = ATL__CRegKey__Close((CRegKey *)&local_38);
    hKey = local_res8;
    local_38 = local_res8;
    if (lVar2 == 0) {
      local_res8 = (HKEY)((ulonglong)local_res8 & 0xffffffff00000000);
      local_res10[0] = 4;
      LVar1 = RegQueryValueExW(hKey,L"ForceSoftwareRender",(LPDWORD)0x0,(LPDWORD)&local_res8,
                               &DAT_1801d8d3c,local_res10);
      if ((LVar1 == 0) && ((int)local_res8 == 4)) {
        DAT_1801d8d38 = 1;
        goto LAB_180073109;
      }
    }
  }
  DAT_1801d8d38 = 0;
LAB_180073109:
  ATL__CRegKey__Close((CRegKey *)&local_38);
  return;
}

