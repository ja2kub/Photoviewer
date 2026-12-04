// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PaintHotInPlaceEditFieldBackground::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PaintHotInPlaceEditFieldBackground_dtor$0
// Address: 180094174   Size: 12 bytes
// ==========================================================================
void Gh_PaintHotInPlaceEditFieldBackground_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  GdipUtil__SetSmoothingModeAndRestore__dtor_SetSmoothingModeAndRestore
            ((SetSmoothingModeAndRestore *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_PaintHotInPlaceEditFieldBackground_dtor$1
// Address: 180094186   Size: 12 bytes
// ==========================================================================
void Gh_PaintHotInPlaceEditFieldBackground_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Gdiplus__SolidBrush__dtor_SolidBrush((SolidBrush *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_PaintHotInPlaceEditFieldBackground_dtor$2
// Address: 180094198   Size: 12 bytes
// ==========================================================================
void Gh_PaintHotInPlaceEditFieldBackground_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Gdiplus__Pen__dtor_Pen((Pen *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_PaintHotInPlaceEditFieldBackground_dtor$3
// Address: 1800941aa   Size: 12 bytes
// ==========================================================================
void Gh_PaintHotInPlaceEditFieldBackground_l1_dtor_3(undefined8 param_1,longlong param_2)

{
  GdipUtil__RoundRectPath__dtor_RoundRectPath((RoundRectPath *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_PaintHotInPlaceEditFieldBackground_dtor$4
// Address: 1800941bc   Size: 12 bytes
// ==========================================================================
void Gh_PaintHotInPlaceEditFieldBackground_l1_dtor_4(undefined8 param_1,longlong param_2)

{
  GdipUtil__RoundRectPath__dtor_RoundRectPath((RoundRectPath *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_PaintHotInPlaceEditFieldBackground_catch$9
// Address: 1800941ce   Size: 49 bytes
// ==========================================================================
undefined8 Gh_PaintHotInPlaceEditFieldBackground_l1_catch_9(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x110));
  return 0;
}

