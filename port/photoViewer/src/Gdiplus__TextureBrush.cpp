// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::TextureBrush
#include "../compat.h"

// ==========================================================================
// Gdiplus::TextureBrush::GhidraQ_vector_deleting_destructor
// Address: 1003d2e0   Size: 61 bytes
// Mangled: ??_ETextureBrush@Gdiplus@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall
Gdiplus__TextureBrush___vector_deleting_destructor_(TextureBrush *self,uint param_1)

{
  *(undefined ***)self = (undefined **)&GhidraVftable_HatchBrush;
  GdipDeleteBrush(*(undefined4 *)(self + 4));
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree(self);
    }
    else {
      __empty_global_delete();
    }
  }
  return self;
}


