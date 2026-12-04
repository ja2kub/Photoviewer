// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorConverter
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorConverter::ColorConverter
// Address: 18006706c   Size: 236 bytes
// Mangled: ??0ColorConverter@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::ColorConverter::ColorConverter(void) __ptr64 */

ColorConverter * __thiscall ImagingEngine::ColorConverter::ColorConverter(ColorConverter *this)

{
  undefined8 uVar1;
  CMatrix3X3 *pCVar2;
  CMatrix3X3 local_58;
  
  this->field_0x40 = 0;
  this->field_0x38 = 0;
  this->field_0x30 = 0;
  this->field_0x28 = 0;
  this->field_0x20 = 0;
  this->field_0x18 = 0;
  this->field_0x10 = 0;
  this->field_0x8 = 0;
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x48 = 0x3fda64c2f837b4a2;
  this->field_0x50 = 0x3fd6e2eb1c432ca5;
  this->field_0x58 = 0x3fc71a9fbe76c8b4;
  this->field_0x60 = 0x3fcb367a0f9096bc;
  this->field_0x68 = 0x3fe6e2eb1c432ca5;
  this->field_0x70 = 0x3fb27bb2fec56d5d;
  this->field_0x78 = 0x3f93c36113404ea5;
  this->field_0x80 = 0x3fbe83e425aee632;
  this->field_0x88 = 0x3fee6a7ef9db22d1;
  pCVar2 = CMatrix3X3::Inverse((CMatrix3X3 *)&this->field_0x48,&local_58);
  uVar1 = pCVar2->field_0x8;
  *(undefined8 *)this->pad_0x0 = *(undefined8 *)pCVar2->pad_0x0;
  this->field_0x8 = uVar1;
  uVar1 = pCVar2->field_0x18;
  this->field_0x10 = pCVar2->field_0x10;
  this->field_0x18 = uVar1;
  uVar1 = pCVar2->field_0x28;
  this->field_0x20 = pCVar2->field_0x20;
  this->field_0x28 = uVar1;
  uVar1 = pCVar2->field_0x38;
  this->field_0x30 = pCVar2->field_0x30;
  this->field_0x38 = uVar1;
  this->field_0x40 = pCVar2->field_0x40;
  return this;
}

// ==========================================================================
// ImagingEngine::ColorConverter::ColorTempExtract
// Address: 1800671f0   Size: 246 bytes
// Mangled: ?ColorTempExtract@ColorConverter@ImagingEngine@@CAXVCVector3@@PEAMPEAV3@@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::ColorConverter::ColorTempExtract(class CVector3,float
   * __ptr64,class CVector3 * __ptr64) */

void __cdecl
ImagingEngine::ColorConverter::ColorTempExtract(double *param_1,float *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double local_78;
  double dStack_70;
  double dStack_68;
  
  dVar1 = *param_1;
  *param_2 = 0.0;
  dVar2 = param_1[2];
  fVar4 = 1000.0;
  fVar5 = 1e+09;
  do {
    local_78 = 0.0;
    dStack_70 = 0.0;
    dStack_68 = 0.0;
    GetBlackBodyXYZ(fVar4,(CVector3 *)&local_78);
    fVar3 = ABS((float)(local_78 / (dStack_68 + local_78)) - (float)(dVar1 / (dVar1 + dVar2)));
    if (fVar3 < fVar5) {
      *param_3 = local_78;
      param_3[1] = dStack_70;
      param_3[2] = dStack_68;
      *param_2 = fVar4;
      fVar5 = fVar3;
    }
    fVar4 = fVar4 + 10.0;
  } while (fVar4 < 30000.0);
  return;
}

// ==========================================================================
// ImagingEngine::ColorConverter::ConvertSpectraToXYZ
// Address: 1800672f0   Size: 130 bytes
// Mangled: ?ConvertSpectraToXYZ@ColorConverter@ImagingEngine@@CAXQEBMPEAVCVector3@@@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::ColorConverter::ConvertSpectraToXYZ(float const *
   __ptr64 const,class CVector3 * __ptr64) */

void __cdecl ImagingEngine::ColorConverter::ConvertSpectraToXYZ(float *param_1,CVector3 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar8 = 0.0;
  pfVar5 = (float *)&DAT_1801a6274;
  dVar9 = 0.0;
  dVar10 = 0.0;
  uVar6 = 0;
  do {
    fVar3 = *param_1;
    uVar6 = uVar6 + 1;
    pfVar1 = pfVar5 + -1;
    param_1 = param_1 + 1;
    fVar4 = *pfVar5;
    pfVar2 = pfVar5 + 1;
    pfVar5 = pfVar5 + 3;
    dVar10 = dVar10 + (double)(fVar3 * *pfVar1);
    dVar9 = dVar9 + (double)(fVar3 * fVar4);
    dVar8 = dVar8 + (double)(fVar3 * *pfVar2);
  } while (uVar6 < 0x51);
  dVar7 = (double)(1.0 / (float)dVar9);
  *(double *)param_2 = dVar10 * dVar7;
  *(double *)(param_2 + 8) = dVar9 * dVar7;
  *(double *)(param_2 + 0x10) = dVar8 * dVar7;
  return;
}

