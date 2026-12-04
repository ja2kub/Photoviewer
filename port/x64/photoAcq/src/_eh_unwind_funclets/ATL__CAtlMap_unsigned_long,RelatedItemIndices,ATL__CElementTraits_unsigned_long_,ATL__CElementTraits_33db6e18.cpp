// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>::NewNode::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>::NewNode::__l1::catch$0
// Address: 18009574c   Size: 42 bytes
// ==========================================================================
void Gh_h35a900ee_l1_catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x50);
  lVar2 = *(longlong *)(param_2 + 0x20);
  *(undefined8 *)(lVar2 + 0x28) = *(undefined8 *)(lVar1 + 0x40);
  *(longlong *)(lVar1 + 0x40) = lVar2;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

