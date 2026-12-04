// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::CachedBitmapSource>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::CachedBitmapSource>::~Ptr<ImagingEngine::CachedBitmapSource>
// Address: 100b0a90   Size: 57 bytes
// Mangled: ??1?$Ptr@VCachedBitmapSource@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ImagingEngine::CachedBitmapSource>::~Ptr<class
   ImagingEngine::CachedBitmapSource>(void) */

void __thiscall
Base::Ptr<ImagingEngine::CachedBitmapSource>::~Ptr<ImagingEngine::CachedBitmapSource>
          (Ptr<ImagingEngine::CachedBitmapSource> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x14) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar1 + 0x14),1);
      *(undefined4 *)((int)pvVar1 + 0x14) = 0;
    }
    operator_delete(pvVar1,0x40);
    *(undefined4 *)this = 0;
  }
  return;
}

