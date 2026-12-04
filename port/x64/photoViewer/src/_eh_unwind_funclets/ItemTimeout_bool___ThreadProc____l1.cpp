// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ItemTimeout__bool__ThreadProc::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ItemTimeout__bool__ThreadProc::__l1__catch$1
// Address: 1800875a2   Size: 69 bytes
// ==========================================================================
undefined8 Gh_ItemTimeout_bool_ThreadProc_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(*(longlong *)(param_2 + 0x40) + 0x10) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

