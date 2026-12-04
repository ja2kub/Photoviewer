// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::SolidBrush
#include "../compat.h"

// ==========================================================================
// Gdiplus::SolidBrush::SolidBrush
// Address: 1003d38c   Size: 57 bytes
// Mangled: ??0SolidBrush@Gdiplus@@QAE@ABVColor@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus_SolidBrush_SolidBrush(class Gdiplus::Color const &) */

SolidBrush * __thiscall Gdiplus_SolidBrush_SolidBrush(SolidBrush *self,Color *param_1)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  *(undefined4 *)&self->field_0x8 = 6;
  *(undefined ***)self->pad_0x0 = (undefined **)&GhidraVftable_HatchBrush;
  uVar1 = GdipCreateSolidFill(*(undefined4 *)param_1,&local_8);
  *(undefined4 *)&self->field_0x8 = uVar1;
  *(undefined4 *)(self->pad_0x0 + 4) = local_8;
  return self;
}


