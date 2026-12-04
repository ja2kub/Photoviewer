// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDeviceWiaSti__GetFriendlyName::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__GetFriendlyName_dtor$0
// Address: 180091fda   Size: 38 bytes
// ==========================================================================
void Gh_PhotoDeviceWiaSti_GetFriendlyName_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    Base__String__dtor_String(*(String **)(param_2 + 0x58));
  }
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__GetFriendlyName_dtor$1
// Address: 180092007   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDeviceWiaSti_GetFriendlyName_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x28));
  return;
}

