// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ProgressDialog_Create::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ProgressDialog_Create_catch$3
// Address: 180095196   Size: 68 bytes
// ==========================================================================
undefined8 Gh_ProgressDialog_Create_l1_catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0xa0) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

