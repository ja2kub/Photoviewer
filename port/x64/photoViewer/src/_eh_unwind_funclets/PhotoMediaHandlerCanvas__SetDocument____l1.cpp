// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoMediaHandlerCanvas__SetDocument::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoMediaHandlerCanvas__SetDocument_catch$12
// Address: 180084fd2   Size: 65 bytes
// ==========================================================================
undefined8
Gh_PhotoMediaHandlerCanvas_SetDocument_l1_catch_12(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x70) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

