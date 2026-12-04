// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoMediaHandlerCanvas::OnPaint'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoMediaHandlerCanvas::OnPaint'::__l1::dtor$2
// Address: 180084c60   Size: 12 bytes
// ==========================================================================
void `PhotoMediaHandlerCanvas::OnPaint'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Gdiplus::LinearGradientBrush::~LinearGradientBrush((LinearGradientBrush *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `PhotoMediaHandlerCanvas::OnPaint'::__l1::dtor$1
// Address: 180086002   Size: 12 bytes
// ==========================================================================
void `PhotoMediaHandlerCanvas::OnPaint'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)(param_2 + 0xf0));
  return;
}

// ==========================================================================
// `PhotoMediaHandlerCanvas::OnPaint'::__l1::dtor$3
// Address: 180086014   Size: 12 bytes
// ==========================================================================
void `PhotoMediaHandlerCanvas::OnPaint'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  Gdiplus::LinearGradientBrush::~LinearGradientBrush((LinearGradientBrush *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `PhotoMediaHandlerCanvas::OnPaint'::__l1::catch$11
// Address: 180086026   Size: 29 bytes
// ==========================================================================
undefined8 `PhotoMediaHandlerCanvas::OnPaint'::__l1::catch_11(void)

{
  return 0;
}

