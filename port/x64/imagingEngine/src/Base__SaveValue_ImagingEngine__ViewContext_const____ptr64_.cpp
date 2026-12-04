// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__SaveValue<ImagingEngine__ViewContext_const*::_ptr64>
#include "../types.h"

// ==========================================================================
// Base__SaveValue<ImagingEngine__ViewContext_const*___ptr64>::~SaveValue<ImagingEngine__ViewContext_const*___ptr64>
// Address: 1800a7e10   Size: 20 bytes
// Mangled: ??1?$SaveValue@PEBUViewContext@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__SaveValue<struct ImagingEngine__ViewContext const *
   __ptr64>::SaveValue__struct_ImagingEngine_ViewContext_const_ptr64__dtor_SaveValue__struct_ImagingEngine_ViewContext_const_ptr64(void) __ptr64 */

void __thiscall
Base__SaveValue__ImagingEngine_ViewContext_const_ptr64__dtor_SaveValue__ImagingEngine_ViewContext_const_ptr64
          (SaveValue__ImagingEngine_ViewContext_const_ptr64 *self)

{
  if (*(undefined8 **)self->pad_0x0 != (undefined8 *)0x0) {
    **(undefined8 **)self->pad_0x0 = self->field_0x8;
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return;
}

