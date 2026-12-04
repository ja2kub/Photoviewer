// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::LinearGradientBrush
#include "../types.h"

// ==========================================================================
// Gdiplus::LinearGradientBrush::`vector_deleting_destructor'
// Address: 180041ac0   Size: 94 bytes
// Mangled: ??_ELinearGradientBrush@Gdiplus@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Gdiplus::LinearGradientBrush::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Gdiplus::LinearGradientBrush::_vector_deleting_destructor_(LinearGradientBrush *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &HatchBrush::_vftable_;
  GdipDeleteBrush(this->field_0x8);
  if ((param_1 & 1) != 0) {
    if ((param_1 & 4) == 0) {
      GdipFree();
    }
    else {
      PhotoPickerClientWorker::OnThreadExit((PhotoPickerClientWorker *)this);
    }
  }
  return this;
}

// ==========================================================================
// Gdiplus::LinearGradientBrush::LinearGradientBrush
// Address: 180074a6c   Size: 115 bytes
// Mangled: ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVPointF@1@0AEBVColor@1@1@Z
// ==========================================================================
/* public: __cdecl Gdiplus::LinearGradientBrush::LinearGradientBrush(class Gdiplus::PointF const &
   __ptr64,class Gdiplus::PointF const & __ptr64,class Gdiplus::Color const & __ptr64,class
   Gdiplus::Color const & __ptr64) __ptr64 */

LinearGradientBrush * __thiscall
Gdiplus::LinearGradientBrush::LinearGradientBrush
          (LinearGradientBrush *this,PointF *param_1,PointF *param_2,Color *param_3,Color *param_4)

{
  undefined4 uVar1;
  undefined8 local_res8;
  
  local_res8 = 0;
  *(undefined ***)this->pad_0x0 = &HatchBrush::_vftable_;
  *(undefined4 *)&this->field_0x10 = 6;
  uVar1 = GdipCreateLineBrush(param_1,param_2,*(undefined4 *)param_3,*(undefined4 *)param_4,0,
                              &local_res8);
  *(undefined4 *)&this->field_0x10 = uVar1;
  this->field_0x8 = local_res8;
  return this;
}

// ==========================================================================
// Gdiplus::LinearGradientBrush::SetBlendBellShape
// Address: 180076bd0   Size: 42 bytes
// Mangled: ?SetBlendBellShape@LinearGradientBrush@Gdiplus@@QEAA?AW4Status@2@MM@Z
// ==========================================================================
/* public: enum Gdiplus::Status __cdecl Gdiplus::LinearGradientBrush::SetBlendBellShape(float,float)
   __ptr64 */

Status __thiscall
Gdiplus::LinearGradientBrush::SetBlendBellShape
          (LinearGradientBrush *this,float param_1,float param_2)

{
  Status SVar1;
  
  SVar1 = GdipSetLineSigmaBlend(this->field_0x8);
  if (SVar1 == 0) {
    SVar1 = 0;
  }
  else {
    *(Status *)&this->field_0x10 = SVar1;
  }
  return SVar1;
}

// ==========================================================================
// Gdiplus::LinearGradientBrush::LinearGradientBrush
// Address: 180086e54   Size: 104 bytes
// Mangled: ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::LinearGradientBrush::LinearGradientBrush(class Gdiplus::Rect const &
   __ptr64,class Gdiplus::Color const & __ptr64,class Gdiplus::Color const & __ptr64,enum
   Gdiplus::LinearGradientMode) __ptr64 */

LinearGradientBrush * __thiscall
Gdiplus::LinearGradientBrush::LinearGradientBrush
          (LinearGradientBrush *this,Rect *param_1,Color *param_2,Color *param_3,
          LinearGradientMode param_4)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&this->field_0x10 = 6;
  *(undefined ***)this->pad_0x0 = &HatchBrush::_vftable_;
  uVar1 = GdipCreateLineBrushFromRectI
                    (param_1,*(undefined4 *)param_2,*(undefined4 *)param_3,1,0,local_res8);
  *(undefined4 *)&this->field_0x10 = uVar1;
  this->field_0x8 = local_res8[0];
  return this;
}

// ==========================================================================
// Gdiplus::LinearGradientBrush::LinearGradientBrush
// Address: 18008ed5c   Size: 103 bytes
// Mangled: ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRectF@1@AEBVColor@1@1W4LinearGradientMode@1@@Z
// ==========================================================================
/* public: __cdecl Gdiplus::LinearGradientBrush::LinearGradientBrush(class Gdiplus::RectF const &
   __ptr64,class Gdiplus::Color const & __ptr64,class Gdiplus::Color const & __ptr64,enum
   Gdiplus::LinearGradientMode) __ptr64 */

LinearGradientBrush * __thiscall
Gdiplus::LinearGradientBrush::LinearGradientBrush
          (LinearGradientBrush *this,RectF *param_1,Color *param_2,Color *param_3,
          LinearGradientMode param_4)

{
  undefined4 uVar1;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  *(undefined4 *)&this->field_0x10 = 6;
  *(undefined ***)this->pad_0x0 = &HatchBrush::_vftable_;
  uVar1 = GdipCreateLineBrushFromRect
                    (param_1,*(undefined4 *)param_2,*(undefined4 *)param_3,param_4,0,local_res8);
  *(undefined4 *)&this->field_0x10 = uVar1;
  this->field_0x8 = local_res8[0];
  return this;
}

