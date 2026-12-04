// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWorker__ErrorAdvise::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWorker__ErrorAdvise_catch$1
// Address: 1800916f4   Size: 65 bytes
// ==========================================================================
undefined8 Gh_AcquisitionWorker_ErrorAdvise_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

