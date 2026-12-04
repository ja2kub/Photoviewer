// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::HardwareDevice::DoDithering'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::HardwareDevice::DoDithering'::__l1::dtor$0
// Address: 18017cd2d   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::HardwareDevice::DoDithering'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ImagingEngine::UIDisplayView::RenderView::RenderViewLock::~RenderViewLock
            ((RenderViewLock *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `ImagingEngine::HardwareDevice::DoDithering'::__l1::dtor$2
// Address: 18017cd3f   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::HardwareDevice::DoDithering'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
            ((PtrRef<ImagingEngine::VideoImageWriter> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `ImagingEngine::HardwareDevice::DoDithering'::__l1::dtor$3
// Address: 18017cd51   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::HardwareDevice::DoDithering'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine::DXVertexBuffer::~DXVertexBuffer((DXVertexBuffer *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::HardwareDevice::DoDithering'::__l1::dtor$4
// Address: 18017cd63   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::HardwareDevice::DoDithering'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  ImagingEngine::VideoTextureLock::~VideoTextureLock((VideoTextureLock *)(param_2 + 0x70));
  return;
}

