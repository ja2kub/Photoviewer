// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ItemTimeout<bool>::ThreadProc'::::l1
#include "../../types.h"

// ==========================================================================
// `ItemTimeout<bool>::ThreadProc'::__l1::catch$1
// Address: 1800875a2   Size: 69 bytes
// ==========================================================================
undefined8 `ItemTimeout<bool>::ThreadProc'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(*(longlong *)(param_2 + 0x40) + 0x10) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

