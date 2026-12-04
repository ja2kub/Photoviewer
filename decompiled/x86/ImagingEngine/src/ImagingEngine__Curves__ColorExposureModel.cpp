// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Curves::ColorExposureModel
#include "../types.h"

// ==========================================================================
// ImagingEngine::Curves::ColorExposureModel::LogAdjust
// Address: 100ae7e0   Size: 590 bytes
// Mangled: ?LogAdjust@ColorExposureModel@Curves@ImagingEngine@@ABENNN@Z
// ==========================================================================
/* private: double __thiscall
   ImagingEngine::Curves::ColorExposureModel::LogAdjust(double,double)const  */

double __thiscall
ImagingEngine::Curves::ColorExposureModel::LogAdjust
          (ColorExposureModel *this,double param_1,double param_2)

{
  double dVar1;
  float10 in_ST0;
  double dVar2;
  double dVar3;
  double in_XMM1_Qa;
  double dVar4;
  double in_XMM2_Qa;
  double dVar5;
  double dVar6;
  double local_38;
  double local_28;
  
  dVar1 = *(double *)this->pad_0x0;
  dVar5 = (double)this->field_0x8 / (dVar1 + dVar1);
  dVar2 = 255.0 / dVar1;
  if (dVar2 < 0.0) {
    in_ST0 = (float10)__libm_sse2_sqrt_precise();
  }
  else {
    dVar2 = SQRT(dVar2);
  }
  dVar4 = -(double)this->field_0x8 / (dVar1 + dVar1);
  dVar6 = (dVar2 - dVar5) - in_XMM2_Qa;
  if (dVar4 <= dVar6) {
    dVar3 = *(double *)this->pad_0x0;
    local_28 = (dVar3 * dVar6 * dVar6 + (double)this->field_0x8 * dVar6 + (double)this->field_0x10)
               / 255.0;
    local_38 = in_XMM2_Qa;
    if (local_28 != 0.0) goto LAB_100ae90d;
  }
  else {
    local_28 = 0.0;
    dVar3 = dVar1;
  }
  dVar3 = 0.0 / dVar3;
  if (dVar3 < 0.0) {
    in_ST0 = (float10)__libm_sse2_sqrt_precise();
  }
  else {
    dVar3 = SQRT(dVar3);
  }
  local_38 = (dVar2 - dVar5) - (dVar3 - dVar5);
  dVar3 = dVar1;
LAB_100ae90d:
  if (local_28 * 0.37 <= in_XMM1_Qa) {
    dVar3 = (in_XMM1_Qa * 255.0) / dVar3;
    if (dVar3 < 0.0) {
      in_ST0 = (float10)__libm_sse2_sqrt_precise();
    }
    else {
      dVar3 = SQRT(dVar3);
    }
    if ((dVar3 - dVar5) + local_38 < dVar4) {
      return (double)in_ST0;
    }
    return (double)in_ST0;
  }
  if (in_XMM1_Qa < 0.0) {
    return (double)in_ST0;
  }
  dVar3 = (local_28 * 0.37 * 255.0) / dVar3;
  if (dVar3 < 0.0) {
    in_ST0 = (float10)__libm_sse2_sqrt_precise();
  }
  else {
    dVar3 = SQRT(dVar3);
  }
  if ((dVar3 - dVar5) + local_38 < dVar4) {
    return (double)in_ST0;
  }
  return (double)in_ST0;
}

