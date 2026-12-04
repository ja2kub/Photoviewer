// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__Enumerate::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__Enumerate_dtor$0
// Address: 1800931aa   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireInternal_Enumerate_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__String__dtor_String((String *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__Enumerate_catch$5
// Address: 1800931bc   Size: 68 bytes
// ==========================================================================
undefined8 Gh_PhotoAcquireInternal_Enumerate_l1_catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x80) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

