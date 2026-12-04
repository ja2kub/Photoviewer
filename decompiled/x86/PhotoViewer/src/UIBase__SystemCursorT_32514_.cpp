// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::SystemCursorT<32514>
#include "../types.h"

// ==========================================================================
// UIBase::SystemCursorT<32514>::~SystemCursorT<32514>
// Address: 10062151   Size: 23 bytes
// Mangled: ??1?$SystemCursorT@$0HPAC@@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::SystemCursorT<32514>::~SystemCursorT<32514>(void) */

void __thiscall UIBase::SystemCursorT<32514>::~SystemCursorT<32514>(SystemCursorT<32514> *this)

{
  if (*(int *)this != 0) {
    SetCursor(*(HCURSOR *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

