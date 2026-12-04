// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__Layer__EffectChanged::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__Layer__EffectChanged_dtor$0
// Address: 18017c7e5   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_Layer_EffectChanged_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IDirect3DDevice9__dtor_CComPtr__IDirect3DDevice9
            ((CComPtr__IDirect3DDevice9 *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__Layer__EffectChanged_dtor$3
// Address: 18017c7f7   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_Layer_EffectChanged_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine__AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper
            ((BroadcastWrapper *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__Layer__EffectChanged_catch$5
// Address: 18017c809   Size: 71 bytes
// ==========================================================================
undefined8 Gh_ImagingEngine_Layer_EffectChanged_l1_catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  **(long **)(param_2 + 0x80) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

