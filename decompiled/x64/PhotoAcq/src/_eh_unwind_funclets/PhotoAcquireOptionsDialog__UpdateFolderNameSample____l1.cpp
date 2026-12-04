// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireOptionsDialog::UpdateFolderNameSample'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireOptionsDialog::UpdateFolderNameSample'::__l1::dtor$5
// Address: 180093afa   Size: 14 bytes
// ==========================================================================
void `PhotoAcquireOptionsDialog::UpdateFolderNameSample'::__l1::dtor_5
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180093b01. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `PhotoAcquireOptionsDialog::UpdateFolderNameSample'::__l1::catch$20
// Address: 180093b13   Size: 63 bytes
// ==========================================================================
undefined8
`PhotoAcquireOptionsDialog::UpdateFolderNameSample'::__l1::catch_20
          (undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x70));
  Base::Exception::~Exception((Exception *)(param_2 + 0x70));
  return 0;
}

