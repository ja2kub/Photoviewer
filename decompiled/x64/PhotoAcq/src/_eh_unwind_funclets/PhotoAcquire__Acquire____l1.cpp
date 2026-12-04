// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquire::Acquire'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquire::Acquire'::__l1::catch$7
// Address: 180092e2f   Size: 84 bytes
// ==========================================================================
undefined8 `PhotoAcquire::Acquire'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

