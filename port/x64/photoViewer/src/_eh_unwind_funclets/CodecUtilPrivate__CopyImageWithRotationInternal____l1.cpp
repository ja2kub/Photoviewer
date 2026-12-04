// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_CodecUtilPrivate__CopyImageWithRotationInternal::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_CodecUtilPrivate__CopyImageWithRotationInternal_catch$16
// Address: 1800898c7   Size: 65 bytes
// ==========================================================================
undefined8
Gh_CodecUtilPrivate_CopyImageWithRotationInternal_l1_catch_16
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x58));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x58));
  return 0;
}

