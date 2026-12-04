// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UserInputDialog__OnOK::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UserInputDialog__OnOK_catch$8
// Address: 180095d42   Size: 63 bytes
// ==========================================================================
undefined8 Gh_UserInputDialog_OnOK_l1_catch_8(undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

// ==========================================================================
// GhidraQ_UserInputDialog__OnOK_catch$9
// Address: 180095d88   Size: 68 bytes
// ==========================================================================
undefined8 Gh_UserInputDialog_OnOK_l1_catch_9(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x80) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

