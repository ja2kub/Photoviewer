// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`MruHelpers::SaveMruToRegistry'::::l1
#include "../../types.h"

// ==========================================================================
// `MruHelpers::SaveMruToRegistry'::__l1::dtor$1
// Address: 18009483f   Size: 12 bytes
// ==========================================================================
void `MruHelpers::SaveMruToRegistry'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::RegKey::~RegKey((RegKey *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `MruHelpers::SaveMruToRegistry'::__l1::catch$10
// Address: 180094851   Size: 46 bytes
// ==========================================================================
undefined8 `MruHelpers::SaveMruToRegistry'::__l1::catch_10(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x68));
  return 0;
}

