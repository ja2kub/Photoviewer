// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<ImagingEngine::RenderInputInternal>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<ImagingEngine::RenderInputInternal>::~PtrArray<ImagingEngine::RenderInputInternal>
// Address: 1800a25ec   Size: 32 bytes
// Mangled: ??1?$PtrArray@URenderInputInternal@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrArray<struct ImagingEngine::RenderInputInternal>::~PtrArray<struct
   ImagingEngine::RenderInputInternal>(void) __ptr64 */

void __thiscall
Base::PtrArray<ImagingEngine::RenderInputInternal>::~PtrArray<ImagingEngine::RenderInputInternal>
          (PtrArray<ImagingEngine::RenderInputInternal> *this)

{
  uint in_EDX;
  
  if (*(RenderInputInternal **)this != (RenderInputInternal *)0x0) {
    ImagingEngine::RenderInputInternal::_vector_deleting_destructor_
              (*(RenderInputInternal **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

