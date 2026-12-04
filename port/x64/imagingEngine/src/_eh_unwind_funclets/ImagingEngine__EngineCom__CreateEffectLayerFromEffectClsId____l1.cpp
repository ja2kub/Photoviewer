// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__EngineCom__CreateEffectLayerFromEffectClsId::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateEffectLayerFromEffectClsId_dtor$0
// Address: 180179bf4   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateEffectLayerFromEffectClsId_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver__dtor_FPUStateSaver((FPUStateSaver *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateEffectLayerFromEffectClsId_dtor$1
// Address: 180179c06   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateEffectLayerFromEffectClsId_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateEffectLayerFromEffectClsId_dtor$4
// Address: 180179c31   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateEffectLayerFromEffectClsId_l1_dtor_4
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_IEffectNative__dtor_PtrRef__ImagingEngine_IEffectNative
            ((PtrRef__ImagingEngine_IEffectNative *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateEffectLayerFromEffectClsId_dtor$5
// Address: 180179c43   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_EngineCom_CreateEffectLayerFromEffectClsId_l1_dtor_5
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
            ((PtrRef__ImagingEngine_VertexBuffer *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateEffectLayerFromEffectClsId_catch$9
// Address: 180179c55   Size: 65 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateEffectLayerFromEffectClsId_l1_catch_9
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x20) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

// ==========================================================================
// GhidraQ_ImagingEngine__EngineCom__CreateEffectLayerFromEffectClsId_catch$10
// Address: 180179c9d   Size: 35 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_EngineCom_CreateEffectLayerFromEffectClsId_l1_catch_10
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x28);
  return 0;
}

