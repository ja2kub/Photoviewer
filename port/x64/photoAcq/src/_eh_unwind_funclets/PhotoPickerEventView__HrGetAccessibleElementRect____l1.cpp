// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerEventView__HrGetAccessibleElementRect::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerEventView__HrGetAccessibleElementRect_dtor$0
// Address: 180094446   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerEventView_HrGetAccessibleElementRect_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  Gdiplus__Graphics__dtor_Graphics((Graphics *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerEventView__HrGetAccessibleElementRect_catch$2
// Address: 180094458   Size: 68 bytes
// ==========================================================================
undefined8
Gh_PhotoPickerEventView_HrGetAccessibleElementRect_l1_catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x70));
  *(long *)(param_2 + 0xe8) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x70));
  return 0;
}

