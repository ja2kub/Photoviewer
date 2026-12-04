// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__CreateBufferView::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateBufferView_dtor$0
// Address: 1801798b4   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateBufferView_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateBufferView_dtor$1
// Address: 1801798c6   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateBufferView_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
            ((PtrRef__ImagingEngine_VertexBuffer *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateBufferView_catch$8
// Address: 1801798f1   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateBufferView_l1_catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x78) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateBufferView_catch$9
// Address: 180179939   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateBufferView_l1_catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

