// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__UnsharpMaskMiscEffect>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__UnsharpMaskMiscEffect>::PtrRef<ImagingEngine__UnsharpMaskMiscEffect>
// Address: 180003e40   Size: 41 bytes
// Mangled: ??0?$PtrRef@VUnsharpMaskMiscEffect@ImagingEngine@@@Base@@QEAA@PEAVUnsharpMaskMiscEffect@ImagingEngine@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__class_ImagingEngine_UnsharpMaskMiscEffect__PtrRef<class
   ImagingEngine__UnsharpMaskMiscEffect>(class ImagingEngine__UnsharpMaskMiscEffect * __ptr64)
   __ptr64 */

PtrRef__ImagingEngine_UnsharpMaskMiscEffect * __thiscall
Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
          (PtrRef__ImagingEngine_UnsharpMaskMiscEffect *self,ColorManagementEffect *param_1)

{
  *(ColorManagementEffect **)self = param_1;
  if (param_1 != (ColorManagementEffect *)0x0) {
    (*param_1->vftable->_o__purecall_0x8)(param_1);
  }
  return self;
}

