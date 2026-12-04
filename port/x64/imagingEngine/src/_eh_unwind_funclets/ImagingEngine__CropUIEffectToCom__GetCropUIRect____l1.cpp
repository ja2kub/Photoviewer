// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__CropUIEffectToCom__GetCropUIRect::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__CropUIEffectToCom__GetCropUIRect_catch$2
// Address: 18017be0e   Size: 68 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_CropUIEffectToCom_GetCropUIRect_l1_catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x80) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__CropUIEffectToCom__GetCropUIRect_catch$3
// Address: 18017be59   Size: 38 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_CropUIEffectToCom_GetCropUIRect_l1_catch_3
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

