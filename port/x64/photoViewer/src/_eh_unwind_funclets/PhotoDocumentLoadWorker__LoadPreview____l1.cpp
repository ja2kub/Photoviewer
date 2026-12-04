// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocumentLoadWorker__LoadPreview::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__LoadPreview_catch$17
// Address: 18008677c   Size: 75 bytes
// ==========================================================================
undefined8
Gh_PhotoDocumentLoadWorker_LoadPreview_l1_catch_17(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x68));
  *(long *)(*(longlong *)(param_2 + 0xb0) + 0xf0) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x68));
  return 0;
}

