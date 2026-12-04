// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerAddTagsButton__Activate::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerAddTagsButton__Activate_catch$1
// Address: 180094f4d   Size: 71 bytes
// ==========================================================================
undefined8 Gh_PhotoPickerAddTagsButton_Activate_l1_catch_1(undefined8 param_1,longlong param_2)

{
  ShowWindow(*(HWND *)(*(longlong *)(param_2 + 0x40) + 0x10),5);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

