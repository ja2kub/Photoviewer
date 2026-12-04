// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallConstructors'::__l1::catch$3
// Address: 180092f7e   Size: 61 bytes
// ==========================================================================
void `ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::CallConstructors'::__l1::
     catch_3(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  String *this;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (String *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      this = this + -8;
      Base::String::_scalar_deleting_destructor_(this,0);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

