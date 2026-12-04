// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`VideoSprocketRenderer::Render'::::l1
#include "../../types.h"

// ==========================================================================
// `VideoSprocketRenderer::Render'::__l1::dtor$1
// Address: 180096a02   Size: 12 bytes
// ==========================================================================
void `VideoSprocketRenderer::Render'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(param_2 + 0x150));
  return;
}

// ==========================================================================
// `VideoSprocketRenderer::Render'::__l1::dtor$2
// Address: 180096a14   Size: 12 bytes
// ==========================================================================
void `VideoSprocketRenderer::Render'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  GdipUtil::SmartLockBits::~SmartLockBits((SmartLockBits *)(param_2 + 0x50));
  return;
}

