// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_TransferPluginList__Enumerate::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_TransferPluginList__Enumerate_dtor$0
// Address: 180095b10   Size: 12 bytes
// ==========================================================================
void Gh_TransferPluginList_Enumerate_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__RegKey__dtor_RegKey((RegKey *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_TransferPluginList__Enumerate_dtor$1
// Address: 180095b22   Size: 12 bytes
// ==========================================================================
void Gh_TransferPluginList_Enumerate_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__Ptr__unsigned_short__dtor_Ptr__unsigned_short((Ptr__unsigned_short *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// GhidraQ_TransferPluginList__Enumerate_catch$5
// Address: 180095b4d   Size: 71 bytes
// ==========================================================================
undefined8 Gh_TransferPluginList_Enumerate_l1_catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x98));
  *(long *)(param_2 + 0x68) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x98));
  return 0;
}

