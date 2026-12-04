// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UserInputStringWindow::OnProgressButton'::::l1
#include "../../types.h"

// ==========================================================================
// `UserInputStringWindow::OnProgressButton'::__l1::catch$8
// Address: 180095e78   Size: 63 bytes
// ==========================================================================
undefined8
`UserInputStringWindow::OnProgressButton'::__l1::catch_8(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

// ==========================================================================
// `UserInputStringWindow::OnProgressButton'::__l1::catch$9
// Address: 180095ebe   Size: 68 bytes
// ==========================================================================
undefined8
`UserInputStringWindow::OnProgressButton'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x80) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x38));
  return 0;
}

