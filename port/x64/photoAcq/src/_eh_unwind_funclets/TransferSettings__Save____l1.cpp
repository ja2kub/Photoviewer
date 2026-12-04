// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_TransferSettings__Save::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_TransferSettings__Save_dtor$0
// Address: 180095c79   Size: 12 bytes
// ==========================================================================
void Gh_TransferSettings_Save_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__String__dtor_String((String *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// GhidraQ_TransferSettings__Save_catch$12
// Address: 180095c8b   Size: 68 bytes
// ==========================================================================
undefined8 Gh_TransferSettings_Save_l1_catch_12(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x98) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

