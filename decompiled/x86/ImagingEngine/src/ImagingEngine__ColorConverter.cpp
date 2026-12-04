// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorConverter
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorConverter::ColorConverter
// Address: 100ae070   Size: 350 bytes
// Mangled: ??0ColorConverter@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::ColorConverter::ColorConverter(void) */

ColorConverter * __thiscall ImagingEngine::ColorConverter::ColorConverter(ColorConverter *this)

{
  double dVar1;
  double dVar2;
  
  this->field_0x48 = 0x3fda64c2f837b4a2;
  this->field_0x50 = 0x3fd6e2eb1c432ca5;
  this->field_0x58 = 0x3fc71a9fbe76c8b4;
  this->field_0x60 = 0x3fcb367a0f9096bc;
  this->field_0x68 = 0x3fe6e2eb1c432ca5;
  this->field_0x70 = 0x3fb27bb2fec56d5d;
  this->field_0x78 = 0x3f93c36113404ea5;
  this->field_0x80 = 0x3fbe83e425aee632;
  this->field_0x88 = 0x3fee6a7ef9db22d1;
  dVar1 = (double)this->field_0x48;
  dVar2 = (dVar1 * 0.67119136 - 0.071764183584) + 0.00208271008;
  *(double *)this->pad_0x0 = 0.67119136 / dVar2;
  this->field_0x8 = -0.3183832 / dVar2;
  this->field_0x10 = -0.10327487999999997 / dVar2;
  this->field_0x18 = -0.20068284 / dVar2;
  this->field_0x20 = (dVar1 * 0.9505 - 0.00348365) / dVar2;
  this->field_0x28 = (0.0383743 - dVar1 * 0.0722) / dVar2;
  this->field_0x30 = 0.01153856 / dVar2;
  this->field_0x38 = (0.00690168 - dVar1 * 0.1192) / dVar2;
  this->field_0x40 = (dVar1 * 0.7152 - 0.07602576) / dVar2;
  return this;
}

// ==========================================================================
// ImagingEngine::ColorConverter::GetBlackBodyXYZ
// Address: 100ae1e0   Size: 347 bytes
// Mangled: ?GetBlackBodyXYZ@ColorConverter@ImagingEngine@@CGXMPAVCVector3@@@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::ColorConverter::GetBlackBodyXYZ(float,class
   CVector3 *) */

void ImagingEngine::ColorConverter::GetBlackBodyXYZ(float param_1,CVector3 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  double *in_ECX;
  float *pfVar4;
  uint uVar5;
  float in_XMM0_Da;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_168 [4];
  float local_164;
  float local_160;
  float local_15c;
  float local_158 [83];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_168;
  uVar5 = 0;
  local_164 = 380.0;
  local_160 = in_XMM0_Da;
  do {
    dVar6 = (double)local_164;
    __libm_sse2_pow_precise();
    local_15c = 119.10467 / (float)dVar6;
    dVar6 = (double)(14387401.0 / (local_164 * local_160));
    __libm_sse2_exp_precise();
    local_164 = local_164 + 5.0;
    local_158[uVar5] = local_15c / ((float)dVar6 - 1.0);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x51);
  dVar6 = 0.0;
  pfVar4 = local_158;
  dVar8 = 0.0;
  dVar9 = 0.0;
  uVar5 = 0;
  do {
    fVar3 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    dVar9 = dVar9 + (double)(fVar3 * *(float *)((int)&DAT_1001c7b8 + uVar5));
    pfVar1 = (float *)((int)&DAT_1001c7bc + uVar5);
    pfVar2 = (float *)((int)&DAT_1001c7c0 + uVar5);
    uVar5 = uVar5 + 0xc;
    dVar8 = dVar8 + (double)(fVar3 * *pfVar1);
    dVar6 = dVar6 + (double)(fVar3 * *pfVar2);
  } while (uVar5 < 0x3cc);
  dVar7 = (double)(1.0 / (float)dVar8);
  *in_ECX = dVar9 * dVar7;
  in_ECX[1] = dVar8 * dVar7;
  in_ECX[2] = dVar6 * dVar7;
  __security_check_cookie(local_c ^ (uint)auStack_168);
  return;
}

// ==========================================================================
// ImagingEngine::ColorConverter::RGBToYTT
// Address: 100ae350   Size: 697 bytes
// Mangled: ?RGBToYTT@ColorConverter@ImagingEngine@@QBEXMMMPAM00@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ColorConverter::RGBToYTT(float,float,float,float *,float
   *,float *)const  */

void __thiscall
ImagingEngine::ColorConverter::RGBToYTT
          (ColorConverter *this,float param_1,float param_2,float param_3,float *param_4,
          float *param_5,float *param_6)

