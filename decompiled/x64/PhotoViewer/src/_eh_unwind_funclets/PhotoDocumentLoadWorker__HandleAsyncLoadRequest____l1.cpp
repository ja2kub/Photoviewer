// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocumentLoadWorker::HandleAsyncLoadRequest'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocumentLoadWorker::HandleAsyncLoadRequest'::__l1::dtor$0
// Address: 18008887f   Size: 12 bytes
// ==========================================================================
void `PhotoDocumentLoadWorker::HandleAsyncLoadRequest'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive
            ((LockLayerExclusive *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `PhotoDocumentLoadWorker::HandleAsyncLoadRequest'::__l1::catch$3
// Address: 180088891   Size: 94 bytes
// ==========================================================================
undefined8
`PhotoDocumentLoadWorker::HandleAsyncLoadRequest'::__l1::catch_3
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  LayerDefinition *pLVar2;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  pLVar2 = ATL::
           CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
           ::GetAt((CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
                    *)(*(longlong *)(param_2 + 0xb0) + 0xf8),(ulonglong)*(uint *)(param_2 + 0xc0));
  *(long *)&pLVar2->field_0x58 = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

