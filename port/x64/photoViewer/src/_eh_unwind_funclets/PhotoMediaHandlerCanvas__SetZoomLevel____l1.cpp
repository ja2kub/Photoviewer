// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoMediaHandlerCanvas__SetZoomLevel::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoMediaHandlerCanvas__SetZoomLevel_catch$1
// Address: 18008826c   Size: 65 bytes
// ==========================================================================
undefined8
Gh_PhotoMediaHandlerCanvas_SetZoomLevel_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

