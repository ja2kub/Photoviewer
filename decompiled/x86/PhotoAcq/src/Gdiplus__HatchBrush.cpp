// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::HatchBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::HatchBrush::HatchBrush
// Address: 1006afe8   Size: 65 bytes
// Mangled: ??0HatchBrush@Gdiplus@@QAE@W4HatchStyle@1@ABVColor@1@1@Z
// ==========================================================================
/* public: __thiscall Gdiplus::HatchBrush::HatchBrush(enum Gdiplus::HatchStyle,class Gdiplus::Color
   const &,class Gdiplus::Color const &) */

HatchBrush * __thiscall
Gdiplus::HatchBrush::HatchBrush(HatchBrush *this,HatchStyle param_1,Color *param_2,Color *param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  *(undefined4 *)&this->field_0x8 = 6;
  *(undefined ***)this->pad_0x0 = &Brush::_vftable_;
  uVar1 = GdipCreateHatchBrush(0xc,*(undefined4 *)param_2,*(undefined4 *)param_3,&local_8);
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined4 *)(this->pad_0x0 + 4) = local_8;
  return this;
}

