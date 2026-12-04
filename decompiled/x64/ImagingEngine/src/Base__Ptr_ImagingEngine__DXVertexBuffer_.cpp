// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::DXVertexBuffer>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::DXVertexBuffer>::~Ptr<ImagingEngine::DXVertexBuffer>
// Address: 18009d6b4   Size: 32 bytes
// Mangled: ??1?$Ptr@VDXVertexBuffer@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<class ImagingEngine::DXVertexBuffer>::~Ptr<class
   ImagingEngine::DXVertexBuffer>(void) __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::DXVertexBuffer>::~Ptr<ImagingEngine::DXVertexBuffer>
          (Ptr<ImagingEngine::DXVertexBuffer> *this)

{
  uint in_EDX;
  
  if (*(DXVertexBuffer **)this != (DXVertexBuffer *)0x0) {
    ImagingEngine::DXVertexBuffer::_scalar_deleting_destructor_(*(DXVertexBuffer **)this,in_EDX);
    *(undefined8 *)this = 0;
  }
  return;
}

