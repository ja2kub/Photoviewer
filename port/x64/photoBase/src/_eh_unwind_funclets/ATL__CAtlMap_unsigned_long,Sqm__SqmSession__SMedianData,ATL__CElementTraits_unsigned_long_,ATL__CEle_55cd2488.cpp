// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/Gh_ATL_CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData_NewNode::::l1
#include "../../types.h"

// ==========================================================================
// Gh_ATL_CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData_NewNode_l1_catch$2
// Address: 180007d9a   Size: 42 bytes
// ==========================================================================
void Gh_ATL_CAtlMap_unsigned_long_Sqm_SqmSession_SMedianData_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_SMedianData_NewNode_l1_catch_2(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x50);
  lVar2 = *(longlong *)(param_2 + 0x20);
  *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(lVar1 + 0x40);
  *(longlong *)(lVar1 + 0x40) = lVar2;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

