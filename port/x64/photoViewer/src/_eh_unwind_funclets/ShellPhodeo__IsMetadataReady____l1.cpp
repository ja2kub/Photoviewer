// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhodeo__IsMetadataReady::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhodeo__IsMetadataReady_catch$2
// Address: 18008713a   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ShellPhodeo_IsMetadataReady_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x58) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

