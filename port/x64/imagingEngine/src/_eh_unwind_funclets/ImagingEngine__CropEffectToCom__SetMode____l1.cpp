// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__CropEffectToCom__SetMode::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__CropEffectToCom__SetMode_catch$5
// Address: 18017bd24   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_CropEffectToCom_SetMode_l1_catch_5(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__CropEffectToCom__SetMode_catch$6
// Address: 18017bd4e   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_CropEffectToCom_SetMode_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x58) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

