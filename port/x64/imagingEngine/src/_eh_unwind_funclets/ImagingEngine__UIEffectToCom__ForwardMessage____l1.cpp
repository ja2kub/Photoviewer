// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__UIEffectToCom__ForwardMessage::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__UIEffectToCom__ForwardMessage_dtor$0
// Address: 18017df06   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_UIEffectToCom_ForwardMessage_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__UIEffectToCom__ForwardMessage_dtor$3
// Address: 18017df18   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_UIEffectToCom_ForwardMessage_l1_dtor_3
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_IViewCallbackNative__dtor_PtrRef__ImagingEngine_IViewCallbackNative
            ((PtrRef__ImagingEngine_IViewCallbackNative *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__UIEffectToCom__ForwardMessage_catch$6
// Address: 18017df2a   Size: 68 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_UIEffectToCom_ForwardMessage_l1_catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x58));
  *(long *)(param_2 + 0xd0) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x58));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__UIEffectToCom__ForwardMessage_catch$7
// Address: 18017df75   Size: 38 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_UIEffectToCom_ForwardMessage_l1_catch_7(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(param_2 + 0x44);
  return 0;
}

