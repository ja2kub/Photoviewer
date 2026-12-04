// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DeviceSelectionDialog::OnDeviceChange'::::l1
#include "../../types.h"

// ==========================================================================
// `DeviceSelectionDialog::OnDeviceChange'::__l1::dtor$0
// Address: 180092142   Size: 12 bytes
// ==========================================================================
void `DeviceSelectionDialog::OnDeviceChange'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::Ptr<AcquisitionHelpers::DeviceEventParameters>::
  ~Ptr<AcquisitionHelpers::DeviceEventParameters>
            ((Ptr<AcquisitionHelpers::DeviceEventParameters> *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `DeviceSelectionDialog::OnDeviceChange'::__l1::dtor$1
// Address: 180092154   Size: 14 bytes
// ==========================================================================
void `DeviceSelectionDialog::OnDeviceChange'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018009215b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `DeviceSelectionDialog::OnDeviceChange'::__l1::dtor$2
// Address: 18009216d   Size: 12 bytes
// ==========================================================================
void `DeviceSelectionDialog::OnDeviceChange'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::Ptr<Base::String>::~Ptr<Base::String>((Ptr<Base::String> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `DeviceSelectionDialog::OnDeviceChange'::__l1::dtor$3
// Address: 18009217f   Size: 32 bytes
// ==========================================================================
void `DeviceSelectionDialog::OnDeviceChange'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x88),8);
  return;
}

// ==========================================================================
// `DeviceSelectionDialog::OnDeviceChange'::__l1::catch$15
// Address: 1800921a6   Size: 69 bytes
// ==========================================================================
undefined8
`DeviceSelectionDialog::OnDeviceChange'::__l1::catch_15(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x90));
  Base::Exception::~Exception((Exception *)(param_2 + 0x90));
  return 0;
}

