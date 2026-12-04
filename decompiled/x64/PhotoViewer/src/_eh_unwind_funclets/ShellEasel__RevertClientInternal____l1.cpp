// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellEasel::RevertClientInternal'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellEasel::RevertClientInternal'::__l1::catch$4
// Address: 18008729b   Size: 80 bytes
// ==========================================================================
undefined8 `ShellEasel::RevertClientInternal'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  if (lVar1 != -0x7fffbffc) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

