// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DeviceSelectionDialog::OnInitDialog'::::l1
#include "../../types.h"

// ==========================================================================
// `DeviceSelectionDialog::OnInitDialog'::__l1::catch$9
// Address: 180092204   Size: 75 bytes
// ==========================================================================
undefined8 `DeviceSelectionDialog::OnInitDialog'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  DeviceSelectionDialog::MyEndDialog(*(DeviceSelectionDialog **)(param_2 + 0x60),-1);
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

