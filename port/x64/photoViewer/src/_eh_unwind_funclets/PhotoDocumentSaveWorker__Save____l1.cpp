// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocumentSaveWorker__Save::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocumentSaveWorker__Save_catch$1
// Address: 180088612   Size: 92 bytes
// ==========================================================================
undefined8 Gh_PhotoDocumentSaveWorker_Save_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  if (lVar1 != -0x7767d0ae) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  PhotoDocumentSaveWorker__SaveInternal(*(PhotoDocumentSaveWorker **)(param_2 + 0x40),true);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

