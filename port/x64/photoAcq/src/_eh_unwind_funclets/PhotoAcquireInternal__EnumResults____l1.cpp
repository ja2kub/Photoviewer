// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__EnumResults::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__EnumResults_catch$4
// Address: 18009315f   Size: 68 bytes
// ==========================================================================
undefined8 Gh_PhotoAcquireInternal_EnumResults_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0xb0) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

