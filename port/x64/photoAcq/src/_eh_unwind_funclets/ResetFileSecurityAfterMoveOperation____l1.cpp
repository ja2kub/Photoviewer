// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ResetFileSecurityAfterMoveOperation::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ResetFileSecurityAfterMoveOperation_dtor$0
// Address: 180093453   Size: 12 bytes
// ==========================================================================
void Gh_ResetFileSecurityAfterMoveOperation_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__Ptr__ACL__dtor_Ptr__ACL((Ptr__ACL *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// GhidraQ_ResetFileSecurityAfterMoveOperation_catch$2
// Address: 180093465   Size: 68 bytes
// ==========================================================================
undefined8 Gh_ResetFileSecurityAfterMoveOperation_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0x88) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x60));
  return 0;
}

