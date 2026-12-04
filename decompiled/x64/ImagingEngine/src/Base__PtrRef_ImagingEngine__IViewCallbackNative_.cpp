// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::IViewCallbackNative>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::IViewCallbackNative>::~PtrRef<ImagingEngine::IViewCallbackNative>
// Address: 180002d1c   Size: 39 bytes
// Mangled: ??1?$PtrRef@UIViewCallbackNative@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<struct ImagingEngine::IViewCallbackNative>::~PtrRef<struct
   ImagingEngine::IViewCallbackNative>(void) __ptr64 */

void __thiscall
Base::PtrRef<ImagingEngine::IViewCallbackNative>::~PtrRef<ImagingEngine::IViewCallbackNative>
          (PtrRef<ImagingEngine::IViewCallbackNative> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

