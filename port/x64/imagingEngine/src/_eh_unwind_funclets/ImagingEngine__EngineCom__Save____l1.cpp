// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__Save::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__Save_dtor$0
// Address: 18017a2b0   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_Save_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__Save_dtor$1
// Address: 18017a2c2   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_Save_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
            ((PtrRef__ImagingEngine_VertexBuffer *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__Save_dtor$2
// Address: 18017a2d4   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_Save_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_IViewCallbackNative__dtor_PtrRef__ImagingEngine_IViewCallbackNative
            ((PtrRef__ImagingEngine_IViewCallbackNative *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__Save_catch$6
// Address: 18017a2e6   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ImagingEngine_EngineCom_Save_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x78) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__Save_catch$7
// Address: 18017a32e   Size: 35 bytes
// ==========================================================================
undefined8 Gh_ImagingEngine_EngineCom_Save_l1_catch_7(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + 0x34);
  return 0;
}

