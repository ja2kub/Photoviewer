// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireMessageBoxDialog::PhotoAcquireMessageBoxDialog'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireMessageBoxDialog::PhotoAcquireMessageBoxDialog'::__l1::dtor$0
// Address: 180092da7   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireMessageBoxDialog::PhotoAcquireMessageBoxDialog'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>::
  ~PhotoAcquireFakeTaskDialog<DeviceSelectionDialog>
            (*(PhotoAcquireFakeTaskDialog<DeviceSelectionDialog> **)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `PhotoAcquireMessageBoxDialog::PhotoAcquireMessageBoxDialog'::__l1::dtor$1
// Address: 180092db9   Size: 19 bytes
// ==========================================================================
void `PhotoAcquireMessageBoxDialog::PhotoAcquireMessageBoxDialog'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::String::~String((String *)(*(longlong *)(param_2 + 0x30) + 0x80));
  return;
}

