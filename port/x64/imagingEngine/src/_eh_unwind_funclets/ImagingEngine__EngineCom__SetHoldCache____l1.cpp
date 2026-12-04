// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__SetHoldCache::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__SetHoldCache_dtor$0
// Address: 18017a358   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_SetHoldCache_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__SetHoldCache_dtor$3
// Address: 18017a36a   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_SetHoldCache_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine__AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper
            ((BroadcastWrapper *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__SetHoldCache_catch$4
// Address: 18017a37c   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_SetHoldCache_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__SetHoldCache_catch$5
// Address: 18017a3c4   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_SetHoldCache_l1_catch_5(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

