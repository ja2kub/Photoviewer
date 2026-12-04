// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallConstructors::__l1__catch$2
// Address: 180088791   Size: 66 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__PhotoDocumentLoadWorker_LayerDefinition_ATL_CElementTraits_PhotoDocumentLoadWorker_LayerDefinition__CallConstructors_catch_2(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CComPtrBase__IProgressDialog *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (CComPtrBase__IProgressDialog *)(lVar1 * 0x90 + *(longlong *)(param_2 + 0x30));
    do {
      self = self + -0x90;
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog(self);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

