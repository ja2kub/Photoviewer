// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ModularWindow::CommandBar::UpdateOpwMenu'::::l1
#include "../../types.h"

// ==========================================================================
// `ModularWindow::CommandBar::UpdateOpwMenu'::__l1::dtor$4
// Address: 180088fee   Size: 14 bytes
// ==========================================================================
void `ModularWindow::CommandBar::UpdateOpwMenu'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180088ff5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `ModularWindow::CommandBar::UpdateOpwMenu'::__l1::catch$12
// Address: 180089007   Size: 74 bytes
// ==========================================================================
undefined8
`ModularWindow::CommandBar::UpdateOpwMenu'::__l1::catch_12(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x90));
  *(long *)(param_2 + 0xd0) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x90));
  return 0;
}

