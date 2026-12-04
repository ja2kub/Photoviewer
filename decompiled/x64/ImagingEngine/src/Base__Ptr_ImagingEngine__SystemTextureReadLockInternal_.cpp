// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::SystemTextureReadLockInternal>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::SystemTextureReadLockInternal>::Release
// Address: 18009dfe0   Size: 32 bytes
// Mangled: ?Release@?$Ptr@VSystemTextureReadLockInternal@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::Ptr<class ImagingEngine::SystemTextureReadLockInternal>::Release(void)
   __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::SystemTextureReadLockInternal>::Release
          (Ptr<ImagingEngine::SystemTextureReadLockInternal> *this)

{
  uint in_EDX;
  
  if (*(SystemTextureWriteLock **)this != (SystemTextureWriteLock *)0x0) {
    ImagingEngine::SystemTextureWriteLock::_scalar_deleting_destructor_
              (*(SystemTextureWriteLock **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

