// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerEventView__PaintDateSection::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerEventView__PaintDateSection_dtor$1
// Address: 18009462b   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerEventView_PaintDateSection_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Gdiplus__SolidBrush__dtor_SolidBrush((SolidBrush *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerEventView__PaintDateSection_dtor$2
// Address: 18009463d   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerEventView_PaintDateSection_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Gdiplus__StringFormat__dtor_StringFormat((StringFormat *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerEventView__PaintDateSection_catch$7
// Address: 18009464f   Size: 49 bytes
// ==========================================================================
undefined8
Gh_PhotoPickerEventView_PaintDateSection_l1_catch_7(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xd8));
  return 0;
}

