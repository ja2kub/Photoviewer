// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Engine::ResetDeviceIfLost'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Engine::ResetDeviceIfLost'::__l1::dtor$1
// Address: 18017a21a   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Engine::ResetDeviceIfLost'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine::UIDisplayView::RenderView::RenderViewLock::~RenderViewLock
            ((RenderViewLock *)(param_2 + 0x20));
  return;
}

