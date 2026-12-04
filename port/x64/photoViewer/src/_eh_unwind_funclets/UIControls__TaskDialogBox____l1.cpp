// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UIControls__TaskDialogBox::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UIControls__TaskDialogBox_catch$2
// Address: 180089724   Size: 72 bytes
// ==========================================================================
undefined8 Gh_UIControls_TaskDialogBox_l1_catch_2(undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(undefined4 *)(param_2 + 0x130) = 2;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

