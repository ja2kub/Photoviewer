// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireMessageBoxDialog_DoModal::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireMessageBoxDialog_DoModal_dtor$0
// Address: 180092dd2   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireMessageBoxDialog_DoModal_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  PhotoAcquireMessageBoxDialog__dtor_PhotoAcquireMessageBoxDialog
            ((PhotoAcquireMessageBoxDialog *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireMessageBoxDialog_DoModal_catch$2
// Address: 180092de4   Size: 68 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireMessageBoxDialog_DoModal_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0xf8) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

