// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<Base__PtrRef<ImagingEngine__ILayerNative>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__ILayerNative>_>_>::CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<Base__PtrRef<ImagingEngine__ILayerNative>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__ILayerNative>_>_>::CallConstructors____l1__catch$1
// Address: 18017c3cb   Size: 59 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative__CallConstructors_catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  PtrRef__ImagingEngine_ILayerNative *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (PtrRef__ImagingEngine_ILayerNative *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      self = self + -8;
      Base__PtrRef__ImagingEngine_ILayerNative___scalar_deleting_destructor_(self,(uint)param_2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

