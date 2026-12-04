// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__CreateCollectionLayer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateCollectionLayer_dtor$0
// Address: 180179963   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateCollectionLayer_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateCollectionLayer_dtor$1
// Address: 180179975   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateCollectionLayer_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateCollectionLayer_catch$7
// Address: 1801799a0   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateCollectionLayer_l1_catch_7
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x60) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateCollectionLayer_catch$8
// Address: 1801799e8   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateCollectionLayer_l1_catch_8
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

