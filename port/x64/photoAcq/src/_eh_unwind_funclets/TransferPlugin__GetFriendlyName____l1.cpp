// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_TransferPlugin__GetFriendlyName::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_TransferPlugin__GetFriendlyName_dtor$0
// Address: 180095b9b   Size: 12 bytes
// ==========================================================================
void Gh_TransferPlugin_GetFriendlyName_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__RegKey__dtor_RegKey((RegKey *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_TransferPlugin__GetFriendlyName_dtor$2
// Address: 180095bad   Size: 12 bytes
// ==========================================================================
void Gh_TransferPlugin_GetFriendlyName_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST_ABSOLUTE__dtor_PtrHeapCom__ITEMIDLIST_ABSOLUTE
            ((PtrHeapCom__ITEMIDLIST_ABSOLUTE *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// GhidraQ_TransferPlugin__GetFriendlyName_dtor$3
// Address: 180095bbf   Size: 12 bytes
// ==========================================================================
void Gh_TransferPlugin_GetFriendlyName_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  Base__SmartLoadLibrary__dtor_SmartLoadLibrary((SmartLoadLibrary *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_TransferPlugin__GetFriendlyName_catch$18
// Address: 180095bd1   Size: 68 bytes
// ==========================================================================
undefined8 Gh_TransferPlugin_GetFriendlyName_l1_catch_18(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x90) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

