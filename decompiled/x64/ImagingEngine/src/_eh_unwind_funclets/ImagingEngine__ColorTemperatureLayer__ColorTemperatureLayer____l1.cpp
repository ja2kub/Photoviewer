// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ColorTemperatureLayer::ColorTemperatureLayer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ColorTemperatureLayer::ColorTemperatureLayer'::__l1::dtor$0
// Address: 18017c548   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ColorTemperatureLayer::ColorTemperatureLayer'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::EffectLayer::~EffectLayer(*(EffectLayer **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::ColorTemperatureLayer::ColorTemperatureLayer'::__l1::dtor$1
// Address: 18017c55a   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::ColorTemperatureLayer::ColorTemperatureLayer'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(*(longlong *)(param_2 + 0x30) + 0xb0));
  return;
}

