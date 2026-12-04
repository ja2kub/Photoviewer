// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__CurveEffect__HardwareRender::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__CurveEffect__HardwareRender_dtor$1
// Address: 18017b9a1   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_CurveEffect_HardwareRender_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
            ((PtrRef__ImagingEngine_VertexBuffer *)(param_2 + 0xd8));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__CurveEffect__HardwareRender_dtor$8
// Address: 18017b9b3   Size: 42 bytes
// ==========================================================================
void Gh_ImagingEngine_CurveEffect_HardwareRender_l1_dtor_8(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(param_2 + 0x58),0x18,2,
             ImagingEngine__DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap);
  return;
}

