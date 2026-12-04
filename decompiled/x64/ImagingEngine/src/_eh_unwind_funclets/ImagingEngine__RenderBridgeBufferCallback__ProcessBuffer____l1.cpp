// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer'::__l1::dtor$0
// Address: 18017b05e   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::ImageBufferForDisplay::~ImageBufferForDisplay
            ((ImageBufferForDisplay *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer'::__l1::dtor$2
// Address: 18017b070   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::RenderBridgeBufferCallback::ProcessBuffer'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::~PtrRef<ImagingEngine::VertexBuffer>
            ((PtrRef<ImagingEngine::VertexBuffer> *)(param_2 + 0x38));
  return;
}

