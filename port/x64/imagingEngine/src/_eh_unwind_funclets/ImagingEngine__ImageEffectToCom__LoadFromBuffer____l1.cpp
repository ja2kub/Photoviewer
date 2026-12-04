// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImageEffectToCom__LoadFromBuffer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImageEffectToCom__LoadFromBuffer_dtor$0
// Address: 18017b531   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ImageEffectToCom_LoadFromBuffer_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImageEffectToCom__LoadFromBuffer_catch$2
// Address: 18017b543   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_ImageEffectToCom_LoadFromBuffer_l1_catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImageEffectToCom__LoadFromBuffer_catch$3
// Address: 18017b58b   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_ImageEffectToCom_LoadFromBuffer_l1_catch_3
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x34);
  return 0;
}

