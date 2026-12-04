// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoPickerListView__RefreshViews::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoPickerListView__RefreshViews_dtor$1
// Address: 1800949cf   Size: 32 bytes
// ==========================================================================
void Gh_PhotoPickerListView_RefreshViews_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x90),0x268);
  return;
}

// ==========================================================================
// GhidraQ_PhotoPickerListView__RefreshViews_dtor$2
// Address: 1800949f6   Size: 12 bytes
// ==========================================================================
void Gh_PhotoPickerListView_RefreshViews_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)(param_2 + 0x90));
  return;
}

