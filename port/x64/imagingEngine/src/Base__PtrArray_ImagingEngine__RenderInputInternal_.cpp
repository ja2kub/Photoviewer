// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrArray<ImagingEngine__RenderInputInternal>
#include "../types.h"

// ==========================================================================
// Base__PtrArray<ImagingEngine__RenderInputInternal>::~PtrArray<ImagingEngine__RenderInputInternal>
// Address: 1800a25ec   Size: 32 bytes
// Mangled: ??1?$PtrArray@URenderInputInternal@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrArray__struct_ImagingEngine_RenderInputInternal__dtor_PtrArray<struct
   ImagingEngine__RenderInputInternal>(void) __ptr64 */

void __thiscall
Base__PtrArray__ImagingEngine_RenderInputInternal__dtor_PtrArray__ImagingEngine_RenderInputInternal
          (PtrArray__ImagingEngine_RenderInputInternal *self)

{
  uint in_EDX;
  
  if (*(RenderInputInternal **)self != (RenderInputInternal *)0x0) {
    ImagingEngine__RenderInputInternal___vector_deleting_destructor_
              (*(RenderInputInternal **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

