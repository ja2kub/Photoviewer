// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_TweakerDisplay__IsCurrentPhodeoDeletable::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_TweakerDisplay__IsCurrentPhodeoDeletable_catch$15
// Address: 180085e15   Size: 65 bytes
// ==========================================================================
undefined8
Gh_TweakerDisplay_IsCurrentPhodeoDeletable_l1_catch_15(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x60) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

