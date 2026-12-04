// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoAcquireInternal__GetPropertyStoreFromTempFile::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoAcquireInternal__GetPropertyStoreFromTempFile_catch$26
// Address: 180093219   Size: 68 bytes
// ==========================================================================
undefined8
Gh_PhotoAcquireInternal_GetPropertyStoreFromTempFile_l1_catch_26
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x88) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

