// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ExposureEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ExposureEffect::CopyParameters
// Address: 100a0710   Size: 39 bytes
// Mangled: ?CopyParameters@ExposureEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ExposureEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::ExposureEffect::CopyParameters(ExposureEffect *this,IEffectNative *param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  this_00 = *(CNodeVariable **)((int)(this[3].vftable)->__o__purecall + 0x18);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(uVar1);
  return;
}

// ==========================================================================
// ImagingEngine::ExposureEffect::`vector_deleting_destructor'
// Address: 100a0740   Size: 76 bytes
// Mangled: ??_EExposureEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ExposureEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ExposureEffect::_vector_deleting_destructor_(ExposureEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  ExposureEffect_vtbl *pEVar1;
  
  this->vftable = (ExposureEffect_vtbl *)&_vftable_;
  pEVar1 = this[3].vftable;
  if (pEVar1 != (ExposureEffect_vtbl *)0x0) {
    this_00 = *(CNodeVariable **)((int)pEVar1->__o__purecall + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pEVar1);
    this[3].vftable = (ExposureEffect_vtbl *)0x0;
  }
  this->vftable = (ExposureEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ExposureEffect::Create
// Address: 100a0840   Size: 194 bytes
// Mangled: ?Create@ExposureEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ExposureEffect::Create(class
   ImagingEngine::ExposureEffect * *) */

void ImagingEngine::ExposureEffect::Create(ExposureEffect **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *this;
  int *piVar3;
  undefined4 *in_ECX;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0cb4;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this = BasePrivate::New(0x1c,true);
  local_8 = 0;
  if (this == (NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  piVar3 = (int *)NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::
                  NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>(this);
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
// ImagingEngine::ExposureEffect::SetBlackWhitePoints
// Address: 100a0910   Size: 768 bytes
// Mangled: ?SetBlackWhitePoints@ExposureEffect@ImagingEngine@@QAEXABUPointF@API@@0@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::ExposureEffect::SetBlackWhitePoints(struct API::PointF
   const &,struct API::PointF const &) */

void __thiscall
ImagingEngine::ExposureEffect::SetBlackWhitePoints
          (ExposureEffect *this,PointF *param_1,PointF *param_2)

{
  float fVar1;
  float fVar2;
  ExposureEffect_vtbl *pEVar3;
  void *pvVar4;
  void **ppvVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0ce0;
  local_10 = ExceptionList;
  fVar1 = *(float *)param_1;
  ppvVar5 = &local_10;
  if (fVar1 <= *(float *)param_2) {
    fVar2 = *(float *)(param_1 + 4);
    if (fVar2 <= *(float *)(param_2 + 4)) {
      pEVar3 = this[3].vftable;
      if (((((float)pEVar3->GetInputCount == fVar1) && ((float)pEVar3->Clone == fVar2)) &&
          ((float)pEVar3->DoesModifyContext == *(float *)param_2)) &&
         ((float)pEVar3->SetMaskNode == *(float *)(param_2 + 4))) {
        return;
      }
      ExceptionList = &local_10;
      if (((float)pEVar3->GetInputCount != fVar1) || ((float)pEVar3->Clone != fVar2)) {
        if ((fVar1 < -1.1920929e-07) || (1.0000001 < fVar1)) goto LAB_100a0c05;
        pvVar4 = *(void **)(param_1 + 4);
        pEVar3->GetInputCount = *(void **)param_1;
        pEVar3->Clone = pvVar4;
        local_8 = 2;
        *(undefined1 *)&pEVar3->Print = 0;
        Effect::EffectChanged((Effect *)pEVar3);
      }
      pEVar3 = this[3].vftable;
      fVar1 = *(float *)param_1;
      if (((float)pEVar3->CopyParameters != fVar1) ||
         ((float)pEVar3->GetBounds != *(float *)(param_1 + 4))) {
        ppvVar5 = ExceptionList;
        if ((fVar1 < -1.1920929e-07) || (1.0000001 < fVar1)) goto LAB_100a0c05;
        pvVar4 = *(void **)(param_1 + 4);
        pEVar3->CopyParameters = *(void **)param_1;
        pEVar3->GetBounds = pvVar4;
        local_8 = 3;
        *(undefined1 *)&pEVar3->Print = 0;
        Effect::EffectChanged((Effect *)pEVar3);
      }
      pEVar3 = this[3].vftable;
      fVar1 = *(float *)param_1;
      if (((float)pEVar3->SetReceiver != fVar1) ||
         ((float)pEVar3->GetReceiver != *(float *)(param_1 + 4))) {
        ppvVar5 = ExceptionList;
        if ((fVar1 < -1.1920929e-07) || (1.0000001 < fVar1)) goto LAB_100a0c05;
        pvVar4 = *(void **)(param_1 + 4);
        pEVar3->SetReceiver = *(void **)param_1;
        pEVar3->GetReceiver = pvVar4;
        local_8 = 4;
        *(undefined1 *)&pEVar3->Print = 0;
        Effect::EffectChanged((Effect *)pEVar3);
      }
      pEVar3 = this[3].vftable;
      if (((float)pEVar3->DoesModifyContext != *(float *)param_2) ||
         ((float)pEVar3->SetMaskNode != *(float *)(param_2 + 4))) {
        ppvVar5 = ExceptionList;
        if ((*(float *)param_2 < 0.0) || (*(float *)(param_2 + 4) < 0.0)) goto LAB_100a0c05;
        pvVar4 = *(void **)(param_2 + 4);
        pEVar3->DoesModifyContext = *(void **)param_2;
        pEVar3->SetMaskNode = pvVar4;
        local_8 = 5;
        *(undefined1 *)&pEVar3->Print = 0;
        Effect::EffectChanged((Effect *)pEVar3);
      }
      pEVar3 = this[3].vftable;
      if (((float)pEVar3->EndDisplay != *(float *)param_2) ||
         ((float)pEVar3->HardwareRender != *(float *)(param_2 + 4))) {
        ppvVar5 = ExceptionList;
        if ((*(float *)param_2 < 0.0) || (*(float *)(param_2 + 4) < 0.0)) goto LAB_100a0c05;
        pvVar4 = *(void **)(param_2 + 4);
        pEVar3->EndDisplay = *(void **)param_2;
        pEVar3->HardwareRender = pvVar4;
        local_8 = 6;
        *(undefined1 *)&pEVar3->Print = 0;
        Effect::EffectChanged((Effect *)pEVar3);
      }
      pEVar3 = this[3].vftable;
      if (((float)pEVar3->SoftwareRender != *(float *)param_2) ||
         ((float)pEVar3->SetShader != *(float *)(param_2 + 4))) {
        ppvVar5 = ExceptionList;
        if ((*(float *)param_2 < 0.0) || (*(float *)(param_2 + 4) < 0.0)) goto LAB_100a0c05;
        pvVar4 = *(void **)(param_2 + 4);
        pEVar3->SoftwareRender = *(void **)param_2;
        pEVar3->SetShader = pvVar4;
        local_8 = 7;
        *(undefined1 *)&pEVar3->Print = 0;
        Effect::EffectChanged((Effect *)pEVar3);
      }
      local_8 = 0xffffffff;
      Effect::EffectChanged((Effect *)this);
      ExceptionList = local_10;
      return;
    }
  }
LAB_100a0c05:
  ExceptionList = ppvVar5;
  local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

