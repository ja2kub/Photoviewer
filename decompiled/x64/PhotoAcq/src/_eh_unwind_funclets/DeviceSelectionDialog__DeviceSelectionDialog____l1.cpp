// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DeviceSelectionDialog::DeviceSelectionDialog'::::l1
#include "../../types.h"

// ==========================================================================
// `DeviceSelectionDialog::DeviceSelectionDialog'::__l1::dtor$0
// Address: 180091c15   Size: 12 bytes
// ==========================================================================
void `DeviceSelectionDialog::DeviceSelectionDialog'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::
  ~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
            (*(PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> **)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `DeviceSelectionDialog::DeviceSelectionDialog'::__l1::dtor$1
// Address: 180091c27   Size: 19 bytes
// ==========================================================================
void `DeviceSelectionDialog::DeviceSelectionDialog'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::String::~String((String *)(*(longlong *)(param_2 + 0x40) + 0x90));
  return;
}

