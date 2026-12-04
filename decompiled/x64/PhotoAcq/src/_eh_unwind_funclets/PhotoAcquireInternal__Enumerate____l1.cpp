// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::Enumerate'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::Enumerate'::__l1::dtor$0
// Address: 1800931aa   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::Enumerate'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::String::~String((String *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::Enumerate'::__l1::catch$5
// Address: 1800931bc   Size: 68 bytes
// ==========================================================================
undefined8 `PhotoAcquireInternal::Enumerate'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x80) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

