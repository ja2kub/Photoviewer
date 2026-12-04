// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<DataStructs__GroupedDataSet__GroupInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__GroupInfo>_>::CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<DataStructs__GroupedDataSet__GroupInfo,ATL__CElementTraits<DataStructs__GroupedDataSet__GroupInfo>_>::CallConstructors::__l1::catch$4
// Address: 18009729e   Size: 62 bytes
// ==========================================================================
void Gh_h7471fe71_l1_catch_4(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  GroupInfo *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (GroupInfo *)(lVar1 * 0x40 + *(longlong *)(param_2 + 0x30));
    do {
      self = self + -2;
      DataStructs__GroupedDataSet__GroupInfo__dtor_GroupInfo(self);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

