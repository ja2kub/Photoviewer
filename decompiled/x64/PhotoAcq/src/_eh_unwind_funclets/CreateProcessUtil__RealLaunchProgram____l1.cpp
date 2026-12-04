// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`CreateProcessUtil::RealLaunchProgram'::::l1
#include "../../types.h"

// ==========================================================================
// `CreateProcessUtil::RealLaunchProgram'::__l1::dtor$6
// Address: 18009609e   Size: 12 bytes
// ==========================================================================
void `CreateProcessUtil::RealLaunchProgram'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  Base::String::~String((String *)(param_2 + 0x150));
  return;
}

// ==========================================================================
// `CreateProcessUtil::RealLaunchProgram'::__l1::catch$40
// Address: 1800960b0   Size: 74 bytes
// ==========================================================================
undefined8
`CreateProcessUtil::RealLaunchProgram'::__l1::catch_40(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x98));
  *(long *)(param_2 + 0x150) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x98));
  return 0;
}

