// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_AcquisitionWorker__PromptUserToCancel::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_AcquisitionWorker__PromptUserToCancel_dtor$0
// Address: 180091883   Size: 12 bytes
// ==========================================================================
void Gh_AcquisitionWorker_PromptUserToCancel_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__String__dtor_String((String *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_AcquisitionWorker__PromptUserToCancel_catch$9
// Address: 180091895   Size: 63 bytes
// ==========================================================================
undefined8
Gh_AcquisitionWorker_PromptUserToCancel_l1_catch_9(undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

