// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerList__DrawThumbnail::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerList__DrawThumbnail_dtor$1
// Address: 180094886   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerList_DrawThumbnail_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Gdiplus__ImageAttributes__dtor_ImageAttributes((ImageAttributes *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerList__DrawThumbnail_catch$3
// Address: 180094898   Size: 49 bytes
// ==========================================================================
undefined8 Gh_PhotoPickerList_DrawThumbnail_l1_catch_3(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x88));
  return 0;
}

