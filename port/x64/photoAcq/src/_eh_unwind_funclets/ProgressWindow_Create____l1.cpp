// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ProgressWindow_Create::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ProgressWindow_Create_dtor$1
// Address: 18009521c   Size: 12 bytes
// ==========================================================================
void Gh_ProgressWindow_Create_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_ProgressWindow_Create_catch$4
// Address: 18009522e   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ProgressWindow_Create_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x58) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

