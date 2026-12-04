// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_UserInputDialog__PopulateImage::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_UserInputDialog__PopulateImage_dtor$0
// Address: 180095dd3   Size: 12 bytes
// ==========================================================================
void Gh_UserInputDialog_PopulateImage_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser
            ((AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// GhidraQ_UserInputDialog__PopulateImage_catch$2
// Address: 180095de5   Size: 65 bytes
// ==========================================================================
undefined8 Gh_UserInputDialog_PopulateImage_l1_catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x68) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

