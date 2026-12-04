// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<ImagingEngine__EyeDataInternalNative,ATL__CElementTraits<ImagingEngine__EyeDataInternalNative>_>::CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<ImagingEngine__EyeDataInternalNative,ATL__CElementTraits<ImagingEngine__EyeDataInternalNative>_>::CallConstructors____l1__catch$1
// Address: 18017c47f   Size: 62 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__CallConstructors_catch_1(undefined8 param_1,longlong param_2)

{
  EyeDataInternalNative *self;
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (EyeDataInternalNative *)(lVar1 * 0x20 + *(longlong *)(param_2 + 0x30));
    do {
      self = self + -1;
      ImagingEngine__EyeDataInternalNative___scalar_deleting_destructor_(self,(uint)param_2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

