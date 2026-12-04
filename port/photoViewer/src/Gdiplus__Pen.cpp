// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Pen
#include "../compat.h"

// ==========================================================================
// Gdiplus::(void (*)(void))0
// Address: 10060829   Size: 9 bytes
// Mangled: ??1Pen@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus__Pen__dtor_Pen(void) */

void __thiscall Gdiplus__Pen__dtor_Pen(Pen *self)

{
  GdipDeletePen(*(undefined4 *)self);
  return;
}


