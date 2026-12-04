// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UserInputString__Initialize::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UserInputString__Initialize_catch$4
// Address: 180095e2d   Size: 68 bytes
// ==========================================================================
undefined8 Gh_UserInputString_Initialize_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x98) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

