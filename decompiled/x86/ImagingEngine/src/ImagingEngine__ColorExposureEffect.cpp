// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorExposureEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorExposureEffect::CopyParameters
// Address: 100acdd0   Size: 96 bytes
// Mangled: ?CopyParameters@ColorExposureEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorExposureEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::ColorExposureEffect::CopyParameters(ColorExposureEffect *this,IEffectNative *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0e10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)&this->field_0x10 + 4) = uVar1;
  *(undefined4 *)&this->field_0x18 = uVar2;
  *(undefined4 *)((int)&this->field_0x18 + 4) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)&this->field_0x20 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)&this->field_0x20 + 4) = uVar1;
  *(undefined4 *)&this->field_0x28 = uVar2;
  *(undefined4 *)((int)&this->field_0x28 + 4) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)&this->field_0x30 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)&this->field_0x30 + 4) = uVar1;
  *(undefined4 *)&this->field_0x38 = uVar2;
  *(undefined4 *)((int)&this->field_0x38 + 4) = uVar3;
  local_8 = 0;
  *(undefined1 *)&this->field_0x40 = 0;
  Effect::EffectChanged((Effect *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffect::`scalar_deleting_destructor'
// Address: 100ace40   Size: 76 bytes
// Mangled: ??_GColorExposureEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ColorExposureEffect::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ColorExposureEffect::_scalar_deleting_destructor_
          (ColorExposureEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  this->vftable = (ColorExposureEffect_vtbl *)&_vftable_;
  piVar1 = *(int **)&this->field_0xc;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)&this->field_0xc = 0;
  }
  this->vftable = (ColorExposureEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x44);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffect::Create
// Address: 100ad0e0   Size: 194 bytes
// Mangled: ?Create@ColorExposureEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ColorExposureEffect::Create(class
   ImagingEngine::ColorExposureEffect * *) */

void ImagingEngine::ColorExposureEffect::Create(ColorExposureEffect **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *this;
  int *piVar3;
  undefined4 *in_ECX;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1604;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this = BasePrivate::New(0x50,true);
  local_8 = 0;
  if (this == (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  piVar3 = (int *)NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
                  NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>(this);
  if (piVar3 == (int *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
  piVar4 = piVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar4,uVar2);
  *in_ECX = piVar3;
  pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
  piVar4 = piVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar4);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffect::EnsureBaseEffectData
// Address: 100ad1b0   Size: 1855 bytes
// Mangled: ?EnsureBaseEffectData@ColorExposureEffect@ImagingEngine@@IBEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorExposureEffect::EnsureBaseEffectData(void)const
    */

void __thiscall ImagingEngine::ColorExposureEffect::EnsureBaseEffectData(ColorExposureEffect *this)

{
  float fVar1;
  Effect *pEVar2;
  CNodeVariable *pCVar3;
  void *pvVar4;
  undefined1 *puVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  undefined4 unaff_ESI;
  float *pfVar10;
  undefined4 unaff_EDI;
  ChannelIndex CVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  double dVar17;
  double dVar18;
  int *piVar19;
  undefined4 in_stack_fffff350;
  undefined4 uVar20;
  undefined4 uStack_cac;
  ColorExposureModel local_ca8;
  double local_c90;
  double local_c88;
  double local_c80;
  double local_c78;
  double local_c70;
  double local_c68;
  double local_c60;
  float *local_c54;
  undefined8 local_c50;
  ColorExposureEffect *local_c44;
  float local_c40 [256];
  float afStack_840 [256];
  float local_440 [256];
  double local_40 [3];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)local_40 + 0x3c);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c1630;
  local_1c = ExceptionList;
  uVar6 = ___security_cookie ^ (uint)(local_40 + 6);
  ExceptionList = &local_1c;
  local_c44 = this;
  local_24 = uVar6;
  puVar5 = (undefined1 *)((int)local_40 + 0x3c);
  if (*(char *)&this->field_0x40 == '\0') {
    local_c54 = (float *)((int)&this->field_0x28 + 4);
    iVar8 = 0;
    pfVar9 = local_c54;
LAB_100ad212:
    if ((pfVar9[-1] == *pfVar9) && (pfVar9[-7] == pfVar9[-6])) goto code_r0x100ad237;
    local_ca8.pad_0x0._0_4_ = 0;
    local_ca8.pad_0x0._4_4_ = 0x40450000;
    local_ca8.field_0x8._0_4_ = 0;
    local_ca8.field_0x8._4_4_ = 0x4077c000;
    local_c78 = 1.0;
    local_ca8.field_0x10 = 0x408adc30c30c30c3;
    dVar12 = ((double)*local_c54 * 255.0) / 42.0;
    if (dVar12 < 0.0) {
      __libm_sse2_sqrt_precise();
    }
    else {
      dVar12 = SQRT(dVar12);
      puStack_20 = (undefined1 *)((int)local_40 + 0x3c);
    }
    local_c60 = dVar12 - 4.523809523809524;
    dVar12 = ((double)*(float *)&this->field_0x28 * 255.0) / 42.0;
    if (dVar12 < 0.0) {
      __libm_sse2_sqrt_precise();
    }
    else {
      dVar12 = SQRT(dVar12);
    }
    local_c60 = local_c60 - (dVar12 - 4.523809523809524);
    dVar12 = ((double)*(float *)((int)&this->field_0x30 + 4) * 255.0) / 42.0;
    if (dVar12 < 0.0) {
      __libm_sse2_sqrt_precise();
    }
    else {
      dVar12 = SQRT(dVar12);
    }
    local_c50 = dVar12 - 4.523809523809524;
    dVar12 = ((double)*(float *)&this->field_0x30 * 255.0) / 42.0;
    if (dVar12 < 0.0) {
      __libm_sse2_sqrt_precise();
    }
    else {
      dVar12 = SQRT(dVar12);
    }
    local_c50 = local_c50 - (dVar12 - 4.523809523809524);
    dVar12 = ((double)*(float *)((int)&this->field_0x38 + 4) * 255.0) / 42.0;
    if (dVar12 < 0.0) {
      __libm_sse2_sqrt_precise();
    }
    else {
      dVar12 = SQRT(dVar12);
    }
    local_c68 = dVar12 - 4.523809523809524;
    dVar12 = ((double)*(float *)&this->field_0x38 * 255.0) / 42.0;
    if (dVar12 < 0.0) {
      __libm_sse2_sqrt_precise();
    }
    else {
      dVar12 = SQRT(dVar12);
    }
    local_c88 = local_c50;
    local_c80 = local_c68 - (dVar12 - 4.523809523809524);
    local_c90 = local_c60;
    dVar17 = local_c60;
    local_c68 = local_c80;
    Curves::ColorExposureModel::LogAdjust
              (&local_ca8,(double)CONCAT44(unaff_EDI,uVar6),
               (double)CONCAT44(in_stack_fffff350,unaff_ESI));
    local_c70 = dVar17;
    Curves::ColorExposureModel::LogAdjust
              (&local_ca8,(double)CONCAT44(unaff_EDI,uVar6),
               (double)CONCAT44(in_stack_fffff350,unaff_ESI));
    uVar20 = SUB84(dVar17,0);
    uStack_cac = (undefined4)((ulonglong)dVar17 >> 0x20);
    Curves::ColorExposureModel::LogAdjust
              (&local_ca8,(double)CONCAT44(unaff_EDI,uVar6),(double)CONCAT44(uVar20,unaff_ESI));
    local_c78 = (double)CONCAT44(uStack_cac,uVar20);
    dVar12 = local_c70;
    if (local_c78 <= local_c70) {
      dVar12 = local_c78;
    }
    if (dVar17 <= dVar12) {
      local_c78 = dVar17;
    }
    else if (local_c78 <= local_c70) {
    }
    else {
      local_c78 = local_c70;
    }
    iVar8 = 0;
    do {
      auVar13._0_8_ = (double)iVar8 / 255.0;
      auVar13._8_8_ = 0;
      local_c70 = auVar13._0_8_;
      Curves::ColorExposureModel::LogAdjust
                (&local_ca8,(double)CONCAT44(unaff_EDI,uVar6),(double)CONCAT44(uVar20,unaff_ESI));
      auVar14._4_12_ = auVar13._4_12_;
      auVar14._0_4_ = (float)auVar13._0_8_;
      local_c40[iVar8] = auVar14._0_4_;
      Curves::ColorExposureModel::LogAdjust
                (&local_ca8,(double)CONCAT44(unaff_EDI,uVar6),(double)CONCAT44(uVar20,unaff_ESI));
      auVar15._4_12_ = auVar14._4_12_;
      auVar15._0_4_ = (float)auVar14._0_8_;
      afStack_840[iVar8] = auVar15._0_4_;
      Curves::ColorExposureModel::LogAdjust
                (&local_ca8,(double)CONCAT44(unaff_EDI,uVar6),(double)CONCAT44(uVar20,unaff_ESI));
      auVar16._4_12_ = auVar15._4_12_;
      auVar16._0_4_ = (float)auVar15._0_8_;
      local_440[iVar8] = auVar16._0_4_;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x100);
    Curves::ColorExposureModel::LogAdjust
              (&local_ca8,(double)CONCAT44(unaff_EDI,uVar6),(double)CONCAT44(uVar20,unaff_ESI));
    local_40[0] = 1.0;
    if (auVar16._0_8_ <= 1.0) {
      local_40[0] = auVar16._0_8_;
    }
    Curves::ColorExposureModel::LogAdjust
              (&local_ca8,(double)CONCAT44(unaff_EDI,uVar6),(double)CONCAT44(uVar20,unaff_ESI));
    local_40[1] = 1.0;
    if (auVar16._0_8_ <= 1.0) {
      local_40[1] = auVar16._0_8_;
    }
    Curves::ColorExposureModel::LogAdjust
              (&local_ca8,(double)CONCAT44(unaff_EDI,uVar6),(double)CONCAT44(uVar20,unaff_ESI));
    pfVar9 = local_c40;
    local_40[2] = 1.0;
    if (auVar16._0_8_ <= 1.0) {
      local_40[2] = auVar16._0_8_;
    }
    CVar11 = 0;
    local_c50 = (double)CONCAT44(pfVar9,(undefined4)local_c50);
    pfVar10 = (float *)((int)&local_c44->field_0x10 + 4);
    do {
      if ((pfVar10[-1] != 0.0) || (*pfVar10 != 0.0)) {
        dVar12 = local_40[CVar11] - (double)pfVar10[6];
        if (dVar12 == 0.0) {
          dVar12 = 1.1754943508222875e-38;
        }
        iVar8 = 0x20;
        fVar1 = *local_c54;
        pfVar7 = pfVar9 + 2;
        dVar12 = (double)(*pfVar10 - pfVar10[6]) / dVar12;
        dVar17 = (double)fVar1;
        dVar18 = (double)fVar1;
        do {
          *(ulonglong *)(pfVar7 + -2) =
               CONCAT44((float)((double)((float)((ulonglong)*(undefined8 *)(pfVar7 + -2) >> 0x20) -
                                        fVar1) * dVar12 + dVar18),
                        (float)((double)((float)*(undefined8 *)(pfVar7 + -2) - fVar1) * dVar12 +
                               dVar17));
          *(ulonglong *)pfVar7 =
               CONCAT44((float)((double)((float)((ulonglong)*(undefined8 *)pfVar7 >> 0x20) - fVar1)
                                * dVar12 + dVar18),
                        (float)((double)((float)*(undefined8 *)pfVar7 - fVar1) * dVar12 + dVar17));
          *(ulonglong *)(pfVar7 + 2) =
               CONCAT44((float)((double)((float)((ulonglong)*(undefined8 *)(pfVar7 + 2) >> 0x20) -
                                        fVar1) * dVar12 + dVar18),
                        (float)((double)((float)*(undefined8 *)(pfVar7 + 2) - fVar1) * dVar12 +
                               dVar17));
          *(ulonglong *)(pfVar7 + 4) =
               CONCAT44((float)((double)((float)((ulonglong)*(undefined8 *)(pfVar7 + 4) >> 0x20) -
                                        fVar1) * dVar12 + dVar18),
                        (float)((double)((float)*(undefined8 *)(pfVar7 + 4) - fVar1) * dVar12 +
                               dVar17));
          pfVar7 = pfVar7 + 8;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      CurveEffect::SetEqualDistanceCurvePoints
                (*(CurveEffect **)&local_c44->field_0xc,CVar11,pfVar9,0x100);
      CVar11 = CVar11 + 1;
      local_c54 = local_c54 + 2;
      pfVar9 = (float *)(local_c50._4_4_ + 0x400);
      pfVar10 = pfVar10 + 2;
      local_c50 = (double)CONCAT44(pfVar9,(undefined4)local_c50);
    } while ((int)CVar11 < 3);
    goto LAB_100ad8c7;
  }
LAB_100ad8d1:
  puStack_20 = puVar5;
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)(local_40 + 6));
  return;
code_r0x100ad237:
  iVar8 = iVar8 + 1;
  pfVar9 = pfVar9 + 2;
  if (2 < iVar8) goto code_r0x100ad240;
  goto LAB_100ad212;
code_r0x100ad240:
  pEVar2 = *(Effect **)&this->field_0xc;
  puStack_20 = (undefined1 *)((int)local_40 + 0x3c);
  if (pEVar2[1].vftable != (Effect_vtbl *)0x0) {
    puStack_20 = (undefined1 *)((int)local_40 + 0x3c);
    o_free(pEVar2[1].vftable);
    pEVar2[1].vftable = (Effect_vtbl *)0x0;
  }
  *(undefined4 *)&pEVar2[1].field_0x4 = 0;
  *(undefined4 *)&pEVar2[1].field_0x8 = 0;
  *(undefined1 *)&pEVar2[5].vftable = 1;
  if (*(void **)&pEVar2[5].field_0x4 != (void *)0x0) {
    BasePrivate::Delete(*(void **)&pEVar2[5].field_0x4);
    *(undefined4 *)&pEVar2[5].field_0x4 = 0;
  }
  local_14 = 0;
  piVar19 = *(int **)&pEVar2[0xc].field_0x4;
  if (piVar19 != (int *)0x0) {
    pCVar3 = *(CNodeVariable **)(*piVar19 + 8);
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(piVar19);
    *(undefined4 *)&pEVar2[0xc].field_0x4 = 0;
  }
  Effect::EffectChanged(pEVar2);
  pEVar2 = *(Effect **)&local_c44->field_0xc;
  if (pEVar2[2].vftable != (Effect_vtbl *)0x0) {
    o_free(pEVar2[2].vftable);
    pEVar2[2].vftable = (Effect_vtbl *)0x0;
  }
  *(undefined4 *)&pEVar2[2].field_0x4 = 0;
  *(undefined4 *)&pEVar2[2].field_0x8 = 0;
  *(undefined1 *)((int)&pEVar2[5].vftable + 1) = 1;
  if (*(void **)&pEVar2[5].field_0x8 != (void *)0x0) {
    BasePrivate::Delete(*(void **)&pEVar2[5].field_0x8);
    *(undefined4 *)&pEVar2[5].field_0x8 = 0;
  }
  local_14 = 1;
  piVar19 = *(int **)&pEVar2[0xc].field_0x4;
  if (piVar19 != (int *)0x0) {
    pCVar3 = *(CNodeVariable **)(*piVar19 + 8);
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(piVar19);
    *(undefined4 *)&pEVar2[0xc].field_0x4 = 0;
  }
  Effect::EffectChanged(pEVar2);
  pEVar2 = *(Effect **)&local_c44->field_0xc;
  if (pEVar2[3].vftable != (Effect_vtbl *)0x0) {
    o_free(pEVar2[3].vftable);
    pEVar2[3].vftable = (Effect_vtbl *)0x0;
  }
  *(undefined4 *)&pEVar2[3].field_0x4 = 0;
  *(undefined4 *)&pEVar2[3].field_0x8 = 0;
  *(undefined1 *)((int)&pEVar2[5].vftable + 2) = 1;
  pvVar4 = *(void **)((int)&pEVar2[5].field_0x8 + 4);
  if (pvVar4 != (void *)0x0) {
    BasePrivate::Delete(pvVar4);
    *(undefined4 *)((int)&pEVar2[5].field_0x8 + 4) = 0;
  }
  local_14 = 2;
  piVar19 = *(int **)&pEVar2[0xc].field_0x4;
  if (piVar19 != (int *)0x0) {
    pCVar3 = *(CNodeVariable **)(*piVar19 + 8);
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(piVar19);
    *(undefined4 *)&pEVar2[0xc].field_0x4 = 0;
  }
  Effect::EffectChanged(pEVar2);
LAB_100ad8c7:
  *(undefined1 *)&local_c44->field_0x40 = 1;
  puVar5 = puStack_20;
  goto LAB_100ad8d1;
}

