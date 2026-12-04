// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellListIterator__Next::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellListIterator__Next_catch$2
// Address: 180086448   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ShellListIterator_Next_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

// ==========================================================================
// GhidraQ_ShellListIterator__Next_catch$3
// Address: 180086490   Size: 65 bytes
// ==========================================================================
undefined8 Gh_ShellListIterator_Next_l1_catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x50) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

