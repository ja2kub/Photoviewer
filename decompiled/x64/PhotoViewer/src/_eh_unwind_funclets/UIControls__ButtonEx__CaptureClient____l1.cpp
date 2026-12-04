// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIControls::ButtonEx::CaptureClient'::::l1
#include "../../types.h"

// ==========================================================================
// `UIControls::ButtonEx::CaptureClient'::__l1::dtor$1
// Address: 180086a21   Size: 12 bytes
// ==========================================================================
void `UIControls::ButtonEx::CaptureClient'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `UIControls::ButtonEx::CaptureClient'::__l1::dtor$2
// Address: 180086a33   Size: 12 bytes
// ==========================================================================
void `UIControls::ButtonEx::CaptureClient'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Gdiplus::Graphics::~Graphics((Graphics *)(param_2 + 0x28));
  return;
}

