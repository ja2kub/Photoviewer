// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DeviceSelectionDialog_DoModal'::::l1
#include "../../types.h"

// ==========================================================================
// `DeviceSelectionDialog_DoModal'::__l1::dtor$0
// Address: 180091e20   Size: 12 bytes
// ==========================================================================
void `DeviceSelectionDialog_DoModal'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  DeviceSelectionDialog::~DeviceSelectionDialog((DeviceSelectionDialog *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `DeviceSelectionDialog_DoModal'::__l1::catch$2
// Address: 180091e32   Size: 68 bytes
// ==========================================================================
undefined8 `DeviceSelectionDialog_DoModal'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x180) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

