// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDeviceWiaSti__GetWiaDeviceIcon::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__GetWiaDeviceIcon_dtor$0
// Address: 1800920d6   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDeviceWiaSti_GetWiaDeviceIcon_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__GetWiaDeviceIcon_catch$5
// Address: 1800920e8   Size: 65 bytes
// ==========================================================================
undefined8 Gh_PhotoDeviceWiaSti_GetWiaDeviceIcon_l1_catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