{
  float unaff_ESI;
  double dVar1;
  float in_XMM1_Da;
  float fVar2;
  double dVar3;
  float in_XMM2_Da;
  double dVar4;
  float in_XMM3_Da;
  float fVar5;
  double dVar6;
  double dVar7;
  CVector3 *in_stack_ffffff74;
  float local_88;
  float local_84;
  float local_80;
  
  local_80 = 0.0;
  if (((in_XMM1_Da == 0.0) || (in_XMM2_Da == 0.0)) || (in_XMM3_Da == 0.0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (0.0 <= in_XMM1_Da) {
    if (in_XMM1_Da <= 1.0) {
      dVar7 = (double)in_XMM1_Da;
      __libm_sse2_pow_precise();
      fVar5 = (float)dVar7;
    }
    else {
      fVar5 = 1.0;
    }
  }
  else {
    fVar5 = 0.0;
  }
  fVar2 = 1.0;
  dVar7 = (double)fVar5;
  if (0.0 <= in_XMM2_Da) {
    if (in_XMM2_Da <= 1.0) {
      dVar6 = (double)in_XMM2_Da;
      __libm_sse2_pow_precise();
      fVar2 = (float)dVar6;
    }
  }
  else {
    fVar2 = 0.0;
  }
  fVar5 = 0.0;
  dVar6 = (double)fVar2;
  if ((0.0 <= in_XMM3_Da) && (fVar5 = 1.0, in_XMM3_Da <= 1.0)) {
    dVar1 = (double)in_XMM3_Da;
    __libm_sse2_pow_precise();
    fVar5 = (float)dVar1;
  }
  dVar3 = (double)fVar5;
  dVar4 = dVar6 * (double)this->field_0x50 + dVar7 * (double)this->field_0x48 +
          dVar3 * (double)this->field_0x58;
  dVar1 = dVar6 * (double)this->field_0x68 + dVar7 * (double)this->field_0x60 +
          dVar3 * (double)this->field_0x70;
  local_84 = 1e+09;
  dVar7 = dVar6 * (double)this->field_0x80 + dVar7 * (double)this->field_0x78 +
          dVar3 * (double)this->field_0x88 + dVar4;
  local_88 = 1000.0;
  do {
    GetBlackBodyXYZ(unaff_ESI,in_stack_ffffff74);
    fVar5 = ABS(-NAN - (float)(dVar4 / dVar7));
    if (fVar5 < local_84) {
      local_80 = local_88;
      local_84 = fVar5;
    }
    local_88 = local_88 + 10.0;
  } while (local_88 < 30000.0);
  *(float *)param_1 = (float)dVar1;
  *(float *)param_2 = local_80;
  *(float *)param_3 = (float)(dVar1 / ((double)(float)(dVar7 / 0.0) * 0.0));
  return;
}

// ==========================================================================
// ImagingEngine::ColorConverter::YTTToRGB
// Address: 100ae610   Size: 452 bytes
// Mangled: ?YTTToRGB@ColorConverter@ImagingEngine@@QBEXMMMPAM00@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ColorConverter::YTTToRGB(float,float,float,float *,float
   *,float *)const  */

void __thiscall
ImagingEngine::ColorConverter::YTTToRGB
          (ColorConverter *this,float param_1,float param_2,float param_3,float *param_4,
          float *param_5,float *param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float unaff_ESI;
  double dVar6;
  double dVar7;
  float in_XMM1_Da;
  float fVar8;
  double dVar9;
  float in_XMM2_Da;
  float fVar10;
  double dVar11;
  float in_XMM3_Da;
  double dVar12;
  CVector3 *in_stack_ffffffcc;
  
  if (((in_XMM1_Da == 0.0) || (in_XMM2_Da == 0.0)) || (in_XMM3_Da == 0.0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  GetBlackBodyXYZ(unaff_ESI,in_stack_ffffffcc);
  dVar12 = (double)in_XMM1_Da;
  dVar11 = (dVar12 * 0.0) / ((double)in_XMM3_Da * 0.0);
  dVar9 = (dVar12 * 0.0) / ((double)in_XMM3_Da * 0.0);
  dVar7 = (double)this->field_0x20;
  dVar1 = (double)this->field_0x18;
  dVar2 = (double)this->field_0x30;
  dVar3 = (double)this->field_0x28;
  dVar4 = (double)this->field_0x38;
  dVar5 = (double)this->field_0x40;
  fVar10 = (float)(dVar12 * (double)this->field_0x8 + dVar11 * *(double *)this->pad_0x0 +
                  dVar9 * (double)this->field_0x10);
  if (0.0 <= fVar10) {
    if (fVar10 <= 1.0) {
      dVar6 = (double)fVar10;
      __libm_sse2_pow_precise();
      fVar10 = (float)dVar6;
    }
    else {
      fVar10 = 1.0;
    }
  }
  else {
    fVar10 = 0.0;
  }
  fVar8 = 1.0;
  *(float *)param_1 = fVar10;
  fVar10 = (float)(dVar11 * dVar1 + dVar12 * dVar7 + dVar9 * dVar3);
  if (0.0 <= fVar10) {
    if (fVar10 <= 1.0) {
      dVar7 = (double)fVar10;
      __libm_sse2_pow_precise();
      fVar8 = (float)dVar7;
    }
  }
  else {
    fVar8 = 0.0;
  }
  fVar10 = 0.0;
  *(float *)param_2 = fVar8;
  fVar8 = (float)(dVar11 * dVar2 + dVar12 * dVar4 + dVar9 * dVar5);
  if ((0.0 <= fVar8) && (fVar10 = 1.0, fVar8 <= 1.0)) {
    dVar7 = (double)fVar8;
    __libm_sse2_pow_precise();
    fVar10 = (float)dVar7;
  }
  *(float *)param_3 = fVar10;
  return;
}

