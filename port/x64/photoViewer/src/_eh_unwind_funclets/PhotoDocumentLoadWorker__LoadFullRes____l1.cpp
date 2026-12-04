// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocumentLoadWorker__LoadFullRes::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__LoadFullRes_dtor$0
// Address: 1800888f6   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocumentLoadWorker_LoadFullRes_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  PhotoDocumentLoadWorker__LockLayerExclusive__dtor_LockLayerExclusive
            ((LockLayerExclusive *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__LoadFullRes_catch$3
// Address: 180088908   Size: 126 bytes
// ==========================================================================
undefined8
Gh_PhotoDocumentLoadWorker_LoadFullRes_l1_catch_3(undefined8 param_1,longlong param_2)

{
  PhotoDocumentLoadWorker *self;
  long lVar1;
  LayerDefinition *pLVar2;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  self = *(PhotoDocumentLoadWorker **)(param_2 + 0xb0);
  pLVar2 = ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__GetAt((CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition
                    *)&self->field_0xf8,(ulonglong)*(uint *)(param_2 + 0x20));
  *(long *)&pLVar2->field_0x58 = lVar1;
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0xc0) = lVar1;
  PhotoDocumentLoadWorker__SetBackgroundMode(self,false);
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x50));
  return 0;
}

