// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::VertexBuffer>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
// Address: 180004754   Size: 5 bytes
// Mangled: ??1?$PtrRef@VVertexBuffer@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrRef<class ImagingEngine::VertexBuffer>::~PtrRef<class
   ImagingEngine::VertexBuffer>(void) __ptr64 */

void __thiscall
Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
          (PtrRef<ImagingEngine::VertexBuffer> *this)

{
  PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>((PtrRef<SoftwareD3DDevice9> *)this);
  return;
}

// ==========================================================================
// Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
// Address: 180005704   Size: 35 bytes
// Mangled: ?CopyTo@?$PtrRef@VVertexBuffer@ImagingEngine@@@Base@@QEBAXPEAPEAVVertexBuffer@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::PtrRef<class ImagingEngine::VertexBuffer>::CopyTo(class
   ImagingEngine::VertexBuffer * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
          (PtrRef<ImagingEngine::VertexBuffer> *this,VertexBuffer **param_1)

{
  *param_1 = *(VertexBuffer **)this;
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 8))();
  }
  return;
}

