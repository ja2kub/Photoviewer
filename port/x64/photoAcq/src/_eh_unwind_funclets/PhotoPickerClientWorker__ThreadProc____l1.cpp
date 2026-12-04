// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerClientWorker__ThreadProc::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerClientWorker__ThreadProc_dtor$0
// Address: 180093ce9   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerClientWorker_ThreadProc_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  ComHelpers__CCoInit__dtor_CCoInit((CCoInit *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerClientWorker__ThreadProc_catch$2
// Address: 180093cfb   Size: 70 bytes
// ==========================================================================
undefined8 Gh_PhotoPickerClientWorker_ThreadProc_l1_catch_2(undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(undefined1 *)(*(longlong *)(param_2 + 0x40) + 0x60) = 1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

