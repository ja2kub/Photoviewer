// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/Gh_ATL_CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData_CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// Gh_ATL_CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData_CallConstructors_l1_catch$3
// Address: 180007c65   Size: 62 bytes
// ==========================================================================
void Gh_ATL_CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData_CallConstructors_l1_catch_3(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  StreamEntryWithOwnedData *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (StreamEntryWithOwnedData *)(lVar1 * 0x10 + *(longlong *)(param_2 + 0x30));
    do {
      self = self + -1;
      Sqm__SqmSession__StreamEntryWithOwnedData___scalar_deleting_destructor_(self,(uint)param_2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

