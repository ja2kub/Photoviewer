// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::SaturationEffect::HardwareRender'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::SaturationEffect::HardwareRender'::__l1::dtor$1
// Address: 18017bf23   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::SaturationEffect::HardwareRender'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 200));
  return;
}

// ==========================================================================
// `ImagingEngine::SaturationEffect::HardwareRender'::__l1::dtor$8
// Address: 18017bf35   Size: 42 bytes
// ==========================================================================
void `ImagingEngine::SaturationEffect::HardwareRender'::__l1::dtor_8
               (undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(param_2 + 0x50),0x18,2,
             ImagingEngine::DisplayColorManagementEffect::MonitorMap::~MonitorMap);
  return;
}

