// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireOptionsDialog__PopulateDeviceType::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireOptionsDialog__PopulateDeviceType_catch$17
// Address: 180093a1f   Size: 68 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireOptionsDialog_PopulateDeviceType_l1_catch_17(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x88) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

