// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_TransferPluginList__CoCreateAndInitializeEnabledPlugins::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_TransferPluginList__CoCreateAndInitializeEnabledPlugins_catch$15
// Address: 180095ac5   Size: 68 bytes
// ==========================================================================
undefined8
Gh_TransferPluginList_CoCreateAndInitializeEnabledPlugins_l1_catch_15
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x90) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

