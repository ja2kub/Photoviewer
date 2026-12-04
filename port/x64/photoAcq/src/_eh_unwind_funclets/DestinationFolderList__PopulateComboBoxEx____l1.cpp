// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DestinationFolderList__PopulateComboBoxEx::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DestinationFolderList__PopulateComboBoxEx_dtor$1
// Address: 1800939c2   Size: 12 bytes
// ==========================================================================
void Gh_DestinationFolderList_PopulateComboBoxEx_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser__dtor_AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser
            ((AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_DestinationFolderList__PopulateComboBoxEx_catch$3
// Address: 1800939d4   Size: 68 bytes
// ==========================================================================
undefined8
Gh_DestinationFolderList_PopulateComboBoxEx_l1_catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0xd0) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

