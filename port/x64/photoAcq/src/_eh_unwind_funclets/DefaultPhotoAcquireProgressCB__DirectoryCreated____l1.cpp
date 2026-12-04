// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_DefaultPhotoAcquireProgressCB__DirectoryCreated::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_DefaultPhotoAcquireProgressCB__DirectoryCreated_catch$4
// Address: 180091bbb   Size: 65 bytes
// ==========================================================================
undefined8
Gh_DefaultPhotoAcquireProgressCB_DirectoryCreated_l1_catch_4
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x60) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

