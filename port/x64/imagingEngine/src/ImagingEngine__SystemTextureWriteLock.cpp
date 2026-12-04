// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SystemTextureWriteLock
#include "../types.h"

// ==========================================================================
// ImagingEngine__SystemTextureWriteLock::GhidraQ_scalar_deleting_destructor
// Address: 18009d7ac   Size: 36 bytes
// Mangled: ??_GSystemTextureWriteLock@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__SystemTextureWriteLock::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__SystemTextureWriteLock___scalar_deleting_destructor_
          (SystemTextureWriteLock *self,uint param_1)

{
  SystemTextureLockBase__dtor_SystemTextureLockBase((SystemTextureLockBase *)self);
  operator_delete__(self,0x28);
  return self;
}

// ==========================================================================
// ImagingEngine__SystemTextureWriteLock__dtor_SystemTextureWriteLock
// Address: 1800a0d5c   Size: 5 bytes
// Mangled: ??1SystemTextureWriteLock@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__SystemTextureWriteLock__dtor_SystemTextureWriteLock(void) __ptr64 */

void __thiscall
ImagingEngine__SystemTextureWriteLock__dtor_SystemTextureWriteLock(SystemTextureWriteLock *self)

{
  SystemTextureLockBase__dtor_SystemTextureLockBase((SystemTextureLockBase *)self);
  return;
}

