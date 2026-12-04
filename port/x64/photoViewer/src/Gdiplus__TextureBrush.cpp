// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__TextureBrush
#include "../types.h"

// ==========================================================================
// Gdiplus__TextureBrush__TextureBrush
// Address: 1800749c0   Size: 119 bytes
// Mangled: ??0TextureBrush@Gdiplus@@QEAA@PEAVImage@1@W4WrapMode@1@AEBVRectF@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__TextureBrush__TextureBrush(class Gdiplus__Image * __ptr64,enum
   Gdiplus__WrapMode,class Gdiplus__RectF const & __ptr64) __ptr64 */

extern "C" int __stdcall pv_GdipCreateTexture2(void *, int, float, float, float, float, void *) asm("GdipCreateTexture2");

TextureBrush * __thiscall
Gdiplus__TextureBrush__TextureBrush
          (TextureBrush *self,Image *param_1,WrapMode param_2,RectF *param_3)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&self->field_0x10 = 6;
  *(undefined ***)self->pad_0x0 = &PathGradientBrush___vftable_;
  float *rf = (float *)param_3;
  uVar1 = pv_GdipCreateTexture2((void *)param_1->field_0x8, 0, rf[0], rf[1], rf[2], rf[3], local_res8);
  *(undefined4 *)&self->field_0x10 = uVar1;
  self->field_0x8 = local_res8[0];
  return self;
}

