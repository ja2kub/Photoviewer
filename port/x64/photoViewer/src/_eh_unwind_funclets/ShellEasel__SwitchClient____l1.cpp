// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellEasel__SwitchClient::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellEasel__SwitchClient_catch$1
// Address: 180087518   Size: 113 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

bool Gh_ShellEasel_SwitchClient_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  int iVar2;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x58) = lVar1;
  iVar2 = (**(code **)(**(longlong **)(param_2 + 0x40) + 0x38))(*(void **)((param_2 + 0x40)));
  *(int *)(param_2 + 0x40) = iVar2;
  if (-1 < iVar2) {
    Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  }
  else {
    Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  }
  return -1 < iVar2;
}

