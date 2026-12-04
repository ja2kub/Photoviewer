// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellEasel__RevertClientInternal::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellEasel__RevertClientInternal_catch$4
// Address: 18008729b   Size: 80 bytes
// ==========================================================================
undefined8 Gh_ShellEasel_RevertClientInternal_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  if (lVar1 != -0x7fffbffc) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

