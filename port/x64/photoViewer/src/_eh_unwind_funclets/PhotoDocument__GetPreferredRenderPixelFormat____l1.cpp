// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocument__GetPreferredRenderPixelFormat::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocument__GetPreferredRenderPixelFormat_catch$1
// Address: 180088354   Size: 65 bytes
// ==========================================================================
undefined8
Gh_PhotoDocument_GetPreferredRenderPixelFormat_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x60) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

