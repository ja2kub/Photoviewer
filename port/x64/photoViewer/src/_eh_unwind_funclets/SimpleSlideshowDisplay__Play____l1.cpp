// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_SimpleSlideshowDisplay__Play::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_SimpleSlideshowDisplay__Play_catch$24
// Address: 180087b2d   Size: 65 bytes
// ==========================================================================
undefined8 Gh_SimpleSlideshowDisplay_Play_l1_catch_24(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x68) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

// ==========================================================================
// GhidraQ_SimpleSlideshowDisplay__Play_catch$25
// Address: 180087b75   Size: 65 bytes
// ==========================================================================
undefined8 Gh_SimpleSlideshowDisplay_Play_l1_catch_25(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x68) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

