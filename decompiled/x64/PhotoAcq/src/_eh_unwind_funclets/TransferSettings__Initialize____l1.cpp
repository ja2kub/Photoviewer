// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`TransferSettings::Initialize'::::l1
#include "../../types.h"

// ==========================================================================
// `TransferSettings::Initialize'::__l1::dtor$3
// Address: 180095c1c   Size: 12 bytes
// ==========================================================================
void `TransferSettings::Initialize'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  Base::RegKey::~RegKey((RegKey *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `TransferSettings::Initialize'::__l1::catch$18
// Address: 180095c2e   Size: 68 bytes
// ==========================================================================
undefined8 `TransferSettings::Initialize'::__l1::catch_18(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0xd8) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

