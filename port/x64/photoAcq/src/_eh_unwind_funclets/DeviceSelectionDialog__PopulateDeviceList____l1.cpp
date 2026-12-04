// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DeviceSelectionDialog__PopulateDeviceList::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DeviceSelectionDialog__PopulateDeviceList_dtor$0
// Address: 1800922ae   Size: 12 bytes
// ==========================================================================
void Gh_DeviceSelectionDialog_PopulateDeviceList_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  UIBase__SystemCursorT__32514__dtor_SystemCursorT__32514((SystemCursorT__32514 *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_DeviceSelectionDialog__PopulateDeviceList_dtor$1
// Address: 1800922c0   Size: 12 bytes
// ==========================================================================
void Gh_DeviceSelectionDialog_PopulateDeviceList_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_DeviceSelectionDialog__PopulateDeviceList_catch$9
// Address: 1800922d2   Size: 65 bytes
// ==========================================================================
undefined8
Gh_DeviceSelectionDialog_PopulateDeviceList_l1_catch_9(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

