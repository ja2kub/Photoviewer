// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_CReadOnlyStreamOnStaticMemory__HrCreate::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_CReadOnlyStreamOnStaticMemory__HrCreate_catch$1
// Address: 180084839   Size: 73 bytes
// ==========================================================================
undefined8
Gh_CReadOnlyStreamOnStaticMemory_HrCreate_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x68) = lVar1;
  **(undefined8 **)(param_2 + 0x60) = 0;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

