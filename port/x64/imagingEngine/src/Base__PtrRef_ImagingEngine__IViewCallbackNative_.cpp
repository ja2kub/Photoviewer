// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__IViewCallbackNative>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__IViewCallbackNative>::~PtrRef<ImagingEngine__IViewCallbackNative>
// Address: 180002d1c   Size: 39 bytes
// Mangled: ??1?$PtrRef@UIViewCallbackNative@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__struct_ImagingEngine_IViewCallbackNative__dtor_PtrRef<struct
   ImagingEngine__IViewCallbackNative>(void) __ptr64 */

void __thiscall
Base__PtrRef__ImagingEngine_IViewCallbackNative__dtor_PtrRef__ImagingEngine_IViewCallbackNative
          (PtrRef__ImagingEngine_IViewCallbackNative *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

