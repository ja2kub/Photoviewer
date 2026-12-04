// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::Node>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
// Address: 180016bc0   Size: 41 bytes
// Mangled: ??0?$PtrRef@VNode@ImagingEngine@@@Base@@QEAA@AEBV01@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class ImagingEngine::Node>::PtrRef<class ImagingEngine::Node>(class
   Base::PtrRef<class ImagingEngine::Node> const & __ptr64) __ptr64 */

PtrRef<ImagingEngine::Node> * __thiscall
Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
          (PtrRef<ImagingEngine::Node> *this,PtrRef<ImagingEngine::ImageBuffer> *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)param_1;
  *(longlong **)this = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return this;
}

