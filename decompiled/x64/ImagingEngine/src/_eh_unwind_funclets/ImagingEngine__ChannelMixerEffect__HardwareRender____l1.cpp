// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ChannelMixerEffect::HardwareRender'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ChannelMixerEffect::HardwareRender'::__l1::dtor$0
// Address: 18017bee0   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ChannelMixerEffect::HardwareRender'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `ImagingEngine::ChannelMixerEffect::HardwareRender'::__l1::dtor$4
// Address: 18017bef2   Size: 42 bytes
// ==========================================================================
void `ImagingEngine::ChannelMixerEffect::HardwareRender'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(param_2 + 0x48),0x18,1,
             ImagingEngine::DisplayColorManagementEffect::MonitorMap::~MonitorMap);
  return;
}

