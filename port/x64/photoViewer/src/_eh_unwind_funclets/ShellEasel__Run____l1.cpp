// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellEasel__Run::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellEasel__Run_catch$2
// Address: 1800854f2   Size: 74 bytes
// ==========================================================================
undefined8 Gh_ShellEasel_Run_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x5c0));
  *(long *)(param_2 + 0x158) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x5c0));
  return 0;
}

// ==========================================================================
// GhidraQ_ShellEasel__Run_catch$3
// Address: 180085543   Size: 74 bytes
// ==========================================================================
undefined8 Gh_ShellEasel_Run_l1_catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x5d0));
  *(long *)(param_2 + 0x158) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x5d0));
  return 0;
}

