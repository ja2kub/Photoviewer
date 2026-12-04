// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__SystemTextureReadLockInternal>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__SystemTextureReadLockInternal>::Release
// Address: 18009dfe0   Size: 32 bytes
// Mangled: ?Release@?$Ptr@VSystemTextureReadLockInternal@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__Ptr__class_ImagingEngine_SystemTextureReadLockInternal__Release(void)
   __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_SystemTextureReadLockInternal__Release
          (Ptr__ImagingEngine_SystemTextureReadLockInternal *self)

{
  uint in_EDX;
  
  if (*(SystemTextureWriteLock **)self != (SystemTextureWriteLock *)0x0) {
    ImagingEngine__SystemTextureWriteLock___scalar_deleting_destructor_
              (*(SystemTextureWriteLock **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

