// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquirePluginsDialog__InsertNewItem::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquirePluginsDialog__InsertNewItem_dtor$2
// Address: 180094f9b   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquirePluginsDialog_InsertNewItem_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__Ptr__GUID__dtor_Ptr__GUID((Ptr__GUID *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquirePluginsDialog__InsertNewItem_catch$9
// Address: 180094fad   Size: 65 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquirePluginsDialog_InsertNewItem_l1_catch_9(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

