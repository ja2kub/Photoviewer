// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocumentSaveWorker__Start::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocumentSaveWorker__Start_catch$1
// Address: 1800886ae   Size: 107 bytes
// ==========================================================================
undefined8 Gh_PhotoDocumentSaveWorker_Start_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(*(longlong *)(param_2 + 0x40) + 0xa8) = lVar1;
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x40) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

