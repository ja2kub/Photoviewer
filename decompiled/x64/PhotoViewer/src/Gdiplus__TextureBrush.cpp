// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::TextureBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::TextureBrush::TextureBrush
// Address: 1800749c0   Size: 119 bytes
// Mangled: ??0TextureBrush@Gdiplus@@QEAA@PEAVImage@1@W4WrapMode@1@AEBVRectF@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::TextureBrush::TextureBrush(class Gdiplus::Image * __ptr64,enum
   Gdiplus::WrapMode,class Gdiplus::RectF const & __ptr64) __ptr64 */

TextureBrush * __thiscall
Gdiplus::TextureBrush::TextureBrush
          (TextureBrush *this,Image *param_1,WrapMode param_2,RectF *param_3)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&this->field_0x10 = 6;
  *(undefined ***)this->pad_0x0 = &PathGradientBrush::_vftable_;
  uVar1 = GdipCreateTexture2(param_1->field_0x8,0,*(undefined4 *)param_3,
                             *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                             *(undefined4 *)(param_3 + 0xc),local_res8);
  *(undefined4 *)&this->field_0x10 = uVar1;
  this->field_0x8 = local_res8[0];
  return this;
}

