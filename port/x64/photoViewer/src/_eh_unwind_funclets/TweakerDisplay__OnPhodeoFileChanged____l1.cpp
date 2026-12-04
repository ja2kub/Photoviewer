// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_TweakerDisplay__OnPhodeoFileChanged::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_TweakerDisplay__OnPhodeoFileChanged_catch$4
// Address: 180087eea   Size: 81 bytes
// ==========================================================================
undefined8 Gh_TweakerDisplay_OnPhodeoFileChanged_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x40) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

