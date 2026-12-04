// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerEventView__DoInPlaceEdit::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerEventView__DoInPlaceEdit_dtor$0
// Address: 18009436d   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerEventView_DoInPlaceEdit_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus__Graphics__dtor_Graphics((Graphics *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerEventView__DoInPlaceEdit_catch$18
// Address: 18009437f   Size: 65 bytes
// ==========================================================================
undefined8
Gh_PhotoPickerEventView_DoInPlaceEdit_l1_catch_18(undefined8 param_1,longlong param_2)

{
  ATL__CSimpleStringT__unsigned_short_0__Empty
            ((CSimpleStringT__unsigned_short_0 *)(*(longlong *)(param_2 + 0x80) + 0x18));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xb0));
  return 0;
}

