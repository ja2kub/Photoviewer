// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::ImageAttributes
#include "../types.h"

// ==========================================================================
// Gdiplus::ImageAttributes::~ImageAttributes
// Address: 1004ef3f   Size: 9 bytes
// Mangled: ??1ImageAttributes@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus::ImageAttributes::~ImageAttributes(void) */

void __thiscall Gdiplus::ImageAttributes::~ImageAttributes(ImageAttributes *this)

{
  GdipDisposeImageAttributes(*(undefined4 *)this);
  return;
}

