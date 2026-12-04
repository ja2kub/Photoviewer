// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DeviceSelectionDialog__OnSHChangeNotify::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DeviceSelectionDialog__OnSHChangeNotify_dtor$0
// Address: 180092256   Size: 12 bytes
// ==========================================================================
void Gh_DeviceSelectionDialog_OnSHChangeNotify_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SmartShellChangeNotificationLock__dtor_SmartShellChangeNotificationLock
            ((SmartShellChangeNotificationLock *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_DeviceSelectionDialog__OnSHChangeNotify_catch$3
// Address: 180092268   Size: 63 bytes
// ==========================================================================
undefined8
Gh_DeviceSelectionDialog_OnSHChangeNotify_l1_catch_3(undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

