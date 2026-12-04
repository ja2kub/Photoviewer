// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWizard__Run::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWizard__Run_catch$1
// Address: 1800913cd   Size: 84 bytes
// ==========================================================================
undefined8 Gh_AcquisitionWizard_Run_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x80) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

