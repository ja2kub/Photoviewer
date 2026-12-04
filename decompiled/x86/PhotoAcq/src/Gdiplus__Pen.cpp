// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Pen
#include "../types.h"

// ==========================================================================
// Gdiplus::Pen::~Pen
// Address: 1004a2ba   Size: 9 bytes
// Mangled: ??1Pen@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus::Pen::~Pen(void) */

void __thiscall Gdiplus::Pen::~Pen(Pen *this)

{
  GdipDeletePen(*(undefined4 *)this);
  return;
}

// ==========================================================================
// Gdiplus::Pen::SetAlignment
// Address: 1006afc4   Size: 30 bytes
// Mangled: ?SetAlignment@Pen@Gdiplus@@QAE?AW4Status@2@W4PenAlignment@2@@Z
// ==========================================================================
/* public: enum Gdiplus::Status __thiscall Gdiplus::Pen::SetAlignment(enum Gdiplus::PenAlignment) */

Status __thiscall Gdiplus::Pen::SetAlignment(Pen *this,PenAlignment param_1)

{
  Status SVar1;
  
  SVar1 = GdipSetPenMode(*(undefined4 *)this,1);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)(this + 4) = SVar1;
  }
  return SVar1;
}

