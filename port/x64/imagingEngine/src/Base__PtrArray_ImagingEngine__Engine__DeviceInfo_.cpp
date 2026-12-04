// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrArray<ImagingEngine__Engine__DeviceInfo>
#include "../types.h"

// ==========================================================================
// Base__PtrArray<ImagingEngine__Engine__DeviceInfo>::~PtrArray<ImagingEngine__Engine__DeviceInfo>
// Address: 18000470c   Size: 5 bytes
// Mangled: ??1?$PtrArray@UDeviceInfo@Engine@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrArray__struct_ImagingEngine_Engine_DeviceInfo__dtor_PtrArray<struct
   ImagingEngine__Engine__DeviceInfo>(void) __ptr64 */

void __thiscall
Base__PtrArray__ImagingEngine_Engine_DeviceInfo__dtor_PtrArray__ImagingEngine_Engine_DeviceInfo
          (PtrArray__ImagingEngine_Engine_DeviceInfo *self)

{
  Base__PtrArray__ImagingEngine_Engine_DeviceInfo__Release(self);
  return;
}

// ==========================================================================
// Base__PtrArray<ImagingEngine__Engine__DeviceInfo>::Release
// Address: 180008160   Size: 32 bytes
// Mangled: ?Release@?$PtrArray@UDeviceInfo@Engine@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__PtrArray__struct_ImagingEngine_Engine_DeviceInfo__Release(void)
   __ptr64 */

void __thiscall
Base__PtrArray__ImagingEngine_Engine_DeviceInfo__Release
          (PtrArray__ImagingEngine_Engine_DeviceInfo *self)

{
  uint in_EDX;
  
  if (*(DeviceInfo **)self != (DeviceInfo *)0x0) {
    ImagingEngine__Engine__DeviceInfo___vector_deleting_destructor_(*(DeviceInfo **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

