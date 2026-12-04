// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionHelpers__CheckDeviceInUseAndRegister::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionHelpers__CheckDeviceInUseAndRegister_dtor$0
// Address: 1800929ab   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionHelpers_CheckDeviceInUseAndRegister_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid((stringdispid *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionHelpers__CheckDeviceInUseAndRegister_catch$16
// Address: 1800929d6   Size: 65 bytes
// ==========================================================================
undefined8
Gh_AcquisitionHelpers_CheckDeviceInUseAndRegister_l1_catch_16
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x68));
  *(long *)(param_2 + 0x38) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x68));
  return 0;
}

