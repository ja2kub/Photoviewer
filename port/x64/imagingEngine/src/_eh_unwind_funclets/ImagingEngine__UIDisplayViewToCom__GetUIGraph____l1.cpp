// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__UIDisplayViewToCom__GetUIGraph::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayViewToCom__GetUIGraph_catch$7
// Address: 18017aac2   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_UIDisplayViewToCom_GetUIGraph_l1_catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x60) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__UIDisplayViewToCom__GetUIGraph_catch$8
// Address: 18017ab0a   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_UIDisplayViewToCom_GetUIGraph_l1_catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

