// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ProgressDialog_Create'::::l1
#include "../../types.h"

// ==========================================================================
// `ProgressDialog_Create'::__l1::catch$3
// Address: 180095196   Size: 68 bytes
// ==========================================================================
undefined8 `ProgressDialog_Create'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0xa0) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

