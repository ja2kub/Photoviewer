// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PaintHotInPlaceEditFieldBackground'::::l1
#include "../../types.h"

// ==========================================================================
// `PaintHotInPlaceEditFieldBackground'::__l1::dtor$0
// Address: 180094174   Size: 12 bytes
// ==========================================================================
void `PaintHotInPlaceEditFieldBackground'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  GdipUtil::SetSmoothingModeAndRestore::~SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `PaintHotInPlaceEditFieldBackground'::__l1::dtor$1
// Address: 180094186   Size: 12 bytes
// ==========================================================================
void `PaintHotInPlaceEditFieldBackground'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Gdiplus::SolidBrush::~SolidBrush((SolidBrush *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `PaintHotInPlaceEditFieldBackground'::__l1::dtor$2
// Address: 180094198   Size: 12 bytes
// ==========================================================================
void `PaintHotInPlaceEditFieldBackground'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Gdiplus::Pen::~Pen((Pen *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `PaintHotInPlaceEditFieldBackground'::__l1::dtor$3
// Address: 1800941aa   Size: 12 bytes
// ==========================================================================
void `PaintHotInPlaceEditFieldBackground'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  GdipUtil::RoundRectPath::~RoundRectPath((RoundRectPath *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `PaintHotInPlaceEditFieldBackground'::__l1::dtor$4
// Address: 1800941bc   Size: 12 bytes
// ==========================================================================
void `PaintHotInPlaceEditFieldBackground'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  GdipUtil::RoundRectPath::~RoundRectPath((RoundRectPath *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `PaintHotInPlaceEditFieldBackground'::__l1::catch$9
// Address: 1800941ce   Size: 49 bytes
// ==========================================================================
undefined8 `PaintHotInPlaceEditFieldBackground'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x110));
  return 0;
}

