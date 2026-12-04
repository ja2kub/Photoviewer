// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorTemperatureEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::CopyParameters
// Address: 100a17a0   Size: 96 bytes
// Mangled: ?CopyParameters@ColorTemperatureEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorTemperatureEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::ColorTemperatureEffect::CopyParameters
          (ColorTemperatureEffect *this,IEffectNative *param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0e10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)((int)&this->field_0x10 + 4) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)&this->field_0x18 = *(undefined4 *)(param_1 + 0x18);
  local_8 = 0;
  *(undefined1 *)((int)&this->field_0x20 + 4) = 0;
  Effect::EffectChanged((Effect *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::AdjustSceneTemperatureAndTint
// Address: 100a1810   Size: 253 bytes
// Mangled: ?AdjustSceneTemperatureAndTint@ColorTemperatureEffect@ImagingEngine@@QAEXABUColorF@API@@@Z
// ==========================================================================
/* public: void __thiscall
   ImagingEngine::ColorTemperatureEffect::AdjustSceneTemperatureAndTint(struct API::ColorF const &)
    */

void __thiscall
ImagingEngine::ColorTemperatureEffect::AdjustSceneTemperatureAndTint
          (ColorTemperatureEffect *this,ColorF *param_1)

{
  uint uStack_38;
  float local_1c;
  float local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0e4e;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  CalculateSceneTemperatureAndTint(this,param_1,&local_18,&local_1c);
  if (15000.0 <= local_18) {
    local_18 = 15000.0;
  }
  if (local_18 <= 1500.0) {
    local_18 = 1500.0;
  }
  if (*(float *)&this->field_0x10 != local_18) {
    if ((local_18 < 1500.0) || (15000.0 < local_18)) goto LAB_100a18da;
    *(float *)&this->field_0x10 = local_18;
    local_8._0_1_ = 1;
    *(undefined1 *)((int)&this->field_0x20 + 4) = 0;
    Effect::EffectChanged((Effect *)this);
    local_8 = (uint)local_8._1_3_ << 8;
  }
  if (*(float *)&this->field_0x18 != local_1c) {
    if (1e+06 < ABS(local_1c)) {
LAB_100a18da:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    *(float *)&this->field_0x18 = local_1c;
    local_8 = CONCAT31(local_8._1_3_,2);
    *(undefined1 *)((int)&this->field_0x20 + 4) = 0;
    Effect::EffectChanged((Effect *)this);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::`scalar_deleting_destructor'
// Address: 100a1940   Size: 104 bytes
// Mangled: ??_GColorTemperatureEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ColorTemperatureEffect::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ColorTemperatureEffect::_scalar_deleting_destructor_
          (ColorTemperatureEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  this->vftable = (ColorTemperatureEffect_vtbl *)&_vftable_;
  if (*(void **)&this->field_0x20 != (void *)0x0) {
    operator_delete(*(void **)&this->field_0x20,0x90);
    *(undefined4 *)&this->field_0x20 = 0;
  }
  piVar1 = *(int **)&this->field_0xc;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)&this->field_0xc = 0;
  }
  this->vftable = (ColorTemperatureEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::Create
// Address: 100a1a50   Size: 194 bytes
// Mangled: ?Create@ColorTemperatureEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ColorTemperatureEffect::Create(class
   ImagingEngine::ColorTemperatureEffect * *) */

void ImagingEngine::ColorTemperatureEffect::Create(ColorTemperatureEffect **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *this;
  int *piVar3;
  undefined4 *in_ECX;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0e94;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this = BasePrivate::New(0x34,true);
  local_8 = 0;
  if (this == (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  piVar3 = (int *)NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
                  NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>(this);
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
// ImagingEngine::ColorTemperatureEffect::EnsureColorConverterObject
// Address: 100a1b20   Size: 86 bytes
// Mangled: ?EnsureColorConverterObject@ColorTemperatureEffect@ImagingEngine@@ABEXXZ
// ==========================================================================
/* private: void __thiscall
   ImagingEngine::ColorTemperatureEffect::EnsureColorConverterObject(void)const  */

void __thiscall
ImagingEngine::ColorTemperatureEffect::EnsureColorConverterObject(ColorTemperatureEffect *this)

{
  void *pvVar1;
  ColorConverter *this_00;
  void *pvVar2;
  
  if (*(int *)&this->field_0x20 == 0) {
    this_00 = BasePrivate::New(0x90,true);
    if (this_00 == (ColorConverter *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)ColorConverter::ColorConverter(this_00);
    }
    pvVar1 = *(void **)&this->field_0x20;
    if (pvVar1 != pvVar2) {
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1,0x90);
      }
      *(void **)&this->field_0x20 = pvVar2;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::CalculateSceneTemperatureAndTint
// Address: 100a1b80   Size: 208 bytes
// Mangled: ?CalculateSceneTemperatureAndTint@ColorTemperatureEffect@ImagingEngine@@QBEXABUColorF@API@@PAM1@Z
// ==========================================================================
/* public: void __thiscall
   ImagingEngine::ColorTemperatureEffect::CalculateSceneTemperatureAndTint(struct API::ColorF const
   &,float *,float *)const  */

void __thiscall
ImagingEngine::ColorTemperatureEffect::CalculateSceneTemperatureAndTint
          (ColorTemperatureEffect *this,ColorF *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *unaff_ESI;
  float *unaff_EDI;
  float fVar2;
  undefined1 auStackY_c4 [128];
  undefined1 local_1c [4];
  float local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0ece;
  local_10 = ExceptionList;
  pfVar1 = (float *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x8c;
  ExceptionList = &local_10;
  if (((1.1920929e-07 < *(float *)param_1) && (1.1920929e-07 < *(float *)(param_1 + 4))) &&
     (1.1920929e-07 < *(float *)(param_1 + 8))) {
    local_14 = auStackY_c4 + 0x8c;
    EnsureColorConverterObject(this);
    local_8 = 0;
    ColorConverter::RGBToYTT
              (*(ColorConverter **)&this->field_0x20,(float)local_1c,(float)param_2,(float)&local_18
               ,pfVar1,unaff_EDI,unaff_ESI);
    logf();
    fVar2 = 2.0;
    logf();
    *param_3 = local_18 / fVar2;
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::EnsureBaseEffectData
// Address: 100a1c90   Size: 746 bytes
// Mangled: ?EnsureBaseEffectData@ColorTemperatureEffect@ImagingEngine@@IBEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ColorTemperatureEffect::EnsureBaseEffectData(void)const
    */

void __thiscall
ImagingEngine::ColorTemperatureEffect::EnsureBaseEffectData(ColorTemperatureEffect *this)

{
  Effect *pEVar1;
  float fVar2;
  undefined1 *puVar3;
  float *pfVar4;
  uint uVar5;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar6;
  undefined1 auStackY_f8 [128];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float *local_38;
  float local_34;
  float local_30 [5];
  float *local_1c;
  float *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  float local_8;
  
  local_8 = -NAN;
  puStack_c = &DAT_101c0f0e;
  local_10 = ExceptionList;
  pfVar4 = (float *)(___security_cookie ^ (uint)(local_30 + 0xb));
  local_14 = auStackY_f8 + 0x8c;
  ExceptionList = &local_10;
  local_18 = pfVar4;
  puVar3 = auStackY_f8 + 0x8c;
  if (*(char *)((int)&this->field_0x20 + 4) == '\0') {
    if ((*(float *)&this->field_0x18 == *(float *)((int)&this->field_0x18 + 4)) &&
       (*(float *)&this->field_0x10 == *(float *)((int)&this->field_0x10 + 4))) {
      pEVar1 = *(Effect **)&this->field_0xc;
      if ((*(float *)&pEVar1[2].field_0x8 != 1.0) ||
         (local_14 = auStackY_f8 + 0x8c, *(float *)((int)&pEVar1[2].field_0x8 + 4) != 1.0)) {
        *(undefined4 *)&pEVar1[2].field_0x8 = 0x3f800000;
        *(undefined4 *)((int)&pEVar1[2].field_0x8 + 4) = 0x3f800000;
        local_8 = 0.0;
        *(undefined1 *)&pEVar1[4].vftable = 0;
        local_14 = auStackY_f8 + 0x8c;
        Effect::EffectChanged(pEVar1);
      }
      pEVar1 = *(Effect **)&this->field_0xc;
      if (((float)pEVar1[3].vftable != 1.0) || (*(float *)&pEVar1[3].field_0x4 != 1.0)) {
        pEVar1[3].vftable = (Effect_vtbl *)0x3f800000;
        *(undefined4 *)&pEVar1[3].field_0x4 = 0x3f800000;
        local_8 = 1.4013e-45;
        *(undefined1 *)&pEVar1[4].vftable = 0;
        Effect::EffectChanged(pEVar1);
      }
      local_8 = -NAN;
      pEVar1 = *(Effect **)&this->field_0xc;
      if ((*(float *)&pEVar1[3].field_0x8 != 1.0) ||
         (*(float *)((int)&pEVar1[3].field_0x8 + 4) != 1.0)) {
        *(undefined4 *)&pEVar1[3].field_0x8 = 0x3f800000;
        *(undefined4 *)((int)&pEVar1[3].field_0x8 + 4) = 0x3f800000;
        local_8 = 2.8026e-45;
        *(undefined1 *)&pEVar1[4].vftable = 0;
        Effect::EffectChanged(pEVar1);
      }
    }
    else {
      local_8 = 4.2039e-45;
      EnsureColorConverterObject(this);
      fVar6 = powf(2.0);
      local_3c = (float)fVar6;
      fVar6 = powf(2.0);
      local_34 = (float)fVar6;
      ColorConverter::YTTToRGB
                (*(ColorConverter **)&this->field_0x20,(float)&local_40,(float)&local_48,
                 (float)&local_38,pfVar4,unaff_EDI,unaff_ESI);
      ColorConverter::YTTToRGB
                (*(ColorConverter **)&this->field_0x20,(float)&local_34,(float)&local_44,
                 (float)&local_4c,pfVar4,unaff_EDI,unaff_ESI);
      pfVar4 = local_30;
      local_30[0] = local_34;
      local_30[1] = (float)local_40;
      uVar5 = 0;
      local_34 = (float)(0x28 - (int)pfVar4);
      local_30[2] = (float)local_44;
      local_30[3] = (float)local_48;
      local_30[4] = (float)local_4c;
      local_8 = -NAN;
      local_1c = local_38;
      do {
        local_8 = -NAN;
        pEVar1 = *(Effect **)&this->field_0xc;
        if (2 < uVar5) {
LAB_100a1f6f:
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7ff8ffa9);
        }
        local_38 = (float *)((int)pfVar4 + (int)&pEVar1->vftable + (int)local_34);
        if ((*local_38 != *pfVar4) || (local_38[1] != pfVar4[1])) {
          if ((*pfVar4 < 0.0) || (pfVar4[1] < 0.0)) goto LAB_100a1f6f;
          fVar2 = pfVar4[1];
          *(float *)((int)pfVar4 + (int)&pEVar1->vftable + (int)local_34) = *pfVar4;
          *(float *)((int)pfVar4 + (int)(&pEVar1->field_0x4 + (int)local_34)) = fVar2;
          local_8 = 8.40779e-45;
          *(undefined1 *)&pEVar1[4].vftable = 0;
          Effect::EffectChanged(pEVar1);
          local_8 = -NAN;
        }
        local_8 = -NAN;
        uVar5 = uVar5 + 1;
        pfVar4 = pfVar4 + 2;
      } while ((int)uVar5 < 3);
    }
    *(undefined1 *)((int)&this->field_0x20 + 4) = 1;
    puVar3 = local_14;
  }
  local_14 = puVar3;
  ExceptionList = local_10;
  __security_check_cookie((uint)local_18 ^ (uint)(local_30 + 0xb));
  return;
}

