// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<CPropVariantPropertyList__CPropVariantPropertyPair,ATL__CElementTraits<CPropVariantPropertyList__CPropVariantPropertyPair>_>::CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<CPropVariantPropertyList__CPropVariantPropertyPair,ATL__CElementTraits<CPropVariantPropertyList__CPropVariantPropertyPair>_>::CallConstructors::__l1::catch$0
// Address: 180095276   Size: 63 bytes
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */

void Gh_hfa36d5a3_l1_catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CPropVariantPropertyPair *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (CPropVariantPropertyPair *)(lVar1 * 0x30 + *(longlong *)(param_2 + 0x30));
    do {
      self = (CPropVariantPropertyPair *)((longlong)(self + 0xfffffffffffffffe) + 0x10);
      CPropVariantPropertyList__CPropVariantPropertyPair__Destroy(self);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

