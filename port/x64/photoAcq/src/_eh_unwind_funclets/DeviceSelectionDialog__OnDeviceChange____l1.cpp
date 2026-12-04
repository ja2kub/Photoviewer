// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DeviceSelectionDialog__OnDeviceChange::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DeviceSelectionDialog__OnDeviceChange_dtor$0
// Address: 180092142   Size: 12 bytes
// ==========================================================================
void Gh_DeviceSelectionDialog_OnDeviceChange_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__Ptr__AcquisitionHelpers_DeviceEventParameters__dtor_Ptr__AcquisitionHelpers_DeviceEventParameters
            ((Ptr__AcquisitionHelpers_DeviceEventParameters *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_DeviceSelectionDialog__OnDeviceChange_dtor$2
// Address: 18009216d   Size: 12 bytes
// ==========================================================================
void Gh_DeviceSelectionDialog_OnDeviceChange_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__Ptr__Base_String__dtor_Ptr__Base_String((Ptr__Base_String *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_DeviceSelectionDialog__OnDeviceChange_dtor$3
// Address: 18009217f   Size: 32 bytes
// ==========================================================================
void Gh_DeviceSelectionDialog_OnDeviceChange_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x88),8);
  return;
}

// ==========================================================================
// GhidraQ_DeviceSelectionDialog__OnDeviceChange_catch$15
// Address: 1800921a6   Size: 69 bytes
// ==========================================================================
undefined8
Gh_DeviceSelectionDialog_OnDeviceChange_l1_catch_15(undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x90));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x90));
  return 0;
}

