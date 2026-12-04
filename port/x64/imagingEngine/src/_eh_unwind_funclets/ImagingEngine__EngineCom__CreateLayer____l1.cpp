// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__CreateLayer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateLayer_dtor$1
// Address: 180179e42   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateLayer_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_IViewCallbackNative__dtor_PtrRef__ImagingEngine_IViewCallbackNative
            ((PtrRef__ImagingEngine_IViewCallbackNative *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateLayer_catch$8
// Address: 180179e54   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateLayer_l1_catch_8(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x38));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x38));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateLayer_catch$9
// Address: 180179e9c   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateLayer_l1_catch_9(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

