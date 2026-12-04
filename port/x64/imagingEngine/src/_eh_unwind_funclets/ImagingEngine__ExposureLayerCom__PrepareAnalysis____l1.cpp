// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ExposureLayerCom__PrepareAnalysis::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ExposureLayerCom__PrepareAnalysis_catch$2
// Address: 18017c5c8   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_ExposureLayerCom_PrepareAnalysis_l1_catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x78) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ExposureLayerCom__PrepareAnalysis_catch$3
// Address: 18017c610   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_ExposureLayerCom_PrepareAnalysis_l1_catch_3
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_2 + 0x40);
  return 0;
}

