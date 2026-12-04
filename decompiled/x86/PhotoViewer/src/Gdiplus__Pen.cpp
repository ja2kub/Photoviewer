// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::Pen
#include "../types.h"

// ==========================================================================
// Gdiplus::Pen::~Pen
// Address: 10060829   Size: 9 bytes
// Mangled: ??1Pen@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus::Pen::~Pen(void) */

void __thiscall Gdiplus::Pen::~Pen(Pen *this)

{
  GdipDeletePen(*(undefined4 *)this);
  return;
}

