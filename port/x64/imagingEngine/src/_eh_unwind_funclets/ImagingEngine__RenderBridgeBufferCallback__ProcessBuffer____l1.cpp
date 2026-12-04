// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__RenderBridgeBufferCallback__ProcessBuffer::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__RenderBridgeBufferCallback__ProcessBuffer_dtor$0
// Address: 18017b05e   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_RenderBridgeBufferCallback_ProcessBuffer_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__ImageBufferForDisplay__dtor_ImageBufferForDisplay
            ((ImageBufferForDisplay *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__RenderBridgeBufferCallback__ProcessBuffer_dtor$2
// Address: 18017b070   Size: 16 bytes
// ==========================================================================
void Gh_ImagingEngine_RenderBridgeBufferCallback_ProcessBuffer_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VertexBuffer__dtor_PtrRef__ImagingEngine_VertexBuffer
            ((PtrRef__ImagingEngine_VertexBuffer *)(param_2 + 0x38));
  return;
}

