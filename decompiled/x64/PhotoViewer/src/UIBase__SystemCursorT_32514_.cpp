// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::SystemCursorT<32514>
#include "../types.h"

// ==========================================================================
// UIBase::SystemCursorT<32514>::~SystemCursorT<32514>
// Address: 18007204c   Size: 39 bytes
// Mangled: ??1?$SystemCursorT@$0HPAC@@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase::SystemCursorT<32514>::~SystemCursorT<32514>(void) __ptr64 */

void __thiscall UIBase::SystemCursorT<32514>::~SystemCursorT<32514>(SystemCursorT<32514> *this)

{
  if (*(HCURSOR *)this != (HCURSOR)0x0) {
    SetCursor(*(HCURSOR *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

