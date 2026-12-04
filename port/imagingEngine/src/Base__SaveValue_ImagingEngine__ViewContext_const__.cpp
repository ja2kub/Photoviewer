// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SaveValue_ImagingEngine_ViewContext_const
#include "../compat.h"

// ==========================================================================
// Base__SaveValue_ImagingEngine_ViewContext_const__dtor_SaveValue_ImagingEngine_ViewContext_const
// Address: 100fb600   Size: 18 bytes
// Mangled: ??1?$SaveValue@PBUViewContext@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_SaveValue_struct_ViewContext_const_dtor_SaveValue_struct_ViewContext_const(void) */

void __thiscall
Base__SaveValue_ImagingEngine_ViewContext_const__dtor_SaveValue_ImagingEngine_ViewContext_const
          (SaveValue_ImagingEngine_ViewContext_const *self)

{
  if (*(undefined4 **)self != (undefined4 *)0x0) {
    **(undefined4 **)self = *(undefined4 *)(self + 4);
    *(undefined4 *)self = 0;
  }
  return;
}

