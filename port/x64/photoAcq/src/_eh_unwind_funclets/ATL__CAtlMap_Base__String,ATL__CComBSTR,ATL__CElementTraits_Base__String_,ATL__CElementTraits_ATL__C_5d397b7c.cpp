// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap<Base__String,ATL__CComBSTR,ATL__CElementTraits<Base__String>,ATL__CElementTraits<ATL__CComBSTR>_>::NewNode::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap<Base__String,ATL__CComBSTR,ATL__CElementTraits<Base__String>,ATL__CElementTraits<ATL__CComBSTR>_>::NewNode::__l1::catch$3
// Address: 1800965bf   Size: 44 bytes
// ==========================================================================
void Gh_h6bd660ef_l1_catch_3(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  *(longlong *)(lVar1 + 0x10) = DAT_1800cf6c0;
  DAT_1800cf6c0 = lVar1;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

