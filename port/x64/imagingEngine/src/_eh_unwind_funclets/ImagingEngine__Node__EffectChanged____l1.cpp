// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__Node__EffectChanged::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__Node__EffectChanged_dtor$0
// Address: 18017dbd3   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_Node_EffectChanged_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_IViewCallbackNative__dtor_PtrRef__ImagingEngine_IViewCallbackNative
            ((PtrRef__ImagingEngine_IViewCallbackNative *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__Node__EffectChanged_dtor$3
// Address: 18017dbe5   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_Node_EffectChanged_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine__AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper
            ((BroadcastWrapper *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__Node__EffectChanged_catch$6
// Address: 18017dbf7   Size: 71 bytes
// ==========================================================================
undefined8 Gh_ImagingEngine_Node_EffectChanged_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  **(long **)(param_2 + 0xa0) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

