// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<Base__PtrRef<ImagingEngine__Node>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Node>_>_>::CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<Base__PtrRef<ImagingEngine__Node>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Node>_>_>::CallConstructors____l1__catch$0
// Address: 18017db5b   Size: 59 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__Base_PtrRef_ImagingEngine_Node_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Node__CallConstructors_catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  PtrRef__SoftwareD3DDevice9 *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (PtrRef__SoftwareD3DDevice9 *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      self = self + -8;
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9(self);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

