// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`UIControls::TaskDialogBox'::::l1
#include "../../types.h"

// ==========================================================================
// `UIControls::TaskDialogBox'::__l1::catch$2
// Address: 180089724   Size: 72 bytes
// ==========================================================================
undefined8 `UIControls::TaskDialogBox'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(undefined4 *)(param_2 + 0x130) = 2;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

