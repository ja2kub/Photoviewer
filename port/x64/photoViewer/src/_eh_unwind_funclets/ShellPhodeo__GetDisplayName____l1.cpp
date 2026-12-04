// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhodeo__GetDisplayName::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhodeo__GetDisplayName_catch$18
// Address: 180085958   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ShellPhodeo_GetDisplayName_l1_catch_18(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x40) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

