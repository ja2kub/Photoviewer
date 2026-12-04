// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`EnsureBitmapAndBrush'::::l1
#include "../../types.h"

// ==========================================================================
// `EnsureBitmapAndBrush'::__l1::dtor$1
// Address: 18008673f   Size: 12 bytes
// ==========================================================================
void `EnsureBitmapAndBrush'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)(param_2 + 0x60));
  return;
}

