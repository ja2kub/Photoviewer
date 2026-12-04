// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWizard__BeginSelection::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWizard__BeginSelection_catch$1
// Address: 180090ee3   Size: 81 bytes
// ==========================================================================
undefined8 Gh_AcquisitionWizard_BeginSelection_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x48) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

