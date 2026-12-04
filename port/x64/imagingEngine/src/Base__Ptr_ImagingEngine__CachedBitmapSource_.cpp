// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__CachedBitmapSource>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__CachedBitmapSource>::~Ptr<ImagingEngine__CachedBitmapSource>
// Address: 180068038   Size: 32 bytes
// Mangled: ??1?$Ptr@VCachedBitmapSource@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__class_ImagingEngine_CachedBitmapSource__dtor_Ptr<class
   ImagingEngine__CachedBitmapSource>(void) __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_CachedBitmapSource__dtor_Ptr__ImagingEngine_CachedBitmapSource
          (Ptr__ImagingEngine_CachedBitmapSource *self)

{
  uint in_EDX;
  
  if (*(CachedBitmapSource **)self != (CachedBitmapSource *)0x0) {
    ImagingEngine__CachedBitmapSource___scalar_deleting_destructor_
              (*(CachedBitmapSource **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

