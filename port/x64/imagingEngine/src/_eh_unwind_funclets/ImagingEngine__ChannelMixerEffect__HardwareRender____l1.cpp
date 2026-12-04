// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ChannelMixerEffect__HardwareRender::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ChannelMixerEffect__HardwareRender_dtor$0
// Address: 18017bee0   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ChannelMixerEffect_HardwareRender_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
            ((PtrRef__ImagingEngine_VertexBuffer *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ChannelMixerEffect__HardwareRender_dtor$4
// Address: 18017bef2   Size: 42 bytes
// ==========================================================================
void Gh_ImagingEngine_ChannelMixerEffect_HardwareRender_l1_dtor_4
               (undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(param_2 + 0x48),0x18,1,
             ImagingEngine__DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap);
  return;
}

