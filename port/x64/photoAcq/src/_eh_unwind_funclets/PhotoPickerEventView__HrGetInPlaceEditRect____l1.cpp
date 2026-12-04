// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerEventView__HrGetInPlaceEditRect::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerEventView__HrGetInPlaceEditRect_catch$2
// Address: 1800944bc   Size: 74 bytes
// ==========================================================================
undefined8
Gh_PhotoPickerEventView_HrGetInPlaceEditRect_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0xa0));
  *(long *)(param_2 + 0x100) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xa0));
  return 0;
}

