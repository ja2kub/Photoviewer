// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__RedEyeMaskEffectCom__SetEyesData::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__RedEyeMaskEffectCom__SetEyesData_catch$3
// Address: 18017c4c4   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_RedEyeMaskEffectCom_SetEyesData_l1_catch_3
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__RedEyeMaskEffectCom__SetEyesData_catch$4
// Address: 18017c50c   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_RedEyeMaskEffectCom_SetEyesData_l1_catch_4
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

