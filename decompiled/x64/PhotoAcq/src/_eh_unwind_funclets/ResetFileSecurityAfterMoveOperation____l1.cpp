// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ResetFileSecurityAfterMoveOperation'::::l1
#include "../../types.h"

// ==========================================================================
// `ResetFileSecurityAfterMoveOperation'::__l1::dtor$0
// Address: 180093453   Size: 12 bytes
// ==========================================================================
void `ResetFileSecurityAfterMoveOperation'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::Ptr<_ACL>::~Ptr<_ACL>((Ptr<_ACL> *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `ResetFileSecurityAfterMoveOperation'::__l1::catch$2
// Address: 180093465   Size: 68 bytes
// ==========================================================================
undefined8 `ResetFileSecurityAfterMoveOperation'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return 0;
}

