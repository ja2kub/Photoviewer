// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellListIterator::GetSize'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellListIterator::GetSize'::__l1::dtor$0
// Address: 180084e60   Size: 14 bytes
// ==========================================================================
void `ShellListIterator::GetSize'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180084e67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ShellListIterator::GetSize'::__l1::catch$15
// Address: 180085bea   Size: 68 bytes
// ==========================================================================
undefined8 `ShellListIterator::GetSize'::__l1::catch_15(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x80) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

