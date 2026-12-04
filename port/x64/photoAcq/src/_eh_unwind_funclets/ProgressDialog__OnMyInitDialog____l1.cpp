// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ProgressDialog__OnMyInitDialog::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ProgressDialog__OnMyInitDialog_catch$1
// Address: 18009513c   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ProgressDialog_OnMyInitDialog_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x58) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

