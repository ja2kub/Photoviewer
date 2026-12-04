// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrArray_ImagingEngine_PixelABGR32F
#include "../compat.h"

// ==========================================================================
// Base__PtrArray_ImagingEngine_PixelABGR32F__dtor_PtrArray_ImagingEngine_PixelABGR32F
// Address: 1005b1b0   Size: 30 bytes
// Mangled: ??1?$PtrArray@UPixelABGR32F@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_PtrArray_struct_PixelABGR32F_dtor_PtrArray_struct_PixelABGR32F(void) */

void __thiscall
Base__PtrArray_ImagingEngine_PixelABGR32F__dtor_PtrArray_ImagingEngine_PixelABGR32F
          (PtrArray_ImagingEngine_PixelABGR32F *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete__(*(void **)self,0x10);
    *(undefined4 *)self = 0;
  }
  return;
}

