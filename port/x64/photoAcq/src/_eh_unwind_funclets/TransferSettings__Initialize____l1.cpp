// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_TransferSettings__Initialize::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_TransferSettings__Initialize_dtor$3
// Address: 180095c1c   Size: 12 bytes
// ==========================================================================
void Gh_TransferSettings_Initialize_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  Base__RegKey__dtor_RegKey((RegKey *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_TransferSettings__Initialize_catch$18
// Address: 180095c2e   Size: 68 bytes
// ==========================================================================
undefined8 Gh_TransferSettings_Initialize_l1_catch_18(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0xd8) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

