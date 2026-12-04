// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerEventView__HitTest::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerEventView__HitTest_dtor$0
// Address: 1800943c7   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerEventView_HitTest_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus__Graphics__dtor_Graphics((Graphics *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerEventView__HitTest_catch$24
// Address: 1800943d9   Size: 102 bytes
// ==========================================================================
undefined8 Gh_PhotoPickerEventView_HitTest_l1_catch_24(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  *(undefined4 *)(param_2 + 0x78) = 0xffffffff;
  **(undefined4 **)(param_2 + 0xa0) = 0;
  puVar1 = *(undefined8 **)(param_2 + 0xa8);
  *puVar1 = 0;
  puVar1[1] = 0;
  if ((*(undefined2 **)(param_2 + 0xb0) != (undefined2 *)0x0) && (*(int *)(param_2 + 0x1e0) != 0)) {
    **(undefined2 **)(param_2 + 0xb0) = 0;
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xd0));
  return 0;
}

