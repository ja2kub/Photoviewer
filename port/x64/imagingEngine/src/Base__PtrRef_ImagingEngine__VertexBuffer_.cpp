// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__VertexBuffer>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__VertexBuffer>::~PtrRef<ImagingEngine__VertexBuffer>
// Address: 180004754   Size: 5 bytes
// Mangled: ??1?$PtrRef@VVertexBuffer@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrRef__class_ImagingEngine_VertexBuffer__dtor_PtrRef<class
   ImagingEngine__VertexBuffer>(void) __ptr64 */

void __thiscall
Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
          (PtrRef__ImagingEngine_VertexBuffer *self)

{
  PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9((PtrRef__SoftwareD3DDevice9 *)self);
  return;
}

// ==========================================================================
// Base__PtrRef<ImagingEngine__VertexBuffer>::CopyTo
// Address: 180005704   Size: 35 bytes
// Mangled: ?CopyTo@?$PtrRef@VVertexBuffer@ImagingEngine@@@Base@@QEBAXPEAPEAVVertexBuffer@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__PtrRef__class_ImagingEngine_VertexBuffer__CopyTo(class
   ImagingEngine__VertexBuffer * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
          (PtrRef__ImagingEngine_VertexBuffer *self,VertexBuffer **param_1)

{
  *param_1 = *(VertexBuffer **)self;
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 8))(*(longlong **)self);
  }
  return;
}

