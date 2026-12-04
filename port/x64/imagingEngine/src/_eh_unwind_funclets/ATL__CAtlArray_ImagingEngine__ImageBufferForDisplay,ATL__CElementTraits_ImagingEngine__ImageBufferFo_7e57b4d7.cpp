// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<ImagingEngine__ImageBufferForDisplay,ATL__CElementTraits<ImagingEngine__ImageBufferForDisplay>_>::CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<ImagingEngine__ImageBufferForDisplay,ATL__CElementTraits<ImagingEngine__ImageBufferForDisplay>_>::CallConstructors____l1__catch$0
// Address: 18017aff5   Size: 62 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__CallConstructors_catch_0(undefined8 param_1,longlong param_2)

{
  ImageBufferForDisplay *self;
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (ImageBufferForDisplay *)(lVar1 * 0x10 + *(longlong *)(param_2 + 0x30));
    do {
      self = self + -1;
      ImagingEngine__ImageBufferForDisplay___scalar_deleting_destructor_(self,(uint)param_2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

