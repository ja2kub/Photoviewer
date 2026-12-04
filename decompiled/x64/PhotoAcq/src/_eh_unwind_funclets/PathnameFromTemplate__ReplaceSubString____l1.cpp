// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PathnameFromTemplate::ReplaceSubString'::::l1
#include "../../types.h"

// ==========================================================================
// `PathnameFromTemplate::ReplaceSubString'::__l1::catch$2
// Address: 180092d17   Size: 65 bytes
// ==========================================================================
undefined8
`PathnameFromTemplate::ReplaceSubString'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x70) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

