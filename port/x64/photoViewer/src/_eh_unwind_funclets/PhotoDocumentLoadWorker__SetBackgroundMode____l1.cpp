// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocumentLoadWorker__SetBackgroundMode::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__SetBackgroundMode_catch$1
// Address: 18008692a   Size: 61 bytes
// ==========================================================================
undefined8
Gh_PhotoDocumentLoadWorker_SetBackgroundMode_l1_catch_1(undefined8 param_1,longlong param_2)

{
  if (*(char *)(param_2 + 0x48) != '\0') {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

