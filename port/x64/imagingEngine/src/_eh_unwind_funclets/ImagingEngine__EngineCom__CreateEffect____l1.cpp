// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__CreateEffect::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateEffect_dtor$0
// Address: 180179ad3   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateEffect_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateEffect_dtor$1
// Address: 180179ae5   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateEffect_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_IEffectNative__dtor_PtrRef__ImagingEngine_IEffectNative
            ((PtrRef__ImagingEngine_IEffectNative *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateEffect_catch$7
// Address: 180179af7   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateEffect_l1_catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x68) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateEffect_catch$8
// Address: 180179b3f   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateEffect_l1_catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

