// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocumentSaveWorker::Start'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocumentSaveWorker::Start'::__l1::catch$1
// Address: 1800886ae   Size: 107 bytes
// ==========================================================================
undefined8 `PhotoDocumentSaveWorker::Start'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(*(longlong *)(param_2 + 0x40) + 0xa8) = lVar1;
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x40) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

