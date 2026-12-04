// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellListIterator__Initialize::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellListIterator__Initialize_catch$1
// Address: 1800867e0   Size: 88 bytes
// ==========================================================================
undefined8 Gh_ShellListIterator_Initialize_l1_catch_1(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  BOOL BVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x40);
  BVar2 = IsWindow(*(HWND *)(lVar1 + 0x38));
  if (BVar2 != 0) {
    DestroyWindow(*(HWND *)(lVar1 + 0x38));
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x20));
  return 0;
}

