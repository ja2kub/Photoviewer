// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__SystemCursorT<32514>
#include "../types.h"

// ==========================================================================
// UIBase__SystemCursorT__32514__~SystemCursorT<32514>
// Address: 18007204c   Size: 39 bytes
// Mangled: ??1?$SystemCursorT@$0HPAC@@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase__SystemCursorT__32514__dtor_SystemCursorT__32514(void) __ptr64 */

void __thiscall UIBase__SystemCursorT__32514__dtor_SystemCursorT__32514(SystemCursorT__32514 *self)

{
  if (*(HCURSOR *)self != (HCURSOR)0x0) {
    SetCursor(*(HCURSOR *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

