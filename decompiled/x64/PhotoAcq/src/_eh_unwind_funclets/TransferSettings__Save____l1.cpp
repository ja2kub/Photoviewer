// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`TransferSettings::Save'::::l1
#include "../../types.h"

// ==========================================================================
// `TransferSettings::Save'::__l1::dtor$0
// Address: 180095c79   Size: 12 bytes
// ==========================================================================
void `TransferSettings::Save'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::String::~String((String *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// `TransferSettings::Save'::__l1::catch$12
// Address: 180095c8b   Size: 68 bytes
// ==========================================================================
undefined8 `TransferSettings::Save'::__l1::catch_12(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x98) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

