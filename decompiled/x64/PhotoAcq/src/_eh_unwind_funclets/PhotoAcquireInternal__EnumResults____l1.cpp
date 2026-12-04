// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::EnumResults'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::EnumResults'::__l1::catch$4
// Address: 18009315f   Size: 68 bytes
// ==========================================================================
undefined8 `PhotoAcquireInternal::EnumResults'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0xb0) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

