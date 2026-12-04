// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::BlendEffect::SoftwareRender'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::BlendEffect::SoftwareRender'::__l1::dtor$3
// Address: 18017b858   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::BlendEffect::SoftwareRender'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0xa0));
  return;
}

// ==========================================================================
// `ImagingEngine::BlendEffect::SoftwareRender'::__l1::dtor$6
// Address: 18017b86a   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::BlendEffect::SoftwareRender'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(param_2 + 0xc0));
  return;
}

