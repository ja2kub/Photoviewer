// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__Node__Clone::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__Node__Clone_dtor$0
// Address: 18017db9d   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_Node_Clone_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_IEffectNative__dtor_PtrRef__ImagingEngine_IEffectNative
            ((PtrRef__ImagingEngine_IEffectNative *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__Node__Clone_dtor$1
// Address: 18017dbaf   Size: 29 bytes
// ==========================================================================
void Gh_ImagingEngine_Node_Clone_l1_dtor_1(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x40),0x200);
  return;
}

