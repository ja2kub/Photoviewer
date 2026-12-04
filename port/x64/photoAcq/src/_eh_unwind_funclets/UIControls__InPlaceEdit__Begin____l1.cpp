// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIControls__InPlaceEdit__Begin::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIControls__InPlaceEdit__Begin_catch$1
// Address: 180096b7b   Size: 58 bytes
// ==========================================================================
undefined8 Gh_UIControls_InPlaceEdit_Begin_l1_catch_1(undefined8 param_1,longlong param_2)

{
  UIControls__InPlaceEdit__ClearMembers(*(InPlaceEdit **)(param_2 + 0x80));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x60));
  return 0;
}

