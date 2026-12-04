// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireModule
#include "../types.h"

// ==========================================================================
// PhotoAcquireModule__GhidraQ_vector_deleting_destructor
// Address: 180024650   Size: 52 bytes
// Mangled: ??_EPhotoAcquireModule@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireModule::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
PhotoAcquireModule___vector_deleting_destructor_(PhotoAcquireModule *self,uint param_1)

{
  ATL__CAtlDllModuleT__PhotoAcquireModule__dtor_CAtlDllModuleT__PhotoAcquireModule
            ((CAtlDllModuleT__PhotoAcquireModule *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x48);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireModule__UpdateRegistryAppId
// Address: 1800252b0   Size: 60 bytes
// Mangled: ?UpdateRegistryAppId@PhotoAcquireModule@@SAJH@Z
// ==========================================================================
/* public: static long __cdecl PhotoAcquireModule__UpdateRegistryAppId(int) */

long __cdecl PhotoAcquireModule__UpdateRegistryAppId(int param_1)

{
  long lVar1;
  undefined4 in_register_0000000c;
  wchar_t *local_28;
  wchar_t *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = L"APPID";
  local_20 = L"{00f22b16-589e-4982-a172-a51d9dcceb68}";
  local_18 = 0;
  uStack_10 = 0;
  lVar1 = ATL__CAtlModule__UpdateRegistryFromResourceS
                    ((CAtlModule *)CONCAT44(in_register_0000000c,param_1),0x198,param_1,
                     (_ATL_REGMAP_ENTRY *)&local_28);
  return lVar1;
}

