// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ModularWindow__CommandBar__UpdateOpwMenu::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ModularWindow__CommandBar__UpdateOpwMenu_catch$12
// Address: 180089007   Size: 74 bytes
// ==========================================================================
undefined8
Gh_ModularWindow_CommandBar_UpdateOpwMenu_l1_catch_12(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x90));
  *(long *)(param_2 + 0xd0) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x90));
  return 0;
}

