// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GdiplusStartupWrapper
#include "../compat.h"

// ==========================================================================
// GdipUtil::(void (*)(void))0
// Address: 10039ae7   Size: 9 bytes
// Mangled: ??1GdiplusStartupWrapper@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__GdiplusStartupWrapper__dtor_GdiplusStartupWrapper(void) */

void __thiscall GdipUtil__GdiplusStartupWrapper__dtor_GdiplusStartupWrapper(GdiplusStartupWrapper *self)

{
  GdiplusShutdown(*(undefined4 *)self);
  return;
}


