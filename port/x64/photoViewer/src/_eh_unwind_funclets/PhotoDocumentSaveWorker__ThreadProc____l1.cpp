// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocumentSaveWorker__ThreadProc::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocumentSaveWorker__ThreadProc_dtor$0
// Address: 180088720   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocumentSaveWorker_ThreadProc_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  SmartCoInit__dtor_SmartCoInit((SmartCoInit *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocumentSaveWorker__ThreadProc_catch$2
// Address: 180088732   Size: 88 bytes
// ==========================================================================
undefined8 Gh_PhotoDocumentSaveWorker_ThreadProc_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(*(longlong *)(param_2 + 0x40) + 0x98) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

