// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`AcquisitionHelpers::AllocRegistryString'::::l1
#include "../../types.h"

// ==========================================================================
// `AcquisitionHelpers::AllocRegistryString'::__l1::dtor$0
// Address: 18009294e   Size: 12 bytes
// ==========================================================================
void `AcquisitionHelpers::AllocRegistryString'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::RegKey::~RegKey((RegKey *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `AcquisitionHelpers::AllocRegistryString'::__l1::catch$4
// Address: 180092960   Size: 68 bytes
// ==========================================================================
undefined8
`AcquisitionHelpers::AllocRegistryString'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x80) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

