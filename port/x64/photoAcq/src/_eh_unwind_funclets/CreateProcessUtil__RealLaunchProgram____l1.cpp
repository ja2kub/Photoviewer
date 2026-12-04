// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_CreateProcessUtil__RealLaunchProgram::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_CreateProcessUtil__RealLaunchProgram_dtor$6
// Address: 18009609e   Size: 12 bytes
// ==========================================================================
void Gh_CreateProcessUtil_RealLaunchProgram_l1_dtor_6(undefined8 param_1,longlong param_2)

{
  Base__String__dtor_String((String *)(param_2 + 0x150));
  return;
}

// ==========================================================================
// GhidraQ_CreateProcessUtil__RealLaunchProgram_catch$40
// Address: 1800960b0   Size: 74 bytes
// ==========================================================================
undefined8
Gh_CreateProcessUtil_RealLaunchProgram_l1_catch_40(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x98));
  *(long *)(param_2 + 0x150) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x98));
  return 0;
}

