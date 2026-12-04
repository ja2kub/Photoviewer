// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoPickerClientCallbackProxy<AcquisitionWizard>::AttemptCancel'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoPickerClientCallbackProxy<AcquisitionWizard>::AttemptCancel'::__l1::dtor$0
// Address: 180090dc9   Size: 14 bytes
// ==========================================================================
void `PhotoPickerClientCallbackProxy<AcquisitionWizard>::AttemptCancel'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180090dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `PhotoPickerClientCallbackProxy<AcquisitionWizard>::AttemptCancel'::__l1::catch$1
// Address: 180090de2   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoPickerClientCallbackProxy<AcquisitionWizard>::AttemptCancel'::__l1::catch_1
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x40) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

