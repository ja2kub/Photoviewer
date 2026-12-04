// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ModeControlCommon::DoCommand'::::l1
#include "../../types.h"

// ==========================================================================
// `ModeControlCommon::DoCommand'::__l1::catch$1
// Address: 18008633f   Size: 65 bytes
// ==========================================================================
undefined8 `ModeControlCommon::DoCommand'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x48) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

