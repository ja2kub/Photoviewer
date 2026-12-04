// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GdiplusStartupWrapper
#include "../types.h"

// ==========================================================================
// GdipUtil::GdiplusStartupWrapper::~GdiplusStartupWrapper
// Address: 10039ae7   Size: 9 bytes
// Mangled: ??1GdiplusStartupWrapper@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::GdiplusStartupWrapper::~GdiplusStartupWrapper(void) */

void __thiscall GdipUtil::GdiplusStartupWrapper::~GdiplusStartupWrapper(GdiplusStartupWrapper *this)

{
  GdiplusShutdown(*(undefined4 *)this);
  return;
}

