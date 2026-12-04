// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionHelpers__AllocRegistryString::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionHelpers__AllocRegistryString_dtor$0
// Address: 18009294e   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionHelpers_AllocRegistryString_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__RegKey__dtor_RegKey((RegKey *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionHelpers__AllocRegistryString_catch$4
// Address: 180092960   Size: 68 bytes
// ==========================================================================
undefined8
Gh_AcquisitionHelpers_AllocRegistryString_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x80) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

