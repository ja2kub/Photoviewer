// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<Base__Ptr<Gdiplus__Bitmap>,ATL__CElementTraits<Base__Ptr<Gdiplus__Bitmap>_>_>::CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<Base__Ptr<Gdiplus__Bitmap>,ATL__CElementTraits<Base__Ptr<Gdiplus__Bitmap>_>_>::CallConstructors::__l1::catch$0
// Address: 180096481   Size: 59 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__CallConstructors_catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  Ptr__UserInputStringWindow *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (Ptr__UserInputStringWindow *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      self = self + -8;
      Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow(self);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

