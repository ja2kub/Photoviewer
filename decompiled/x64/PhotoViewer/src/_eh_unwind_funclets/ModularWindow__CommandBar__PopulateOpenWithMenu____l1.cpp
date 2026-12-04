// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ModularWindow::CommandBar::PopulateOpenWithMenu'::::l1
#include "../../types.h"

// ==========================================================================
// `ModularWindow::CommandBar::PopulateOpenWithMenu'::__l1::catch$5
// Address: 180088fa6   Size: 65 bytes
// ==========================================================================
undefined8
`ModularWindow::CommandBar::PopulateOpenWithMenu'::__l1::catch_5
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x60) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

