// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::CachedBitmapSource>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::CachedBitmapSource>::~Ptr<ImagingEngine::CachedBitmapSource>
// Address: 180068038   Size: 32 bytes
// Mangled: ??1?$Ptr@VCachedBitmapSource@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<class ImagingEngine::CachedBitmapSource>::~Ptr<class
   ImagingEngine::CachedBitmapSource>(void) __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::CachedBitmapSource>::~Ptr<ImagingEngine::CachedBitmapSource>
          (Ptr<ImagingEngine::CachedBitmapSource> *this)

{
  uint in_EDX;
  
  if (*(CachedBitmapSource **)this != (CachedBitmapSource *)0x0) {
    ImagingEngine::CachedBitmapSource::_scalar_deleting_destructor_
              (*(CachedBitmapSource **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

