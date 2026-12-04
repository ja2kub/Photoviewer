// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DeviceSelectionDialog::PopulateDeviceList'::::l1
#include "../../types.h"

// ==========================================================================
// `DeviceSelectionDialog::PopulateDeviceList'::__l1::dtor$0
// Address: 1800922ae   Size: 12 bytes
// ==========================================================================
void `DeviceSelectionDialog::PopulateDeviceList'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  UIBase::SystemCursorT<32514>::~SystemCursorT<32514>((SystemCursorT<32514> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `DeviceSelectionDialog::PopulateDeviceList'::__l1::dtor$1
// Address: 1800922c0   Size: 12 bytes
// ==========================================================================
void `DeviceSelectionDialog::PopulateDeviceList'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `DeviceSelectionDialog::PopulateDeviceList'::__l1::catch$9
// Address: 1800922d2   Size: 65 bytes
// ==========================================================================
undefined8
`DeviceSelectionDialog::PopulateDeviceList'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

