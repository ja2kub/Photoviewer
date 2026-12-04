// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerEventView::PaintDateSection'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerEventView::PaintDateSection'::__l1::dtor$1
// Address: 18009462b   Size: 12 bytes
// ==========================================================================
void `PhotoPickerEventView::PaintDateSection'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Gdiplus::SolidBrush::~SolidBrush((SolidBrush *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `PhotoPickerEventView::PaintDateSection'::__l1::dtor$2
// Address: 18009463d   Size: 12 bytes
// ==========================================================================
void `PhotoPickerEventView::PaintDateSection'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Gdiplus::StringFormat::~StringFormat((StringFormat *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `PhotoPickerEventView::PaintDateSection'::__l1::catch$7
// Address: 18009464f   Size: 49 bytes
// ==========================================================================
undefined8
`PhotoPickerEventView::PaintDateSection'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0xd8));
  return 0;
}

