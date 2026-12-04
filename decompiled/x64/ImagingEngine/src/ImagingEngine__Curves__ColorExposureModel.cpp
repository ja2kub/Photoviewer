// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Curves::ColorExposureModel
#include "../types.h"

// ==========================================================================
// ImagingEngine::Curves::ColorExposureModel::LogAdjust
// Address: 1800678f8   Size: 314 bytes
// Mangled: ?LogAdjust@ColorExposureModel@Curves@ImagingEngine@@AEBANNN@Z
// ==========================================================================
/* private: double __cdecl ImagingEngine::Curves::ColorExposureModel::LogAdjust(double,double)const
   __ptr64 */

double __thiscall
ImagingEngine::Curves::ColorExposureModel::LogAdjust
          (ColorExposureModel *this,double param_1,double param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = (double)this->field_0x8 / (*(double *)this->pad_0x0 + *(double *)this->pad_0x0);
  dVar1 = (double)_o_sqrt(255.0 / *(double *)this->pad_0x0);
  dVar2 = LogIToD(this,(dVar1 - dVar4) - param_2);
  if (dVar2 == 0.0) {
    dVar3 = (double)_o_sqrt(0.0 / *(double *)this->pad_0x0);
    param_2 = (dVar1 - dVar4) - (dVar3 - dVar4);
  }
  dVar2 = dVar2 * 0.37;
  if (param_1 < dVar2) {
    if (0.0 <= param_1) {
      dVar1 = (double)_o_sqrt((dVar2 * 255.0) / *(double *)this->pad_0x0);
      dVar4 = LogIToD(this,(dVar1 - dVar4) + param_2);
      param_1 = (dVar4 * param_1) / dVar2;
    }
  }
  else {
    dVar2 = (double)_o_sqrt((param_1 * 255.0) / *(double *)this->pad_0x0);
    param_1 = LogIToD(this,(dVar2 - dVar4) + param_2);
  }
  return param_1;
}

// ==========================================================================
// ImagingEngine::Curves::ColorExposureModel::LogIToD
// Address: 180067a3c   Size: 73 bytes
// Mangled: ?LogIToD@ColorExposureModel@Curves@ImagingEngine@@AEBANN@Z
// ==========================================================================
/* private: double __cdecl ImagingEngine::Curves::ColorExposureModel::LogIToD(double)const __ptr64
    */

double __thiscall
ImagingEngine::Curves::ColorExposureModel::LogIToD(ColorExposureModel *this,double param_1)

{
  double dVar1;
  
  dVar1 = *(double *)this->pad_0x0;
  if (param_1 < -(double)this->field_0x8 / (dVar1 + dVar1)) {
    return 0.0;
  }
  return (dVar1 * param_1 * param_1 + (double)this->field_0x8 * param_1 + (double)this->field_0x10)
         / 255.0;
}

// ==========================================================================
// ImagingEngine::Curves::ColorExposureModel::MapColor
// Address: 180067a90   Size: 243 bytes
// Mangled: ?MapColor@ColorExposureModel@Curves@ImagingEngine@@QEAAXNNNPEAN00W4EnumColorClippingMode@123@@Z
// ==========================================================================
/* public: void __cdecl
   ImagingEngine::Curves::ColorExposureModel::MapColor(double,double,double,double * __ptr64,double
   * __ptr64,double * __ptr64,enum ImagingEngine::Curves::ColorExposureModel::EnumColorClippingMode)
   __ptr64 */

void __thiscall
ImagingEngine::Curves::ColorExposureModel::MapColor
          (ColorExposureModel *this,double param_1,double param_2,double param_3,double *param_4,
          double *param_5,double *param_6,EnumColorClippingMode param_7)

{
  double dVar1;
  
  dVar1 = LogAdjust(this,param_1,(double)this->field_0x18);
  *param_4 = dVar1;
  dVar1 = LogAdjust(this,param_2,(double)this->field_0x20);
  *param_5 = dVar1;
  dVar1 = LogAdjust(this,param_3,(double)this->field_0x28);
  *param_6 = dVar1;
  if (param_7 != 0) {
    if (param_7 == 1) {
      dVar1 = 1.0;
      if (*param_4 <= 1.0) {
        dVar1 = *param_4;
      }
      *param_4 = dVar1;
      dVar1 = 1.0;
      if (*param_5 <= 1.0) {
        dVar1 = *param_5;
      }
      *param_5 = dVar1;
      dVar1 = 1.0;
      if (*param_6 <= 1.0) {
        dVar1 = *param_6;
      }
      *param_6 = dVar1;
    }
    else {
      if (param_7 != 2) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8ffa9);
      }
      dVar1 = (double)this->field_0x30;
      if (*param_4 <= (double)this->field_0x30) {
        dVar1 = *param_4;
      }
      *param_4 = dVar1;
      dVar1 = (double)this->field_0x30;
      if (*param_5 <= (double)this->field_0x30) {
        dVar1 = *param_5;
      }
      *param_5 = dVar1;
      dVar1 = (double)this->field_0x30;
      if (*param_6 <= (double)this->field_0x30) {
        dVar1 = *param_6;
      }
      *param_6 = dVar1;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::Curves::ColorExposureModel::SetMappingPoints
// Address: 180067b90   Size: 471 bytes
// Mangled: ?SetMappingPoints@ColorExposureModel@Curves@ImagingEngine@@QEAAXNNNNNN@Z
// ==========================================================================
/* public: void __cdecl
   ImagingEngine::Curves::ColorExposureModel::SetMappingPoints(double,double,double,double,double,double)
   __ptr64 */

void __thiscall
ImagingEngine::Curves::ColorExposureModel::SetMappingPoints
          (ColorExposureModel *this,double param_1,double param_2,double param_3,double param_4,
          double param_5,double param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = *(double *)this->pad_0x0;
  dVar1 = (double)this->field_0x8 / (dVar4 + dVar4);
  dVar2 = (double)_o_sqrt((param_4 * 255.0) / dVar4);
  dVar3 = (double)_o_sqrt((param_1 * 255.0) / dVar4);
  this->field_0x18 = (dVar2 - dVar1) - (dVar3 - dVar1);
  dVar2 = (double)_o_sqrt((param_5 * 255.0) / dVar4);
  dVar3 = (double)_o_sqrt((param_2 * 255.0) / dVar4);
  this->field_0x20 = (dVar2 - dVar1) - (dVar3 - dVar1);
  dVar2 = (double)_o_sqrt((param_6 * 255.0) / dVar4);
  dVar4 = (double)_o_sqrt((param_3 * 255.0) / dVar4);
  this->field_0x28 = (dVar2 - dVar1) - (dVar4 - dVar1);
  param_4 = 0.0;
  param_5 = 0.0;
  param_6 = 0.0;
  MapColor(this,1.0,1.0,1.0,&param_4,&param_5,&param_6,0);
  if (param_5 <= param_4) {
    param_4 = param_5;
  }
  if (param_6 <= param_4) {
    param_4 = param_6;
  }
  this->field_0x30 = param_4;
  return;
}

