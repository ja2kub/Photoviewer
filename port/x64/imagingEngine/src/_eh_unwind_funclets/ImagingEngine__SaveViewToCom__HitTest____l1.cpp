// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__SaveViewToCom__HitTest::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__SaveViewToCom__HitTest_dtor$1
// Address: 18017a8df   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_SaveViewToCom_HitTest_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_IEffectNative__dtor_PtrRef__ImagingEngine_IEffectNative
            ((PtrRef__ImagingEngine_IEffectNative *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__SaveViewToCom__HitTest_catch$7
// Address: 18017a8f1   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_SaveViewToCom_HitTest_l1_catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x30) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__SaveViewToCom__HitTest_catch$8
// Address: 18017a939   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_SaveViewToCom_HitTest_l1_catch_8(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x38);
  return 0;
}

