// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<Base__Ptr<ImagingEngine__IUIElement>,ATL__CElementTraits<Base__Ptr<ImagingEngine__IUIElement>_>_>::CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<Base__Ptr<ImagingEngine__IUIElement>,ATL__CElementTraits<Base__Ptr<ImagingEngine__IUIElement>_>_>::CallConstructors____l1__catch$0
// Address: 18017bda8   Size: 59 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__CallConstructors_catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  Ptr__ImagingEngine_IUIElement *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (Ptr__ImagingEngine_IUIElement *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      self = self + -8;
      Base__Ptr__ImagingEngine_IUIElement___scalar_deleting_destructor_(self,(uint)param_2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

