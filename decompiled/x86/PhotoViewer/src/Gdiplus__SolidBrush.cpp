// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::SolidBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::SolidBrush::SolidBrush
// Address: 1003d38c   Size: 57 bytes
// Mangled: ??0SolidBrush@Gdiplus@@QAE@ABVColor@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus::SolidBrush::SolidBrush(class Gdiplus::Color const &) */

SolidBrush * __thiscall Gdiplus::SolidBrush::SolidBrush(SolidBrush *this,Color *param_1)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  *(undefined4 *)&this->field_0x8 = 6;
  *(undefined ***)this->pad_0x0 = &HatchBrush::_vftable_;
  uVar1 = GdipCreateSolidFill(*(undefined4 *)param_1,&local_8);
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined4 *)(this->pad_0x0 + 4) = local_8;
  return this;
}

