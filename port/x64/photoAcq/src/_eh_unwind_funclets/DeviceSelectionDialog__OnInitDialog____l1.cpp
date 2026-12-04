// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DeviceSelectionDialog__OnInitDialog::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DeviceSelectionDialog__OnInitDialog_catch$9
// Address: 180092204   Size: 75 bytes
// ==========================================================================
undefined8 Gh_DeviceSelectionDialog_OnInitDialog_l1_catch_9(undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  DeviceSelectionDialog__MyEndDialog(*(DeviceSelectionDialog **)(param_2 + 0x60),-1);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

