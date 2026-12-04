// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ColorTemperatureLayer__ColorTemperatureLayer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ColorTemperatureLayer__ColorTemperatureLayer_dtor$0
// Address: 18017c548   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ColorTemperatureLayer_ColorTemperatureLayer_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__EffectLayer__dtor_EffectLayer(*(EffectLayer **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ColorTemperatureLayer__ColorTemperatureLayer_dtor$1
// Address: 18017c55a   Size: 19 bytes
// ==========================================================================
void Gh_ImagingEngine_ColorTemperatureLayer_ColorTemperatureLayer_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
            ((PtrRef__ImagingEngine_VertexBuffer *)(*(longlong *)(param_2 + 0x30) + 0xb0));
  return;
}

