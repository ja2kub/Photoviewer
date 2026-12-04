// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CPaintDC
#include "../compat.h"

// ==========================================================================
// WTL::(void (*)(void))0
// Address: 1004723f   Size: 23 bytes
// Mangled: ??1CPaintDC@WTL@@QAE@XZ
// ==========================================================================
/* public: __thiscall WTL__CPaintDC__dtor_CPaintDC(void) */

void __thiscall WTL__CPaintDC__dtor_CPaintDC(CPaintDC *self)

{
  EndPaint(*(HWND *)(self->pad_0x0 + 4),(PAINTSTRUCT *)&self->field_0x8);
  *(undefined4 *)self->pad_0x0 = 0;
  return;
}


