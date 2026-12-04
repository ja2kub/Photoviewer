// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_PhotoDocumentLoadWorker__UpdateEditableStatus::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__UpdateEditableStatus_dtor$0
// Address: 180086555   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocumentLoadWorker_UpdateEditableStatus_l1_dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid((stringdispid *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__UpdateEditableStatus_dtor$1
// Address: 180086567   Size: 12 bytes
// ==========================================================================
void Gh_PhotoDocumentLoadWorker_UpdateEditableStatus_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base__File__dtor_File((File *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// GhidraQ_PhotoDocumentLoadWorker__UpdateEditableStatus_catch$4
// Address: 180086592   Size: 68 bytes
// ==========================================================================
undefined8
Gh_PhotoDocumentLoadWorker_UpdateEditableStatus_l1_catch_4(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0x48));
  *(long *)(param_2 + 0x90) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x48));
  return 0;
}

