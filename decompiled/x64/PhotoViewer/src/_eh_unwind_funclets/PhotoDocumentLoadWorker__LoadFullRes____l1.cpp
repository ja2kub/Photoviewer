// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocumentLoadWorker::LoadFullRes'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocumentLoadWorker::LoadFullRes'::__l1::dtor$0
// Address: 1800888f6   Size: 12 bytes
// ==========================================================================
void `PhotoDocumentLoadWorker::LoadFullRes'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive
            ((LockLayerExclusive *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `PhotoDocumentLoadWorker::LoadFullRes'::__l1::catch$3
// Address: 180088908   Size: 126 bytes
// ==========================================================================
undefined8
`PhotoDocumentLoadWorker::LoadFullRes'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  PhotoDocumentLoadWorker *this;
  long lVar1;
  LayerDefinition *pLVar2;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  this = *(PhotoDocumentLoadWorker **)(param_2 + 0xb0);
  pLVar2 = ATL::
           CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
           ::GetAt((CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
                    *)&this->field_0xf8,(ulonglong)*(uint *)(param_2 + 0x20));
  *(long *)&pLVar2->field_0x58 = lVar1;
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0xc0) = lVar1;
  PhotoDocumentLoadWorker::SetBackgroundMode(this,false);
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

