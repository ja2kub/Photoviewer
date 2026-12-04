// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_InvokePhotoViewerVerb::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_InvokePhotoViewerVerb_catch$11
// Address: 1800897ba   Size: 84 bytes
// ==========================================================================
undefined8 Gh_InvokePhotoViewerVerb_l1_catch_11(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x88) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

