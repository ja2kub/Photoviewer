// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_ImagingEngine_CachedBitmapSource
#include "../compat.h"

// ==========================================================================
// Base__Ptr_ImagingEngine_CachedBitmapSource__dtor_Ptr_ImagingEngine_CachedBitmapSource
// Address: 100b0a90   Size: 57 bytes
// Mangled: ??1?$Ptr@VCachedBitmapSource@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Ptr_class_CachedBitmapSource_dtor_Ptr_class_CachedBitmapSource(void) */

void __thiscall
Base__Ptr_ImagingEngine_CachedBitmapSource__dtor_Ptr_ImagingEngine_CachedBitmapSource
          (Ptr_ImagingEngine_CachedBitmapSource *self)

{
  void *pvVar1;
  
  pvVar1 = *(void **)self;
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x14) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar1 + 0x14),1);
      *(undefined4 *)((int)pvVar1 + 0x14) = 0;
    }
    operator_delete(pvVar1,0x40);
    *(undefined4 *)self = 0;
  }
  return;
}

