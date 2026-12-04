// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellListIterator__GetSize::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellListIterator__GetSize_catch$15
// Address: 180085bea   Size: 68 bytes
// ==========================================================================
undefined8 Gh_ShellListIterator_GetSize_l1_catch_15(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x80) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

