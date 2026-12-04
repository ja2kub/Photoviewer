// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__DXVertexBuffer>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__DXVertexBuffer>::~Ptr<ImagingEngine__DXVertexBuffer>
// Address: 18009d6b4   Size: 32 bytes
// Mangled: ??1?$Ptr@VDXVertexBuffer@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__class_ImagingEngine_DXVertexBuffer__dtor_Ptr<class
   ImagingEngine__DXVertexBuffer>(void) __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_DXVertexBuffer__dtor_Ptr__ImagingEngine_DXVertexBuffer
          (Ptr__ImagingEngine_DXVertexBuffer *self)

{
  uint in_EDX;
  
  if (*(DXVertexBuffer **)self != (DXVertexBuffer *)0x0) {
    ImagingEngine__DXVertexBuffer___scalar_deleting_destructor_(*(DXVertexBuffer **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

