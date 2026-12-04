// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::CurveEffect::HardwareRender'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::CurveEffect::HardwareRender'::__l1::dtor$1
// Address: 18017b9a1   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::CurveEffect::HardwareRender'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0xd8));
  return;
}

// ==========================================================================
// `ImagingEngine::CurveEffect::HardwareRender'::__l1::dtor$8
// Address: 18017b9b3   Size: 42 bytes
// ==========================================================================
void `ImagingEngine::CurveEffect::HardwareRender'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(param_2 + 0x58),0x18,2,
             ImagingEngine::DisplayColorManagementEffect::MonitorMap::~MonitorMap);
  return;
}

