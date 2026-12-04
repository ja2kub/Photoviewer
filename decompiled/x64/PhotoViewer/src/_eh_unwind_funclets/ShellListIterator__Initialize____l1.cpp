// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellListIterator::Initialize'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellListIterator::Initialize'::__l1::catch$1
// Address: 1800867e0   Size: 88 bytes
// ==========================================================================
undefined8 `ShellListIterator::Initialize'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  BOOL BVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x40);
  BVar2 = IsWindow(*(HWND *)(lVar1 + 0x38));
  if (BVar2 != 0) {
    DestroyWindow(*(HWND *)(lVar1 + 0x38));
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

