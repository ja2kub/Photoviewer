// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DeviceSelectionDialog::OnSHChangeNotify'::::l1
#include "../../types.h"

// ==========================================================================
// `DeviceSelectionDialog::OnSHChangeNotify'::__l1::dtor$0
// Address: 180092256   Size: 12 bytes
// ==========================================================================
void `DeviceSelectionDialog::OnSHChangeNotify'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers::SmartShellChangeNotificationLock::~SmartShellChangeNotificationLock
            ((SmartShellChangeNotificationLock *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `DeviceSelectionDialog::OnSHChangeNotify'::__l1::catch$3
// Address: 180092268   Size: 63 bytes
// ==========================================================================
undefined8
`DeviceSelectionDialog::OnSHChangeNotify'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

