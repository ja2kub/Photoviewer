// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
// Address: 180003e40   Size: 41 bytes
// Mangled: ??0?$PtrRef@VUnsharpMaskMiscEffect@ImagingEngine@@@Base@@QEAA@PEAVUnsharpMaskMiscEffect@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<class
   ImagingEngine::UnsharpMaskMiscEffect>(class ImagingEngine::UnsharpMaskMiscEffect * __ptr64)
   __ptr64 */

PtrRef<ImagingEngine::UnsharpMaskMiscEffect> * __thiscall
Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
          (PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *this,ColorManagementEffect *param_1)

{
  *(ColorManagementEffect **)this = param_1;
  if (param_1 != (ColorManagementEffect *)0x0) {
    (*param_1->vftable->_o__purecall_0x8)(param_1);
  }
  return this;
}

