// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AutoImageCacheLock
#include "../types.h"

// ==========================================================================
// ImagingEngine__AutoImageCacheLock__dtor_AutoImageCacheLock
// Address: 1800a7e30   Size: 30 bytes
// Mangled: ??1AutoImageCacheLock@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__AutoImageCacheLock__dtor_AutoImageCacheLock(void) __ptr64 */

void __thiscall ImagingEngine__AutoImageCacheLock__dtor_AutoImageCacheLock(AutoImageCacheLock *self)

{
  ImageCache__Unlock(*(ImageCache **)self);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9((PtrRef__SoftwareD3DDevice9 *)self);
  return;
}

