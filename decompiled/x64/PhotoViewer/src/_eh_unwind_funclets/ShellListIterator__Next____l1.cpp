// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellListIterator::Next'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellListIterator::Next'::__l1::catch$2
// Address: 180086448   Size: 65 bytes
// ==========================================================================
undefined8 `ShellListIterator::Next'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x20));
  *(long *)(param_2 + 0x50) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

// ==========================================================================
// `ShellListIterator::Next'::__l1::catch$3
// Address: 180086490   Size: 65 bytes
// ==========================================================================
undefined8 `ShellListIterator::Next'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  *(long *)(param_2 + 0x50) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

