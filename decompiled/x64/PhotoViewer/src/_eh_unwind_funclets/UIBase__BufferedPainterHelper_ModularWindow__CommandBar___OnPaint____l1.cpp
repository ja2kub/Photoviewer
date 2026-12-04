// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint'::::l1
#include "../../types.h"

// ==========================================================================
// `UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint'::__l1::dtor$0
// Address: 180084d75   Size: 12 bytes
// ==========================================================================
void `UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainterOnGlass> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint'::__l1::dtor$1
// Address: 180084d87   Size: 12 bytes
// ==========================================================================
void `UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint'::__l1::dtor$2
// Address: 180084d99   Size: 12 bytes
// ==========================================================================
void `UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  GdipUtil::WmPaintGraphics::~WmPaintGraphics((WmPaintGraphics *)(param_2 + 0xf0));
  return;
}

// ==========================================================================
// `UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint'::__l1::catch$6
// Address: 180084dab   Size: 46 bytes
// ==========================================================================
undefined8
`UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::OnPaint'::__l1::catch_6
          (undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

