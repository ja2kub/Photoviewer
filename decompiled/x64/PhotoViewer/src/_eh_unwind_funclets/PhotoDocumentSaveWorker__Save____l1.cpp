// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDocumentSaveWorker::Save'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDocumentSaveWorker::Save'::__l1::catch$1
// Address: 180088612   Size: 92 bytes
// ==========================================================================
undefined8 `PhotoDocumentSaveWorker::Save'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  if (lVar1 != -0x7767d0ae) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  PhotoDocumentSaveWorker::SaveInternal(*(PhotoDocumentSaveWorker **)(param_2 + 0x40),true);
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

