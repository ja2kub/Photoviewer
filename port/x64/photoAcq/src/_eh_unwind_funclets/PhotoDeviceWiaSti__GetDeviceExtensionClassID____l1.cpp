// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDeviceWiaSti__GetDeviceExtensionClassID::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDeviceWiaSti__GetDeviceExtensionClassID_catch$10
// Address: 180091f5c   Size: 65 bytes
// ==========================================================================
undefined8
Gh_PhotoDeviceWiaSti_GetDeviceExtensionClassID_l1_catch_10(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0x40) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x60));
  return 0;
}

