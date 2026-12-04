// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_NavigationPane__LayoutControls::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_NavigationPane__LayoutControls_catch$1
// Address: 180089205   Size: 59 bytes
// ==========================================================================
void Gh_NavigationPane_LayoutControls_l1_catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  if (*(HDWP *)(param_2 + 0x30) != (HDWP)0x0) {
    EndDeferWindowPos(*(HDWP *)(param_2 + 0x30));
  }
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x40));
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar1);
}

