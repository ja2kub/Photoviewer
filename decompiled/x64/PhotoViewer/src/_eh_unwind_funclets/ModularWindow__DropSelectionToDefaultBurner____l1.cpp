// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ModularWindow::DropSelectionToDefaultBurner'::::l1
#include "../../types.h"

// ==========================================================================
// `ModularWindow::DropSelectionToDefaultBurner'::__l1::catch$15
// Address: 1800890b2   Size: 38 bytes
// ==========================================================================
void `ModularWindow::DropSelectionToDefaultBurner'::__l1::catch_15
               (undefined8 param_1,longlong param_2)

{
  ILFree(*(LPITEMIDLIST *)(param_2 + 0x38));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

