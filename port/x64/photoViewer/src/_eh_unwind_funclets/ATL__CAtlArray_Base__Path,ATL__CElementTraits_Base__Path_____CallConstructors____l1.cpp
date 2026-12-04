// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__CallConstructors::__l1__catch$4
// Address: 180086e9d   Size: 59 bytes
// ==========================================================================
void Gh_h413b06cc_l1_catch_4
               (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  ResourceStringFormat *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (ResourceStringFormat *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      self = self + -8;
      Base__ResourceStringFormat__dtor_ResourceStringFormat(self);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

