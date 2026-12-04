// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>::CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<Base__String,ATL__CElementTraits<Base__String>_>::CallConstructors::__l1::catch$3
// Address: 180092f7e   Size: 61 bytes
// ==========================================================================
void Gh_h1fc9db40____l1__catch_3(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  String *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (String *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      self = self + -8;
      Base__String___scalar_deleting_destructor_(self,0);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

