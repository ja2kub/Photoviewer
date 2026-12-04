// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>::CallConstructors'::__l1::catch$2
// Address: 180088791   Size: 66 bytes
// ==========================================================================
void `ATL::
     CAtlArray<PhotoDocumentLoadWorker::LayerDefinition,ATL::CElementTraits<PhotoDocumentLoadWorker::LayerDefinition>_>
     ::CallConstructors'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CComPtrBase<IProgressDialog> *this;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (CComPtrBase<IProgressDialog> *)(lVar1 * 0x90 + *(longlong *)(param_2 + 0x30));
    do {
      this = this + -0x90;
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>(this);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

