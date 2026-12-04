// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ColorManagementEffect::ColorManagementEffect'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor$1
// Address: 18017c911   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::ColorProfile::~ColorProfile((ColorProfile *)(*(longlong *)(param_2 + 0x30) + 0x18))
  ;
  return;
}

// ==========================================================================
// `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor$2
// Address: 18017c927   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::ColorProfile::~ColorProfile
            ((ColorProfile *)(*(longlong *)(param_2 + 0x30) + 0x1d0));
  return;
}

// ==========================================================================
// `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor$3
// Address: 18017c940   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::ColorProfile::~ColorProfile
            ((ColorProfile *)(*(longlong *)(param_2 + 0x30) + 0x388));
  return;
}

// ==========================================================================
// `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor$4
// Address: 18017c959   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(*(longlong *)(param_2 + 0x30) + 0x540));
  return;
}

// ==========================================================================
// `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor$5
// Address: 18017c972   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor_5
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(*(longlong *)(param_2 + 0x30) + 0x548));
  return;
}

// ==========================================================================
// `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor$6
// Address: 18017c98b   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::ColorManagementEffect::ColorManagementEffect'::__l1::dtor_6
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(*(longlong *)(param_2 + 0x30) + 0x1570));
  return;
}

