// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DeviceSelectionDialog_DoModal::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DeviceSelectionDialog_DoModal_dtor$0
// Address: 180091e20   Size: 12 bytes
// ==========================================================================
void Gh_DeviceSelectionDialog_DoModal_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  DeviceSelectionDialog__dtor_DeviceSelectionDialog((DeviceSelectionDialog *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_DeviceSelectionDialog_DoModal_catch$2
// Address: 180091e32   Size: 68 bytes
// ==========================================================================
undefined8 Gh_DeviceSelectionDialog_DoModal_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x180) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

