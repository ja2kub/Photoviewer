// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireOptionsDialog__OnBrowse::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireOptionsDialog__OnBrowse_dtor$5
// Address: 1800938a5   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireOptionsDialog_OnBrowse_l1_dtor_5(undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST_ABSOLUTE__dtor_PtrHeapCom__ITEMIDLIST_ABSOLUTE
            ((PtrHeapCom__ITEMIDLIST_ABSOLUTE *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireOptionsDialog__OnBrowse_dtor$6
// Address: 1800938b7   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireOptionsDialog_OnBrowse_l1_dtor_6(undefined8 param_1,longlong param_2)

{
  DestinationFolder__dtor_DestinationFolder((DestinationFolder *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireOptionsDialog__OnBrowse_dtor$7
// Address: 1800938c9   Size: 12 bytes
// ==========================================================================
void Gh_PhotoAcquireOptionsDialog_OnBrowse_l1_dtor_7(undefined8 param_1,longlong param_2)

{
  DestinationFolder__dtor_DestinationFolder((DestinationFolder *)(param_2 + 0x2b0));
  return;
}

// ==========================================================================
// GhidraQ_PhotoAcquireOptionsDialog__OnBrowse_catch$30
// Address: 1800938f4   Size: 69 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireOptionsDialog_OnBrowse_l1_catch_30(undefined8 param_1,longlong param_2)

{
  Base__Exception__operator_long((Exception *)(param_2 + 0x80));
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x80));
  return 0;
}

