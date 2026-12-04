// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`NavigationPane::LayoutControls'::::l1
#include "../../types.h"

// ==========================================================================
// `NavigationPane::LayoutControls'::__l1::catch$1
// Address: 180089205   Size: 59 bytes
// ==========================================================================
void `NavigationPane::LayoutControls'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  if (*(HDWP *)(param_2 + 0x30) != (HDWP)0x0) {
    EndDeferWindowPos(*(HDWP *)(param_2 + 0x30));
  }
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

