// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Device__DeviceLock
#include "../types.h"

// ==========================================================================
// ImagingEngine__Device__DeviceLock__DeviceLock
// Address: 18009ade0   Size: 27 bytes
// Mangled: ??0DeviceLock@Device@ImagingEngine@@QEAA@PEBV12@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__Device__DeviceLock__DeviceLock(class ImagingEngine__Device const *
   __ptr64) __ptr64 */

DeviceLock * __thiscall
ImagingEngine__Device__DeviceLock__DeviceLock(DeviceLock *self,Device *param_1)

{
  bool in_R8B;
  
  ATL__CCritSecLock__CCritSecLock
            ((CCritSecLock *)self,(_RTL_CRITICAL_SECTION *)&param_1->field_0x40,in_R8B);
  return self;
}

