// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::SystemCursorT_32514
#include "../compat.h"

// ==========================================================================
// UIBase::(void (*)(void))0
// Address: 10062151   Size: 23 bytes
// Mangled: ??1?$SystemCursorT@$0HPAC@@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase__SystemCursorT_32514__dtor_SystemCursorT_32514(void) */

void __thiscall UIBase__SystemCursorT_32514__dtor_SystemCursorT_32514(SystemCursorT_32514 *self)

{
  if (*(int *)self != 0) {
    SetCursor(*(HCURSOR *)self);
    *(undefined4 *)self = 0;
  }
  return;
}


