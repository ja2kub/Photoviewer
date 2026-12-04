// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_MruHelpers__SaveMruToRegistry::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_MruHelpers__SaveMruToRegistry_dtor$1
// Address: 18009483f   Size: 12 bytes
// ==========================================================================
void Gh_MruHelpers_SaveMruToRegistry_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__RegKey__dtor_RegKey((RegKey *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_MruHelpers__SaveMruToRegistry_catch$10
// Address: 180094851   Size: 46 bytes
// ==========================================================================
undefined8 Gh_MruHelpers_SaveMruToRegistry_l1_catch_10(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x68));
  return 0;
}

