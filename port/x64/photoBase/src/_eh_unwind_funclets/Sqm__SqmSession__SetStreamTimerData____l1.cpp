// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/Gh_Sqm_SqmSession_SetStreamTimerData::::l1
#include "../../types.h"

// ==========================================================================
// Gh_Sqm_SqmSession_SetStreamTimerData_l1_dtor$0
// Address: 180007e93   Size: 12 bytes
// ==========================================================================
void Gh_Sqm_SqmSession_SetStreamTimerData_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  CCritSecLock__dtor_CCritSecLock((CCritSecLock *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// Gh_Sqm_SqmSession_SetStreamTimerData_l1_dtor$1
// Address: 180007ea5   Size: 12 bytes
// ==========================================================================
void Gh_Sqm_SqmSession_SetStreamTimerData_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// Gh_Sqm_SqmSession_SetStreamTimerData_l1_catch$3
// Address: 180007eb7   Size: 34 bytes
// ==========================================================================
void Gh_Sqm_SqmSession_SetStreamTimerData_l1_catch_3(undefined8 param_1,longlong param_2)

{
  CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__RemoveAll(*(CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
                **)(param_2 + 0x90));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

