// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Pen
#include "../compat.h"

// ==========================================================================
// Gdiplus__Pen__dtor_Pen
// Address: 1004a2ba   Size: 9 bytes
// Mangled: ??1Pen@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus__Pen__dtor_Pen(void) */

void __thiscall Gdiplus__Pen__dtor_Pen(Pen *self)

{
  GdipDeletePen(*(undefined4 *)self);
  return;
}

// ==========================================================================
// Gdiplus__Pen__SetAlignment
// Address: 1006afc4   Size: 30 bytes
// Mangled: ?SetAlignment@Pen@Gdiplus@@QAE?AW4Status@2@W4PenAlignment@2@@Z
// ==========================================================================
/* public: enum Status __thiscall Gdiplus_Pen_SetAlignment(enum PenAlignment) */

Status __thiscall Gdiplus_Pen_SetAlignment(Pen *self,PenAlignment param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetPenMode(*(undefined4 *)self,1);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)(self + 4) = SVar1;
  }
  return SVar1;
}

