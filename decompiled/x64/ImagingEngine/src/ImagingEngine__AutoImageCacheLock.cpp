// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AutoImageCacheLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::AutoImageCacheLock::~AutoImageCacheLock
// Address: 1800a7e30   Size: 30 bytes
// Mangled: ??1AutoImageCacheLock@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::AutoImageCacheLock::~AutoImageCacheLock(void) __ptr64 */

void __thiscall ImagingEngine::AutoImageCacheLock::~AutoImageCacheLock(AutoImageCacheLock *this)

{
  ImageCache::Unlock(*(ImageCache **)this);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>((PtrRef<SoftwareD3DDevice9> *)this);
  return;
}

