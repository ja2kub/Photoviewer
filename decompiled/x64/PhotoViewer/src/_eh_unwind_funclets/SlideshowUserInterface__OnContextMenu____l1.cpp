// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`SlideshowUserInterface::OnContextMenu'::::l1
#include "../../types.h"

// ==========================================================================
// `SlideshowUserInterface::OnContextMenu'::__l1::catch$7
// Address: 180088a89   Size: 105 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8
`SlideshowUserInterface::OnContextMenu'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  long lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x48);
  if (*(HMENU__ **)(param_2 + 0x60) != (HMENU__ *)0x0) {
    SlideshowUserInterface::CleanUpContextMenuAndToolTip
              ((SlideshowUserInterface *)(lVar1 + -0x20),*(HMENU__ **)(param_2 + 0x60));
  }
  (**(code **)(**(longlong **)(lVar1 + 0x60) + 0x58))();
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x50));
  *(long *)(param_2 + 0x40) = lVar2;
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

