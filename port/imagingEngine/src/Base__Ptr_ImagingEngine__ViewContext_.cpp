// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_ImagingEngine_ViewContext
#include "../compat.h"

// ==========================================================================
// Base__Ptr_ImagingEngine_ViewContext__dtor_Ptr_ImagingEngine_ViewContext
// Address: 100fadf0   Size: 33 bytes
// Mangled: ??1?$Ptr@UViewContext@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Ptr_struct_ViewContext_dtor_Ptr_struct_ViewContext(void) */

void __thiscall
Base__Ptr_ImagingEngine_ViewContext__dtor_Ptr_ImagingEngine_ViewContext
          (Ptr_ImagingEngine_ViewContext *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete(*(void **)self,0xac);
    *(undefined4 *)self = 0;
  }
  return;
}

