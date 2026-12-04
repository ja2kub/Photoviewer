// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquire__Acquire::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquire__Acquire_catch$7
// Address: 180092e2f   Size: 84 bytes
// ==========================================================================
undefined8 Gh_PhotoAcquire_Acquire_l1_catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x88) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

