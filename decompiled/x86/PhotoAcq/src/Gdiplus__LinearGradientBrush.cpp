// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::LinearGradientBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::LinearGradientBrush::LinearGradientBrush
// Address: 1008950a   Size: 71 bytes
// Mangled: ??0LinearGradientBrush@Gdiplus@@QAE@ABVRectF@1@ABVColor@1@1W4LinearGradientMode@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus::LinearGradientBrush::LinearGradientBrush(class Gdiplus::RectF const
   &,class Gdiplus::Color const &,class Gdiplus::Color const &,enum Gdiplus::LinearGradientMode) */

LinearGradientBrush * __thiscall
Gdiplus::LinearGradientBrush::LinearGradientBrush
          (LinearGradientBrush *this,RectF *param_1,Color *param_2,Color *param_3,
          LinearGradientMode param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  *(undefined4 *)&this->field_0x8 = 6;
  *(undefined ***)this->pad_0x0 = &Brush::_vftable_;
  uVar1 = GdipCreateLineBrushFromRect
                    (param_1,*(undefined4 *)param_2,*(undefined4 *)param_3,param_4,0,&local_8);
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined4 *)(this->pad_0x0 + 4) = local_8;
  return this;
}

