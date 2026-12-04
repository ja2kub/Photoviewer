// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocumentLoadWorker__GetFullResFrameImageEffect::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__GetFullResFrameImageEffect_dtor$0
// Address: 1800887da   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocumentLoadWorker_GetFullResFrameImageEffect_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  PhotoDocumentLoadWorker__TryFastLockLayerShared__dtor_TryFastLockLayerShared
            ((TryFastLockLayerShared *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__GetFullResFrameImageEffect_catch$2
// Address: 1800887ec   Size: 68 bytes
// ==========================================================================
undefined8
Gh_PhotoDocumentLoadWorker_GetFullResFrameImageEffect_l1_catch_2
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x80) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x30));
  return 0;
}

