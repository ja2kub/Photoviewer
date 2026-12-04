// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::UIEffect::UIEffect'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::UIEffect::UIEffect'::__l1::dtor$0
// Address: 18017deda   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::UIEffect::UIEffect'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ImagingEngine::EffectT<ImagingEngine::ExposureEffect>::~EffectT<ImagingEngine::ExposureEffect>
            ((EffectT<ImagingEngine::ExposureEffect> *)(*(longlong *)(param_2 + 0x30) + 8));
  return;
}

// ==========================================================================
// `ImagingEngine::UIEffect::UIEffect'::__l1::dtor$1
// Address: 18017def0   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::UIEffect::UIEffect'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine::UIElementCollection::~UIElementCollection
            ((UIElementCollection *)(*(longlong *)(param_2 + 0x30) + 0x20));
  return;
}

