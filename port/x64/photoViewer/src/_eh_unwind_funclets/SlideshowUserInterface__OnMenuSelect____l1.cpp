// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_SlideshowUserInterface__OnMenuSelect::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_SlideshowUserInterface__OnMenuSelect_catch$1
// Address: 180088af9   Size: 65 bytes
// ==========================================================================
undefined8
Gh_SlideshowUserInterface_OnMenuSelect_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x50) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

