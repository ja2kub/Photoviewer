// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__CreateDisplayView::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateDisplayView_dtor$0
// Address: 180179a12   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateDisplayView_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateDisplayView_dtor$1
// Address: 180179a24   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateDisplayView_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
            ((PtrRef__ImagingEngine_VertexBuffer *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateDisplayView_dtor$2
// Address: 180179a36   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateDisplayView_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateDisplayView_catch$8
// Address: 180179a61   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateDisplayView_l1_catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x28) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateDisplayView_catch$9
// Address: 180179aa9   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateDisplayView_l1_catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x30);
  return 0;
}

