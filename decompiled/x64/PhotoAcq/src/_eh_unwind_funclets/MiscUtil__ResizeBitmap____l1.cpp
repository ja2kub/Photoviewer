// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`MiscUtil::ResizeBitmap'::::l1
#include "../../types.h"

// ==========================================================================
// `MiscUtil::ResizeBitmap'::__l1::dtor$1
// Address: 180096afd   Size: 12 bytes
// ==========================================================================
void `MiscUtil::ResizeBitmap'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(param_2 + 0xb8));
  return;
}

// ==========================================================================
// `MiscUtil::ResizeBitmap'::__l1::dtor$2
// Address: 180096b0f   Size: 12 bytes
// ==========================================================================
void `MiscUtil::ResizeBitmap'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  GdipUtil::SmartLockBits::~SmartLockBits((SmartLockBits *)(param_2 + 0x48));
  return;
}

