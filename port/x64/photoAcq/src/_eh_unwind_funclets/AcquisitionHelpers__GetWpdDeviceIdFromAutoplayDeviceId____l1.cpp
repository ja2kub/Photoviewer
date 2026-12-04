// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionHelpers__GetWpdDeviceIdFromAutoplayDeviceId::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionHelpers__GetWpdDeviceIdFromAutoplayDeviceId_catch$1
// Address: 180092b1d   Size: 65 bytes
// ==========================================================================
undefined8
Gh_AcquisitionHelpers_GetWpdDeviceIdFromAutoplayDeviceId_l1_catch_1
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

