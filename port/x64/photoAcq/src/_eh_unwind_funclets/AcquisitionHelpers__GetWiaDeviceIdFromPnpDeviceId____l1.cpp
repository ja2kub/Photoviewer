// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionHelpers__GetWiaDeviceIdFromPnpDeviceId::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionHelpers__GetWiaDeviceIdFromPnpDeviceId_catch$19
// Address: 180092ad5   Size: 65 bytes
// ==========================================================================
undefined8
Gh_AcquisitionHelpers_GetWiaDeviceIdFromPnpDeviceId_l1_catch_19
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x60));
  return 0;
}

