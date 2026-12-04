// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocumentLoadWorker::UpdateEditableStatus'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocumentLoadWorker::UpdateEditableStatus'::__l1::dtor$0
// Address: 180086555   Size: 12 bytes
// ==========================================================================
void `PhotoDocumentLoadWorker::UpdateEditableStatus'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `PhotoDocumentLoadWorker::UpdateEditableStatus'::__l1::dtor$1
// Address: 180086567   Size: 12 bytes
// ==========================================================================
void `PhotoDocumentLoadWorker::UpdateEditableStatus'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::File::~File((File *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `PhotoDocumentLoadWorker::UpdateEditableStatus'::__l1::catch$4
// Address: 180086592   Size: 68 bytes
// ==========================================================================
undefined8
`PhotoDocumentLoadWorker::UpdateEditableStatus'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x90) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x48));
  return 0;
}

