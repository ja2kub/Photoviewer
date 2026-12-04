// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireOptionsDialog::OnBrowse'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireOptionsDialog::OnBrowse'::__l1::dtor$5
// Address: 1800938a5   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireOptionsDialog::OnBrowse'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `PhotoAcquireOptionsDialog::OnBrowse'::__l1::dtor$6
// Address: 1800938b7   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireOptionsDialog::OnBrowse'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  DestinationFolder::~DestinationFolder((DestinationFolder *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// `PhotoAcquireOptionsDialog::OnBrowse'::__l1::dtor$7
// Address: 1800938c9   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireOptionsDialog::OnBrowse'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  DestinationFolder::~DestinationFolder((DestinationFolder *)(param_2 + 0x2b0));
  return;
}

// ==========================================================================
// `PhotoAcquireOptionsDialog::OnBrowse'::__l1::dtor$9
// Address: 1800938db   Size: 14 bytes
// ==========================================================================
void `PhotoAcquireOptionsDialog::OnBrowse'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800938e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// `PhotoAcquireOptionsDialog::OnBrowse'::__l1::catch$30
// Address: 1800938f4   Size: 69 bytes
// ==========================================================================
undefined8
`PhotoAcquireOptionsDialog::OnBrowse'::__l1::catch_30(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x80));
  Base::Exception::~Exception((Exception *)(param_2 + 0x80));
  return 0;
}

