// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhodeo__SetDisplayState::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhodeo__SetDisplayState_catch$5
// Address: 1800874d0   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ShellPhodeo_SetDisplayState_l1_catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x68) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

