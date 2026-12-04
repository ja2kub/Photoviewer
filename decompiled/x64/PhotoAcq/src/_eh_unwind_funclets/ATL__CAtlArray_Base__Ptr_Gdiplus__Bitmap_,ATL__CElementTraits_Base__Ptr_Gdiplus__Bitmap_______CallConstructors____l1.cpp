// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::CallConstructors'::__l1::catch$0
// Address: 180096481   Size: 59 bytes
// ==========================================================================
void `ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
     CallConstructors'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  Ptr<UserInputStringWindow> *this;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (Ptr<UserInputStringWindow> *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      this = this + -8;
      Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>(this);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

