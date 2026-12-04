// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireDeviceSelectionDialog::SetSubmitButtonText'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireDeviceSelectionDialog::SetSubmitButtonText'::__l1::catch$1
// Address: 180092f00   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoAcquireDeviceSelectionDialog::SetSubmitButtonText'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x48) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

