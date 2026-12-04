// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::RedEyeLayer::RedEyeLayer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::RedEyeLayer::RedEyeLayer'::__l1::dtor$0
// Address: 18017c63a   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::RedEyeLayer::RedEyeLayer'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ImagingEngine::EffectLayer::~EffectLayer(*(EffectLayer **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::RedEyeLayer::RedEyeLayer'::__l1::dtor$1
// Address: 18017c64c   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::RedEyeLayer::RedEyeLayer'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(*(longlong *)(param_2 + 0x40) + 0xb0));
  return;
}

// ==========================================================================
// `ImagingEngine::RedEyeLayer::RedEyeLayer'::__l1::dtor$2
// Address: 18017c665   Size: 19 bytes
// ==========================================================================
void `ImagingEngine::RedEyeLayer::RedEyeLayer'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(*(longlong *)(param_2 + 0x40) + 0xb8));
  return;
}

// ==========================================================================
// `ImagingEngine::RedEyeLayer::RedEyeLayer'::__l1::dtor$3
// Address: 18017c67e   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::RedEyeLayer::RedEyeLayer'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ImagingEngine::RedEyeLayer::RedEyeLayer'::__l1::dtor$5
// Address: 18017c690   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::RedEyeLayer::RedEyeLayer'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x48));
  return;
}

