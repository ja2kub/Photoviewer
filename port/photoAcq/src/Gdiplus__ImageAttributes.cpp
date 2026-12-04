// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImageAttributes
#include "../compat.h"

// ==========================================================================
// Gdiplus__ImageAttributes__dtor_ImageAttributes
// Address: 1004ef3f   Size: 9 bytes
// Mangled: ??1ImageAttributes@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus__ImageAttributes__dtor_ImageAttributes(void) */

void __thiscall Gdiplus__ImageAttributes__dtor_ImageAttributes(ImageAttributes *self)

{
  GdipDisposeImageAttributes(*(undefined4 *)self);
  return;
}

