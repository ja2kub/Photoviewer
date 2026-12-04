// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocument__LoadFromStream::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocument__LoadFromStream_catch$36
// Address: 180085240   Size: 49 bytes
// ==========================================================================
undefined8 Gh_PhotoDocument_LoadFromStream_l1_catch_36(undefined8 param_1,longlong param_2)

{
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x90));
  return 0;
}

// ==========================================================================
// GhidraQ_PhotoDocument__LoadFromStream_catch$37
// Address: 180085280   Size: 55 bytes
// ==========================================================================
void Gh_PhotoDocument_LoadFromStream_l1_catch_37(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0xa0));
  PhotoDocument__SetLoadStatus(*(PhotoDocument **)(param_2 + 0x88),lVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

