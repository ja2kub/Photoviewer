// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDeviceWiaSti__GetUiGuidFromWiaItem::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__GetUiGuidFromWiaItem_dtor$0
// Address: 18009207c   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDeviceWiaSti_GetUiGuidFromWiaItem_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__GetUiGuidFromWiaItem_catch$2
// Address: 18009208e   Size: 65 bytes
// ==========================================================================
undefined8
Gh_PhotoDeviceWiaSti_GetUiGuidFromWiaItem_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x78) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

