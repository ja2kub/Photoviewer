// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIControls::ButtonEx::CaptureClient'::::l1
#include "../../types.h"

// ==========================================================================
// `UIControls::ButtonEx::CaptureClient'::__l1::dtor$2
// Address: 180096b21   Size: 12 bytes
// ==========================================================================
void `UIControls::ButtonEx::CaptureClient'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(param_2 + 0x28));
  return;
}

