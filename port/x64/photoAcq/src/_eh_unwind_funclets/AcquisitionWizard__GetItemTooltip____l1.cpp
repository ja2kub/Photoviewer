// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWizard__GetItemTooltip::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWizard__GetItemTooltip_catch$17
// Address: 1800912bf   Size: 65 bytes
// ==========================================================================
undefined8 Gh_AcquisitionWizard_GetItemTooltip_l1_catch_17(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x40));
  return 0;
}

