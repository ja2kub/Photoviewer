// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImageBufferCom__Clone::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImageBufferCom__Clone_catch$7
// Address: 18017d390   Size: 68 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_ImageBufferCom_Clone_l1_catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x88) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImageBufferCom__Clone_catch$8
// Address: 18017d3db   Size: 38 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_ImageBufferCom_Clone_l1_catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

