// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocumentLoadWorker::LoadPreview'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocumentLoadWorker::LoadPreview'::__l1::dtor$5
// Address: 180086763   Size: 14 bytes
// ==========================================================================
void `PhotoDocumentLoadWorker::LoadPreview'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018008676a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `PhotoDocumentLoadWorker::LoadPreview'::__l1::catch$17
// Address: 18008677c   Size: 75 bytes
// ==========================================================================
undefined8
`PhotoDocumentLoadWorker::LoadPreview'::__l1::catch_17(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x68));
  *(long *)(*(longlong *)(param_2 + 0xb0) + 0xf0) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x68));
  return 0;
}

