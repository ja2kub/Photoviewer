// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__ResumeViewUpdates::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__ResumeViewUpdates_dtor$0
// Address: 18017a22c   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_ResumeViewUpdates_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__ResumeViewUpdates_catch$2
// Address: 18017a23e   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_ResumeViewUpdates_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x58) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__ResumeViewUpdates_catch$3
// Address: 18017a286   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_ResumeViewUpdates_l1_catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

