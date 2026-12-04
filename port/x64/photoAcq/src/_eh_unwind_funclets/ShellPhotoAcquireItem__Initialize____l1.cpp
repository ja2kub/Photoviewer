// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhotoAcquireItem__Initialize::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhotoAcquireItem__Initialize_catch$4
// Address: 1800953b6   Size: 68 bytes
// ==========================================================================
undefined8 Gh_ShellPhotoAcquireItem_Initialize_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 200) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

