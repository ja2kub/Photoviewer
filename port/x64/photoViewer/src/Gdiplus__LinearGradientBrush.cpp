// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus__LinearGradientBrush
#include "../types.h"

// ==========================================================================
// Gdiplus__LinearGradientBrush__LinearGradientBrush
// Address: 180028428   Size: 104 bytes
// Mangled: ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus__LinearGradientBrush__LinearGradientBrush(class Gdiplus__Rect const &
   __ptr64,class Gdiplus__Color const & __ptr64,class Gdiplus__Color const & __ptr64,enum
   Gdiplus__LinearGradientMode) __ptr64 */

LinearGradientBrush * __thiscall
Gdiplus__LinearGradientBrush__LinearGradientBrush
          (LinearGradientBrush *self,Rect *param_1,Color *param_2,Color *param_3,
          LinearGradientMode param_4)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&self->field_0x10 = 6;
  *(undefined ***)self->pad_0x0 = &PathGradientBrush___vftable_;
  uVar1 = GdipCreateLineBrushFromRectI
                    (param_1,*(undefined4 *)param_2,*(undefined4 *)param_3,1,0,local_res8);
  *(undefined4 *)&self->field_0x10 = uVar1;
  self->field_0x8 = local_res8[0];
  return self;
}

// ==========================================================================
// Gdiplus__LinearGradientBrush__SetBlendBellShape
// Address: 180071c08   Size: 42 bytes
// Mangled: ?SetBlendBellShape@LinearGradientBrush@Gdiplus@@QEAA?AW4Status@2@MM@Z
// ==========================================================================
/* public: enum Gdiplus__Status __cdecl Gdiplus__LinearGradientBrush__SetBlendBellShape(float,float)
   __ptr64 */

Status __thiscall
Gdiplus__LinearGradientBrush__SetBlendBellShape
          (LinearGradientBrush *self,float param_1,float param_2)

{
  Status SVar1;
  
  SVar1 = ((int (*)(void*, float, float))(void*)GdipSetLineSigmaBlend)((void*)self->field_0x8, param_1, param_2);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&self->field_0x10 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus__LinearGradientBrush__LinearGradientBrush
// Address: 18007aacc   Size: 115 bytes
// Mangled: ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVPointF@1@0AEBVColor@1@1@Z
// ==========================================================================
/* public: __cdecl Gdiplus__LinearGradientBrush__LinearGradientBrush(class Gdiplus__PointF const &
   __ptr64,class Gdiplus__PointF const & __ptr64,class Gdiplus__Color const & __ptr64,class
   Gdiplus__Color const & __ptr64) __ptr64 */

LinearGradientBrush * __thiscall
Gdiplus__LinearGradientBrush__LinearGradientBrush
          (LinearGradientBrush *self,PointF *param_1,PointF *param_2,Color *param_3,Color *param_4)

{
  undefined4 uVar1;
  undefined8 local_res8;
  
  local_res8 = 0;
  *(undefined ***)self->pad_0x0 = &PathGradientBrush___vftable_;
  *(undefined4 *)&self->field_0x10 = 6;
  uVar1 = GdipCreateLineBrush(param_1,param_2,*(undefined4 *)param_3,*(undefined4 *)param_4,0,
                              &local_res8);
  *(undefined4 *)&self->field_0x10 = uVar1;
  self->field_0x8 = local_res8;
  return self;
}

