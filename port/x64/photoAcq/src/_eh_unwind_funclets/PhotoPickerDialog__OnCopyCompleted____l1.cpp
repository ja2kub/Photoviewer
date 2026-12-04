// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerDialog__OnCopyCompleted::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerDialog__OnCopyCompleted_catch$1
// Address: 180093f47   Size: 81 bytes
// ==========================================================================
undefined8 Gh_PhotoPickerDialog_OnCopyCompleted_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x40) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