// ==========================================================================
// ImagingEngine::ColorConverter::GetBlackBodyXYZ
// Address: 1800673e4   Size: 225 bytes
// Mangled: ?GetBlackBodyXYZ@ColorConverter@ImagingEngine@@CAXMPEAVCVector3@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: static void __cdecl ImagingEngine::ColorConverter::GetBlackBodyXYZ(float,class CVector3
   * __ptr64) */

void __cdecl ImagingEngine::ColorConverter::GetBlackBodyXYZ(float param_1,CVector3 *param_2)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_1b8 [32];
  float local_198 [84];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_1b8;
  fVar5 = 380.0;
  pfVar1 = local_198;
  uVar2 = 0;
  do {
    fVar3 = (float)_o_powf(fVar5,0x40a00000);
    fVar4 = (float)expf(14387401.0 / (fVar5 * param_1));
    fVar5 = fVar5 + 5.0;
    uVar2 = uVar2 + 1;
    *pfVar1 = (119.10467 / fVar3) / (fVar4 - 1.0);
    pfVar1 = pfVar1 + 1;
  } while (uVar2 < 0x51);
  ConvertSpectraToXYZ(local_198,param_2);
  return;
}

// ==========================================================================
// ImagingEngine::ColorConverter::RGBToYTT
// Address: 180067628   Size: 358 bytes
// Mangled: ?RGBToYTT@ColorConverter@ImagingEngine@@QEBAXMMMPEAM00@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ColorConverter::RGBToYTT(float,float,float,float *
   __ptr64,float * __ptr64,float * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::ColorConverter::RGBToYTT
          (ColorConverter *this,float param_1,float param_2,float param_3,float *param_4,
          float *param_5,float *param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double *pdVar4;
  ColorConverter *this_00;
  float fVar5;
  float local_res10 [6];
  double local_88;
  double local_80;
  double dStack_78;
  double local_70;
  double local_68;
  double local_60;
  CVector3 local_58 [16];
  double local_48;
  
  if (((param_1 == 0.0) || (param_2 == 0.0)) || (param_3 == 0.0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  this_00 = this;
  fVar5 = gamma(this,param_1,2.2);
  local_88 = (double)fVar5;
  fVar5 = gamma(this_00,param_2,2.2);
  local_80 = (double)fVar5;
  fVar5 = gamma(this_00,param_3,2.2);
  dStack_78 = (double)fVar5;
  pdVar4 = (double *)CMatrix3X3::operator*((CMatrix3X3 *)&this->field_0x48,local_58);
  local_res10[0] = 0.0;
  local_88 = 0.0;
  dVar2 = *pdVar4;
  dVar3 = pdVar4[1];
  dVar1 = pdVar4[2];
  local_80 = 0.0;
  dStack_78 = 0.0;
  local_70 = dVar2;
  local_68 = dVar3;
  local_60 = dVar1;
  local_48 = dVar1;
  ColorTempExtract(&local_70,local_res10,&local_88);
  *param_4 = (float)dVar3;
  *param_5 = local_res10[0];
  *param_6 = (float)(dVar3 / ((double)(float)((dVar1 + dVar2) / (dStack_78 + local_88)) * local_80))
  ;
  return;
}

// ==========================================================================
// ImagingEngine::ColorConverter::YTTToRGB
// Address: 18006779c   Size: 280 bytes
// Mangled: ?YTTToRGB@ColorConverter@ImagingEngine@@QEBAXMMMPEAM00@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ColorConverter::YTTToRGB(float,float,float,float *
   __ptr64,float * __ptr64,float * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::ColorConverter::YTTToRGB
          (ColorConverter *this,float param_1,float param_2,float param_3,float *param_4,
          float *param_5,float *param_6)

{
  double dVar1;
  double *pdVar2;
  float fVar3;
  double local_58;
  double local_50;
  double dStack_48;
  double local_40;
  double local_38;
  double local_30;
  
  if (((param_1 == 0.0) || (param_2 == 0.0)) || (param_3 == 0.0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_58 = 0.0;
  local_50 = 0.0;
  dStack_48 = 0.0;
  GetBlackBodyXYZ(param_2,(CVector3 *)&local_58);
  local_38 = (double)param_1;
  local_40 = (local_38 * local_58) / ((double)param_3 * local_50);
  local_30 = (local_38 * dStack_48) / ((double)param_3 * local_50);
  pdVar2 = (double *)CMatrix3X3::operator*((CMatrix3X3 *)this,(CVector3 *)&local_58);
  dVar1 = pdVar2[1];
  local_30 = pdVar2[2];
  fVar3 = gamma(this,(float)*pdVar2,0.45454544);
  *param_4 = fVar3;
  fVar3 = gamma(this,(float)dVar1,0.45454544);
  *param_5 = fVar3;
  fVar3 = gamma(this,(float)local_30,0.45454544);
  *param_6 = fVar3;
  return;
}

// ==========================================================================
// ImagingEngine::ColorConverter::gamma
// Address: 1800678c4   Size: 44 bytes
// Mangled: ?gamma@ColorConverter@ImagingEngine@@AEBAMMM@Z
// ==========================================================================
/* private: float __cdecl ImagingEngine::ColorConverter::gamma(float,float)const __ptr64 */

float __thiscall
ImagingEngine::ColorConverter::gamma(ColorConverter *this,float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = 0.0;
  if ((0.0 <= param_1) && (fVar1 = 1.0, param_1 <= 1.0)) {
    fVar1 = (float)_o_powf(param_1,param_2);
  }
  return fVar1;
}

