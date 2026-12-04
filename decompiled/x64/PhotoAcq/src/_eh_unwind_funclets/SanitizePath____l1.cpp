// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`SanitizePath'::::l1
#include "../../types.h"

// ==========================================================================
// `SanitizePath'::__l1::catch$23
// Address: 180092d5f   Size: 65 bytes
// ==========================================================================
undefined8 `SanitizePath'::__l1::catch_23(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

