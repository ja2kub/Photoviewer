// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UserInputInfoBase__Create::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UserInputInfoBase__Create_dtor$2
// Address: 180095ce8   Size: 12 bytes
// ==========================================================================
void Gh_UserInputInfoBase_Create_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// GhidraQ_UserInputInfoBase__Create_catch$6
// Address: 180095cfa   Size: 65 bytes
// ==========================================================================
undefined8 Gh_UserInputInfoBase_Create_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x78) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

