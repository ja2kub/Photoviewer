// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemTextureWriteLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemTextureWriteLock::`scalar_deleting_destructor'
// Address: 18009d7ac   Size: 36 bytes
// Mangled: ??_GSystemTextureWriteLock@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::SystemTextureWriteLock::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SystemTextureWriteLock::_scalar_deleting_destructor_
          (SystemTextureWriteLock *this,uint param_1)

{
  SystemTextureLockBase::~SystemTextureLockBase((SystemTextureLockBase *)this);
  operator_delete__(this,0x28);
  return this;
}

// ==========================================================================
// ImagingEngine::SystemTextureWriteLock::~SystemTextureWriteLock
// Address: 1800a0d5c   Size: 5 bytes
// Mangled: ??1SystemTextureWriteLock@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::SystemTextureWriteLock::~SystemTextureWriteLock(void) __ptr64 */

void __thiscall
ImagingEngine::SystemTextureWriteLock::~SystemTextureWriteLock(SystemTextureWriteLock *this)

{
  SystemTextureLockBase::~SystemTextureLockBase((SystemTextureLockBase *)this);
  return;
}

