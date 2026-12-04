// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__ViewContext>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__ViewContext>::~Ptr<ImagingEngine__ViewContext>
// Address: 1800a7de4   Size: 37 bytes
// Mangled: ??1?$Ptr@UViewContext@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__struct_ImagingEngine_ViewContext__dtor_Ptr<struct
   ImagingEngine__ViewContext>(void) __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_ViewContext__dtor_Ptr__ImagingEngine_ViewContext
          (Ptr__ImagingEngine_ViewContext *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete__(*(void **)self,0xb0);
    *(undefined8 *)self = 0;
  }
  return;
}

