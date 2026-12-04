// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::TextureBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::TextureBrush::`vector_deleting_destructor'
// Address: 1003d2e0   Size: 61 bytes
// Mangled: ??_ETextureBrush@Gdiplus@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Gdiplus::TextureBrush::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
Gdiplus::TextureBrush::_vector_deleting_destructor_(TextureBrush *this,uint param_1)

{
  *(undefined ***)this = &HatchBrush::_vftable_;
  GdipDeleteBrush(*(undefined4 *)(this + 4));
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree(this);
    }
    else {
      __empty_global_delete();
    }
  }
  return this;
}

