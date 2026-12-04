// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireOptionsDialog::PopulateDeviceType'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireOptionsDialog::PopulateDeviceType'::__l1::catch$17
// Address: 180093a1f   Size: 68 bytes
// ==========================================================================
undefined8
`PhotoAcquireOptionsDialog::PopulateDeviceType'::__l1::catch_17(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x88) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

