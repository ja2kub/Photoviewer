// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::LinearGradientBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::LinearGradientBrush::~LinearGradientBrush
// Address: 1003d2c4   Size: 16 bytes
// Mangled: ??1LinearGradientBrush@Gdiplus@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Gdiplus::LinearGradientBrush::~LinearGradientBrush(void) */

void __thiscall Gdiplus::LinearGradientBrush::~LinearGradientBrush(LinearGradientBrush *this)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(this->pad_0x0 + 4);
  *(undefined ***)this->pad_0x0 = &HatchBrush::_vftable_;
  GdipDeleteBrush(uVar1);
  return;
}

// ==========================================================================
// Gdiplus::LinearGradientBrush::LinearGradientBrush
// Address: 10060838   Size: 70 bytes
// Mangled: ??0LinearGradientBrush@Gdiplus@@QAE@ABVRect@1@ABVColor@1@1W4LinearGradientMode@1@@Z
// ==========================================================================
/* public: __thiscall Gdiplus::LinearGradientBrush::LinearGradientBrush(class Gdiplus::Rect const
   &,class Gdiplus::Color const &,class Gdiplus::Color const &,enum Gdiplus::LinearGradientMode) */

LinearGradientBrush * __thiscall
Gdiplus::LinearGradientBrush::LinearGradientBrush
          (LinearGradientBrush *this,Rect *param_1,Color *param_2,Color *param_3,
          LinearGradientMode param_4)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  *(undefined4 *)&this->field_0x8 = 6;
  *(undefined ***)this->pad_0x0 = &HatchBrush::_vftable_;
  uVar1 = GdipCreateLineBrushFromRectI
                    (param_1,*(undefined4 *)param_2,*(undefined4 *)param_3,1,0,&local_8);
  *(undefined4 *)&this->field_0x8 = uVar1;
  *(undefined4 *)(this->pad_0x0 + 4) = local_8;
  return this;
}

