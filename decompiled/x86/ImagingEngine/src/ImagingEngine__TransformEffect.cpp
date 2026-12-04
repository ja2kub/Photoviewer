// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::TransformEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::TransformEffect::Clone
// Address: 1003ce60   Size: 84 bytes
// Mangled: ?Clone@TransformEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::TransformEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void ImagingEngine::TransformEffect::Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((TransformEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::`scalar_deleting_destructor'
// Address: 1005b570   Size: 79 bytes
// Mangled: ??_GTransformEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::TransformEffect::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::TransformEffect::_scalar_deleting_destructor_(TransformEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  this->vftable = (TransformEffect_vtbl *)&_vftable_;
  piVar1 = *(int **)((int)&this->field_0x50 + 4);
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  }
  this->vftable = (TransformEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x80);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::TransformEffect::Create
// Address: 1005b670   Size: 337 bytes
// Mangled: ?Create@TransformEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::TransformEffect::Create(class
   ImagingEngine::TransformEffect * *) */

void ImagingEngine::TransformEffect::Create(TransformEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int iVar3;
  RectT<ImagingEngine::IntegerTypes> *this;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bda10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = BasePrivate::New(0x8c,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  *piVar2 = (int)&_vftable_;
  Matrix::SetIdentity((Matrix *)(piVar2 + 3));
  piVar2[0x13] = 0xff;
  this = (RectT<ImagingEngine::IntegerTypes> *)(piVar2 + 0x18);
  piVar2[0x14] = 0;
  piVar2[0x15] = 0;
  piVar2[0x17] = 1;
  local_8 = 0;
  iVar3 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(this);
    this = (RectT<ImagingEngine::IntegerTypes> *)&this->field_0x8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar2[1] = 1;
  Matrix::SetIdentity((Matrix *)(piVar2 + 3));
  piVar2[0x20] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[0x21] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__TransformEffect__;
  piVar2[0x20] = (int)&NativeObject<ImagingEngine::TransformEffect,Base::RefCountBase>::
                       _vftable__for__Base__RefCountBase__;
  piVar2[0x22] = 0;
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar4 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar4);
  *in_ECX = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar4 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar4);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar2);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::CopyParameters
// Address: 1005b7d0   Size: 61 bytes
// Mangled: ?CopyParameters@TransformEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::TransformEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::TransformEffect::CopyParameters(TransformEffect *this,IEffectNative *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)&this->field_0xc = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)&this->field_0x10 = uVar1;
  *(undefined4 *)((int)&this->field_0x10 + 4) = uVar2;
  *(undefined4 *)&this->field_0x18 = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)&this->field_0x20 = uVar1;
  *(undefined4 *)((int)&this->field_0x20 + 4) = uVar2;
  *(undefined4 *)&this->field_0x28 = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)&this->field_0x30 = uVar1;
  *(undefined4 *)((int)&this->field_0x30 + 4) = uVar2;
  *(undefined4 *)&this->field_0x38 = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  uVar3 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)&this->field_0x38 + 4) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)&this->field_0x40 = uVar1;
  *(undefined4 *)((int)&this->field_0x40 + 4) = uVar2;
  *(undefined4 *)&this->field_0x48 = uVar3;
  *(undefined4 *)&this->field_0x50 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this->pad_0x58 + 4) = *(undefined4 *)(param_1 + 0x5c);
  Effect::EffectChanged((Effect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::ModifyContext
// Address: 1005b820   Size: 2609 bytes
// Mangled: ?ModifyContext@TransformEffect@ImagingEngine@@UAEXPBVBufferSource@2@IPAUViewContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::TransformEffect::ModifyContext(class
   ImagingEngine::BufferSource const *,unsigned int,struct ImagingEngine::ViewContext *) */

void __thiscall
ImagingEngine::TransformEffect::ModifyContext
          (TransformEffect *this,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Quadrilateral *pQVar4;
  void *pvVar5;
  Quadrilateral *this_00;
  char cVar6;
  Transform *pTVar7;
  int iVar8;
  int iVar9;
  void *pExceptionObject;
  int iVar10;
  Transform *pTVar11;
  undefined2 in_FPUControlWord;
  float10 fVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  undefined4 uStack_1d8;
  undefined1 auStack_1d4 [4];
  undefined4 local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  uint local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  Quadrilateral *local_168;
  TransformEffect *local_164;
  float local_160;
  float afStack_15c [4];
  float fStack_14c;
  undefined4 uStack_148;
  float fStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  float local_130;
  float fStack_12c;
  undefined4 uStack_128;
  float fStack_124;
  undefined1 local_120 [4];
  undefined1 auStack_11c [60];
  undefined1 local_e0 [8];
  undefined4 uStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float local_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined1 local_98 [64];
  Transform local_58;
  uint local_14;
  uint uStack_10;
  
  local_14 = ___security_cookie ^ (uint)&uStack_1d8;
  local_168 = (Quadrilateral *)param_3;
  pTVar11 = (Transform *)(param_3 + 0x68);
  local_164 = this;
  if (*(float *)pTVar11->pad_0x0 * *(float *)(param_3 + 0x7c) ==
      *(float *)(param_3 + 0x6c) * *(float *)(param_3 + 0x78)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  Transform::operator*((Transform *)&this->field_0xc,(Transform *)local_e0,pTVar11);
  Matrix::SetIdentity((Matrix *)local_120);
  Matrix::SetIdentity((Matrix *)&local_160);
  local_190 = (*(uint *)&this->field_0x50 ^ 0xff) & *(uint *)((int)&this->field_0x48 + 4);
  if (local_190 == 0xff) goto LAB_1005c08d;
  Transform::Decompose
            ((Transform *)local_e0,&local_170,&local_16c,&local_184,&local_174,&local_1bc,&local_1c0
             ,&local_194,&local_180);
  fVar15 = 1.0;
  fVar13 = 1.0;
  if ((local_190 & 8) == 0) {
    if ((local_190 & 2) == 0) {
      if ((local_190 & 0x10) == 0) goto LAB_1005ba34;
      if (local_1bc <= local_1c0) {
        local_1bc = local_1c0;
      }
      local_1c4 = (float)CONCAT22(local_1c4._2_2_,in_FPUControlWord);
      local_1cc = (float)CONCAT22(local_1cc._2_2_,in_FPUControlWord);
      local_1d0 = (float)(CONCAT22(local_1d0._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
      dVar14 = (double)local_1bc;
      __libm_sse2_log_precise();
      local_1cc = (float)dVar14;
      dVar14 = 2.0;
      __libm_sse2_log_precise();
      local_1cc = 1e-06 - local_1cc / (float)dVar14;
      local_1b8 = (float)(int)ROUND(local_1cc);
      fVar12 = powf(2.0);
      fVar15 = (float)fVar12;
      if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
    }
    else {
      if (local_1bc <= local_1c0) {
        local_1bc = local_1c0;
      }
      fVar15 = local_1bc;
    }
    fVar13 = fVar15;
  }
  else {
    fVar15 = local_1bc;
    fVar13 = local_1c0;
  }
LAB_1005ba34:
  local_130 = local_130 * fVar15;
  afStack_15c[3] = afStack_15c[3] * fVar15;
  local_160 = local_160 * fVar15;
  local_1d0 = fStack_12c * fVar13;
  local_1c0 = afStack_15c[0] * fVar13;
  local_1bc = fStack_14c * fVar13;
  if ((local_190 & 0x40) != 0) {
    local_160 = local_1c0 * local_194 + local_160;
    afStack_15c[3] = local_1bc * local_194 + afStack_15c[3];
    local_130 = local_1d0 * local_194 + local_130;
  }
  local_178 = local_1bc;
  afStack_15c[0] = local_1c0;
  fStack_14c = local_1bc;
  fStack_12c = local_1d0;
  if ((local_190 & 0x20) != 0) {
    dVar14 = (double)local_180;
    local_1cc = local_1d0;
    local_1c8 = afStack_15c[3];
    local_1c4 = afStack_15c[3];
    local_1b8 = local_130;
    local_1b4 = local_130;
    local_1b0 = local_160;
    local_1ac = local_130;
    local_1a8 = local_160;
    local_1a4 = local_1d0;
    local_1a0 = local_1c0;
    local_19c = local_1bc;
    local_198 = local_1d0;
    local_194 = local_1bc;
    local_18c = local_160;
    local_188 = afStack_15c[3];
    local_17c = local_1c0;
    __libm_sse2_cos_precise();
    local_1cc = (float)dVar14;
    dVar14 = (double)local_180;
    __o__libm_sse2_sin_precise();
    fVar15 = (float)dVar14;
    local_160 = local_1a8 * local_1cc - local_1c0 * fVar15;
    afStack_15c[0] = local_1c0 * local_1cc + local_1a8 * fVar15;
    fStack_14c = local_1bc * local_1cc + local_1c8 * fVar15;
    afStack_15c[3] = local_1c8 * local_1cc - local_1bc * fVar15;
    local_130 = local_1b4 * local_1cc - local_1d0 * fVar15;
    fStack_12c = local_1d0 * local_1cc + local_1b4 * fVar15;
  }
  local_1cc = fStack_12c;
  local_1b8 = local_130;
  local_194 = fStack_14c;
  local_188 = afStack_15c[3];
  local_17c = afStack_15c[0];
  local_1b0 = local_160;
  local_1c4 = afStack_15c[3];
  local_1ac = local_130;
  local_1a0 = afStack_15c[0];
  local_19c = fStack_14c;
  local_198 = fStack_12c;
  if ((char)local_190 < '\0') {
    afStack_15c[2] = afStack_15c[2] + afStack_15c[0] * local_174 + local_160 * local_184;
    local_1c8 = fStack_144 + fStack_14c * local_174 + afStack_15c[3] * local_184;
    local_1a4 = fStack_12c * local_174 + local_130 * local_184;
    fStack_124 = fStack_124 + local_1a4;
    fStack_144 = local_1c8;
    if (fStack_124 == 0.0) {
      local_1d0 = fStack_12c;
      local_1c0 = afStack_15c[0];
      local_1bc = fStack_14c;
      local_1b4 = local_130;
      local_1a8 = local_160;
      local_18c = local_160;
      ATL::CAtlException::CAtlException((CAtlException *)&local_184,local_190);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI1_AVCAtlException_ATL__);
    }
    if (fStack_124 != 1.0) {
      if (fStack_124 != 1.0) {
        afStack_15c[0] = afStack_15c[0] / fStack_124;
        fStack_14c = fStack_14c / fStack_124;
        fStack_144 = local_1c8 / fStack_124;
        fStack_12c = fStack_12c / fStack_124;
        local_160 = local_160 / fStack_124;
        afStack_15c[2] = afStack_15c[2] / fStack_124;
        afStack_15c[3] = afStack_15c[3] / fStack_124;
        local_130 = local_130 / fStack_124;
        fStack_124 = 1.0;
      }
    }
  }
  else {
    local_1a4 = fStack_12c;
  }
  local_1d0 = fStack_12c;
  local_1bc = fStack_14c;
  local_1c0 = afStack_15c[0];
  if ((local_190 & 1) != 0) {
    local_160 = local_160 + afStack_15c[2] * local_170;
    afStack_15c[0] = afStack_15c[0] + afStack_15c[2] * local_16c;
    afStack_15c[3] = afStack_15c[3] + fStack_144 * local_170;
    fStack_14c = fStack_14c + fStack_144 * local_16c;
    local_130 = local_130 + fStack_124 * local_170;
    fStack_12c = fStack_12c + fStack_124 * local_16c;
  }
  local_1c8 = fStack_144;
  local_1b4 = local_1b8;
  local_1a8 = local_1b0;
  local_18c = local_1b0;
  pTVar7 = Transform::GetInverse((Transform *)&local_160,&local_58);
  pTVar7 = Transform::operator*(pTVar7,(Transform *)local_98,(Transform *)local_e0);
  local_120 = *(undefined1 (*) [4])pTVar7->pad_0x0;
  auStack_11c._0_4_ = *(undefined4 *)(pTVar7->pad_0x0 + 4);
  auStack_11c._4_4_ = *(undefined4 *)&pTVar7->field_0x8;
  auStack_11c._8_4_ = *(undefined4 *)((int)&pTVar7->field_0x8 + 4);
  auStack_11c._12_4_ = *(undefined4 *)&pTVar7->field_0x10;
  auStack_11c._16_4_ = *(undefined4 *)((int)&pTVar7->field_0x10 + 4);
  auStack_11c._20_4_ = *(undefined4 *)&pTVar7->field_0x18;
  auStack_11c._24_4_ = *(undefined4 *)((int)&pTVar7->field_0x18 + 4);
  auStack_11c._28_4_ = *(undefined4 *)&pTVar7->field_0x20;
  auStack_11c._32_4_ = *(undefined4 *)((int)&pTVar7->field_0x20 + 4);
  auStack_11c._36_4_ = *(undefined4 *)&pTVar7->field_0x28;
  auStack_11c._40_4_ = *(undefined4 *)((int)&pTVar7->field_0x28 + 4);
  auStack_11c._44_4_ = *(undefined4 *)&pTVar7->field_0x30;
  auStack_11c._48_4_ = *(undefined4 *)((int)&pTVar7->field_0x30 + 4);
  auStack_11c._52_4_ = *(undefined4 *)&pTVar7->field_0x38;
  auStack_11c._56_4_ = *(undefined4 *)((int)&pTVar7->field_0x38 + 4);
  local_d0 = afStack_15c[3];
  fStack_cc = fStack_14c;
  uStack_c8 = uStack_148;
  fStack_c4 = fStack_144;
  local_c0 = local_140;
  uStack_bc = uStack_13c;
  uStack_b8 = uStack_138;
  uStack_b4 = uStack_134;
  local_b0 = local_130;
  fStack_ac = fStack_12c;
  uStack_a8 = uStack_128;
  fStack_a4 = fStack_124;
  local_e0._0_4_ = local_160;
  local_e0._4_4_ = afStack_15c[0];
  uStack_d8 = afStack_15c[1];
  fStack_d4 = afStack_15c[2];
LAB_1005c08d:
  this_00 = local_168;
  *(undefined4 *)pTVar11->pad_0x0 = local_e0._0_4_;
  *(undefined4 *)(param_3 + 0x6c) = local_e0._4_4_;
  *(float *)(param_3 + 0x70) = uStack_d8;
  *(float *)(param_3 + 0x74) = fStack_d4;
  *(float *)(param_3 + 0x78) = local_d0;
  *(float *)(param_3 + 0x7c) = fStack_cc;
  *(undefined4 *)(param_3 + 0x80) = uStack_c8;
  *(float *)(param_3 + 0x84) = fStack_c4;
  *(undefined4 *)(param_3 + 0x88) = local_c0;
  *(undefined4 *)(param_3 + 0x8c) = uStack_bc;
  *(undefined4 *)(param_3 + 0x90) = uStack_b8;
  *(undefined4 *)(param_3 + 0x94) = uStack_b4;
  *(float *)(param_3 + 0x98) = local_b0;
  *(float *)(param_3 + 0x9c) = fStack_ac;
  *(undefined4 *)(param_3 + 0xa0) = uStack_a8;
  *(float *)(param_3 + 0xa4) = fStack_a4;
  pQVar4 = local_168 + 1;
  pTVar11 = Transform::operator*
                      ((Transform *)local_120,(Transform *)local_98,(Transform *)&pQVar4->field_0x8)
  ;
  iVar10 = _tls_index;
  uVar1 = *(undefined4 *)(pTVar11->pad_0x0 + 4);
  uVar2 = *(undefined4 *)&pTVar11->field_0x8;
  uVar3 = *(undefined4 *)((int)&pTVar11->field_0x8 + 4);
  *(undefined4 *)&pQVar4->field_0x8 = *(undefined4 *)pTVar11->pad_0x0;
  *(undefined4 *)((int)&this_00[1].field_0x8 + 4) = uVar1;
  *(undefined4 *)&this_00[1].field_0x10 = uVar2;
  *(undefined4 *)((int)&this_00[1].field_0x10 + 4) = uVar3;
  uVar1 = *(undefined4 *)((int)&pTVar11->field_0x10 + 4);
  uVar2 = *(undefined4 *)&pTVar11->field_0x18;
  uVar3 = *(undefined4 *)((int)&pTVar11->field_0x18 + 4);
  *(undefined4 *)&this_00[1].field_0x18 = *(undefined4 *)&pTVar11->field_0x10;
  *(undefined4 *)((int)&this_00[1].field_0x18 + 4) = uVar1;
  *(undefined4 *)this_00[2].pad_0x0 = uVar2;
  *(undefined4 *)(this_00[2].pad_0x0 + 4) = uVar3;
  uVar1 = *(undefined4 *)((int)&pTVar11->field_0x20 + 4);
  uVar2 = *(undefined4 *)&pTVar11->field_0x28;
  uVar3 = *(undefined4 *)((int)&pTVar11->field_0x28 + 4);
  *(undefined4 *)&this_00[2].field_0x8 = *(undefined4 *)&pTVar11->field_0x20;
  *(undefined4 *)((int)&this_00[2].field_0x8 + 4) = uVar1;
  *(undefined4 *)&this_00[2].field_0x10 = uVar2;
  *(undefined4 *)((int)&this_00[2].field_0x10 + 4) = uVar3;
  pvVar5 = ThreadLocalStoragePointer;
  uVar1 = *(undefined4 *)((int)&pTVar11->field_0x30 + 4);
  uVar2 = *(undefined4 *)&pTVar11->field_0x38;
  uVar3 = *(undefined4 *)((int)&pTVar11->field_0x38 + 4);
  *(undefined4 *)&this_00[2].field_0x18 = *(undefined4 *)&pTVar11->field_0x30;
  *(undefined4 *)((int)&this_00[2].field_0x18 + 4) = uVar1;
  *(undefined4 *)this_00[3].pad_0x0 = uVar2;
  *(undefined4 *)(this_00[3].pad_0x0 + 4) = uVar3;
  if ((*(int *)(*(int *)((int)pvVar5 + iVar10 * 4) + 4) <
       `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
       ::__l2::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
                  ::__l2::_thread_safe_static_guard_0__),
     `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
     ::__l2::_thread_safe_static_guard_0__ == -1)) {
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.pad_0x0._0_4_ = 0x3f800000;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.pad_0x0._4_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x8._0_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x8._4_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x10._0_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x10._4_4_ = 0x3f800000;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x18._0_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x18._4_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x20._0_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x20._4_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x28._0_4_ = 0x3f800000;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x28._4_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x30._0_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x30._4_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x38._0_4_ = 0;
    `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
    ::__l2::identity.field_0x38._4_4_ = 0x3f800000;
    __Init_thread_footer
              (&`public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
                ::__l2::_thread_safe_static_guard_0__);
  }
  fVar15 = local_160;
  iVar10 = 0;
  afStack_15c[0] =
       (float)`public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
              ::__l2::identity.pad_0x0._0_4_;
  afStack_15c[1] =
       (float)`public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
              ::__l2::identity.pad_0x0._4_4_;
  afStack_15c[2] =
       (float)(undefined4)
              `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
              ::__l2::identity.field_0x8;
  afStack_15c[3] =
       (float)`public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
              ::__l2::identity.field_0x8._4_4_;
  fStack_14c = (float)(undefined4)
                      `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
                      ::__l2::identity.field_0x10;
  uStack_148 = `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
               ::__l2::identity.field_0x10._4_4_;
  fStack_144 = (float)(undefined4)
                      `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
                      ::__l2::identity.field_0x18;
  local_140 = `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
              ::__l2::identity.field_0x18._4_4_;
  uStack_13c = (undefined4)
               `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
               ::__l2::identity.field_0x20;
  uStack_138 = `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
               ::__l2::identity.field_0x20._4_4_;
  uStack_134 = (undefined4)
               `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
               ::__l2::identity.field_0x28;
  local_130 = (float)`public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
                     ::__l2::identity.field_0x28._4_4_;
  fStack_12c = (float)(undefined4)
                      `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
                      ::__l2::identity.field_0x30;
  uStack_128 = `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
               ::__l2::identity.field_0x30._4_4_;
  fStack_124 = (float)(undefined4)
                      `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
                      ::__l2::identity.field_0x38;
  local_120 = (undefined1  [4])
              `public:_static_class_ImagingEngine::Transform_const___stdcall_ImagingEngine::Transform::Identity(void)'
              ::__l2::identity.field_0x38._4_4_;
  do {
    iVar9 = 0;
    iVar8 = iVar10;
    do {
      if (1e-06 < ABS(*(float *)(auStack_11c + iVar8) - *(float *)((int)afStack_15c + iVar8))) {
        cVar6 = '\x01';
        goto LAB_1005c189;
      }
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 4;
    } while (iVar9 < 4);
    iVar10 = iVar10 + 0x10;
  } while (iVar10 < 0x40);
  cVar6 = '\0';
LAB_1005c189:
  *(char *)((int)local_160 + 0x58) = cVar6;
  if (cVar6 != '\0') {
    pTVar11 = Transform::GetInverse((Transform *)auStack_11c,(Transform *)(local_98 + 4));
    Quadrilateral::TransformVertexes(this_00,pTVar11);
    iVar10 = (*(int *)((int)fVar15 + 0x5c) == 2) + 1;
    *(int *)this_00[1].pad_0x0 = iVar10;
    *(int *)(this_00[1].pad_0x0 + 4) = iVar10;
  }
  uStack_1d8 = 0x1005c1d0;
  __security_check_cookie(uStack_10 ^ (uint)auStack_1d4);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::GetBounds
// Address: 1005c260   Size: 41 bytes
// Mangled: ?GetBounds@TransformEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::TransformEffect::GetBounds(class
   ImagingEngine::BufferSource const *,enum API::BoundsType,struct ImagingEngine::Quadrilateral
   *)const  */

void __thiscall
ImagingEngine::TransformEffect::GetBounds
          (TransformEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  BufferSource::GetInputBounds(param_1,0,param_2,param_3);
  Quadrilateral::TransformVertexes(param_3,(Transform *)&this->field_0xc);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::GetTransformCapabilities
// Address: 1005c290   Size: 23 bytes
// Mangled: ?GetTransformCapabilities@TransformEffect@ImagingEngine@@UAEXPAK@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::TransformEffect::GetTransformCapabilities(unsigned
   long *) */

void __thiscall
ImagingEngine::TransformEffect::GetTransformCapabilities(TransformEffect *this,ulong *param_1)

{
  *(ulong *)((int)&this->field_0x48 + 4) = *param_1;
  *param_1 = 0xff;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::SetTransform
// Address: 1005c2b0   Size: 148 bytes
// Mangled: ?SetTransform@TransformEffect@ImagingEngine@@QAEXABVTransform@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::TransformEffect::SetTransform(class
   ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::SetTransform(TransformEffect *this,Transform *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int *piVar5;
  Transform *pTVar6;
  uint uVar7;
  
  if (*(float *)((int)&param_1->field_0x10 + 4) * *(float *)param_1->pad_0x0 !=
      *(float *)&param_1->field_0x10 * *(float *)(param_1->pad_0x0 + 4)) {
    bVar4 = Transform::IsSupported(param_1);
    if (bVar4) {
      piVar5 = (int *)&this->field_0xc;
      uVar7 = 0x3c;
      pTVar6 = param_1;
      do {
        if (*piVar5 != *(int *)pTVar6->pad_0x0) {
          uVar1 = *(undefined4 *)(param_1->pad_0x0 + 4);
          uVar2 = *(undefined4 *)&param_1->field_0x8;
          uVar3 = *(undefined4 *)((int)&param_1->field_0x8 + 4);
          *(undefined4 *)&this->field_0xc = *(undefined4 *)param_1->pad_0x0;
          *(undefined4 *)&this->field_0x10 = uVar1;
          *(undefined4 *)((int)&this->field_0x10 + 4) = uVar2;
          *(undefined4 *)&this->field_0x18 = uVar3;
          uVar1 = *(undefined4 *)((int)&param_1->field_0x10 + 4);
          uVar2 = *(undefined4 *)&param_1->field_0x18;
          uVar3 = *(undefined4 *)((int)&param_1->field_0x18 + 4);
          *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)&param_1->field_0x10;
          *(undefined4 *)&this->field_0x20 = uVar1;
          *(undefined4 *)((int)&this->field_0x20 + 4) = uVar2;
          *(undefined4 *)&this->field_0x28 = uVar3;
          uVar1 = *(undefined4 *)((int)&param_1->field_0x20 + 4);
          uVar2 = *(undefined4 *)&param_1->field_0x28;
          uVar3 = *(undefined4 *)((int)&param_1->field_0x28 + 4);
          *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)&param_1->field_0x20;
          *(undefined4 *)&this->field_0x30 = uVar1;
          *(undefined4 *)((int)&this->field_0x30 + 4) = uVar2;
          *(undefined4 *)&this->field_0x38 = uVar3;
          uVar1 = *(undefined4 *)((int)&param_1->field_0x30 + 4);
          uVar2 = *(undefined4 *)&param_1->field_0x38;
          uVar3 = *(undefined4 *)((int)&param_1->field_0x38 + 4);
          *(undefined4 *)((int)&this->field_0x38 + 4) = *(undefined4 *)&param_1->field_0x30;
          *(undefined4 *)&this->field_0x40 = uVar1;
          *(undefined4 *)((int)&this->field_0x40 + 4) = uVar2;
          *(undefined4 *)&this->field_0x48 = uVar3;
          Effect::EffectChanged((Effect *)this);
          return;
        }
        piVar5 = piVar5 + 1;
        pTVar6 = (Transform *)(pTVar6->pad_0x0 + 4);
        bVar4 = 3 < uVar7;
        uVar7 = uVar7 - 4;
      } while (bVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::TransformEffect::SetShader
// Address: 1005c350   Size: 91 bytes
// Mangled: ?SetShader@TransformEffect@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::TransformEffect::SetShader(class
   ImagingEngine::Shader *) */

void __thiscall ImagingEngine::TransformEffect::SetShader(TransformEffect *this,Shader *param_1)

{
  CNodeVariable *pCVar1;
  DXEffectCompilerMacro *in_stack_ffffffe8;
  Shader *in_stack_ffffffec;
  Shader *pSVar2;
  
  if (param_1 != (Shader *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall_0x4;
    in_stack_ffffffec = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x1005c371;
    (*(code *)pCVar1)();
  }
  pSVar2 = *(Shader **)((int)&this->field_0x50 + 4);
  if (pSVar2 != (Shader *)0x0) {
    pCVar1 = pSVar2->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x1005c388;
    (*(code *)pCVar1)();
    in_stack_ffffffec = pSVar2;
  }
  *(Shader **)((int)&this->field_0x50 + 4) = param_1;
  DXEffect::Load((DXEffect *)&param_1->field_0x8,&kabTransformEffectFx,0x1270,in_stack_ffffffe8,
                 (ulong)in_stack_ffffffec);
  *(undefined1 *)&param_1[1].vftable = 1;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::HardwareSoftwareRender
// Address: 1005c3c0   Size: 2697 bytes
// Mangled: ?HardwareSoftwareRender@TransformEffect@ImagingEngine@@QAE_N_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::TransformEffect::HardwareSoftwareRender(bool,class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::TransformEffect::HardwareSoftwareRender
          (TransformEffect *this,bool param_1,BufferSource *param_2,ViewContext *param_3,
          PixelFormat param_4,Mode param_5,SourceContext *param_6,ImageBuffer **param_7)

{
  VertexBuffer_vtbl *pVVar1;
  VertexBuffer_vtbl *pVVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  CNodeVariable *pCVar5;
  PixelFormat PVar6;
  VertexBuffer_vtbl *pVVar7;
  VertexBuffer_vtbl *pVVar8;
  VertexBuffer_vtbl *pVVar9;
  bool bVar10;
  undefined1 uVar11;
  Transform *pTVar12;
  int iVar13;
  wchar_t *pwVar14;
  int iVar15;
  float *pfVar16;
  Transform *this_00;
  Transform *this_01;
  float *pfVar17;
  TransformEffect *pTVar18;
  Quadrilateral *pQVar19;
  float10 fVar20;
  wchar_t *pwVar21;
  ImageBuffer *pIVar23;
  undefined8 uVar22;
  ImagingDevice *pIVar24;
  ImageBuffer *pIVar25;
  float local_2f0;
  BufferSource *local_2ec;
  RectT<ImagingEngine::IntegerTypes> local_2e8;
  undefined1 local_2d8 [4];
  wchar_t *local_2d4;
  VertexBuffer_vtbl *local_2d0;
  wchar_t *local_2cc;
  ImageBuffer **local_2c8;
  float local_2c4;
  wchar_t *local_2c0;
  char local_2bb;
  char local_2ba;
  char local_2b9;
  TransformEffect *local_2b8;
  ImageBuffer *local_2b4;
  VertexBuffer_vtbl *local_2b0;
  ImageBuffer *local_2ac;
  Transform local_2a8;
  Quadrilateral local_268 [3];
  Transform local_200;
  Transform local_1bc;
  Matrix local_17c;
  Transform local_13c;
  Quadrilateral local_fc;
  undefined1 local_dc [12];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_ac;
  float local_a8;
  RectT<ImagingEngine::IntegerTypes> local_9c;
  undefined1 local_8c [120];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfce2;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_8c + 0x88);
  ExceptionList = &local_10;
  local_2b4 = (ImageBuffer *)param_6;
  local_2c8 = param_7;
  local_2b0 = (VertexBuffer_vtbl *)param_3;
  pQVar19 = local_268;
  for (iVar15 = 0x2b; iVar15 != 0; iVar15 = iVar15 + -1) {
    *(undefined4 *)pQVar19->pad_0x0 = *(undefined4 *)param_3;
    param_3 = param_3 + 4;
    pQVar19 = (Quadrilateral *)(pQVar19->pad_0x0 + 4);
  }
  local_2ec = param_2;
  local_2b8 = this;
  ModifyContext(this,param_2,0,(ViewContext *)local_268);
  local_2ac = (ImageBuffer *)0x0;
  local_8 = 0;
  pCVar5 = local_2ec->vftable->GetInputBuffer;
  pQVar19 = local_268;
  pIVar24 = (ImagingDevice *)0x0;
  pIVar25 = local_2b4;
  D3DXShader::CNodeVariable::Print(pCVar5);
  (*(code *)pCVar5)();
  pTVar18 = local_2b8;
  if (local_2ac == (ImageBuffer *)0x0) {
LAB_1005cdff:
    *local_2c8 = (ImageBuffer *)0x0;
    goto LAB_1005ce0b;
  }
  if (local_2b8->pad_0x58[0] == '\0') {
    *local_2c8 = local_2ac;
    pCVar5 = local_2ac->vftable->__o__purecall_0x4;
    D3DXShader::CNodeVariable::Print(pCVar5);
    (*(code *)pCVar5)();
    goto LAB_1005ce0b;
  }
  pTVar12 = Transform::GetInverse(&local_200,&local_1bc);
  pTVar12 = Transform::operator*(pTVar12,&local_13c,(Transform *)&pTVar18->field_0xc);
  pVVar9 = local_2b0;
  Transform::operator*
            (pTVar12,(Transform *)local_dc,
             (Transform *)&((VertexBuffer *)((int)local_2b0 + 0x60))->field_0x8);
  local_2bb = *(char *)&local_2b4->vftable;
  local_2ba = Transform::PreservesRectangles((Transform *)local_dc);
  pVVar1 = pVVar9->__o__purecall_0x8;
  pVVar2 = ((VertexBuffer *)((int)pVVar9 + 0x10))->vftable;
  pVVar7 = pVVar1;
  if ((float)pVVar9->__o__purecall <= (float)pVVar1) {
    pVVar7 = pVVar9->__o__purecall;
  }
  pwVar14 = *(wchar_t **)((int)&pVVar9->__o__purecall_0x8 + 4);
  pwVar21 = *(wchar_t **)&((VertexBuffer *)((int)pVVar9 + 0x10))->field_0x4;
  if ((float)pVVar1 <= (float)pVVar9->__o__purecall) {
    pVVar1 = pVVar9->__o__purecall;
  }
  pVVar8 = pVVar2;
  if ((float)pVVar7 <= (float)pVVar2) {
    pVVar8 = pVVar7;
  }
  if ((float)pVVar2 <= (float)pVVar1) {
    pVVar2 = pVVar1;
  }
  local_2d8 = (undefined1  [4])
              *(VertexBuffer_vtbl **)&((VertexBuffer *)((int)pVVar9 + 0x10))->field_0x8;
  if ((float)pVVar8 <=
      (float)*(VertexBuffer_vtbl **)&((VertexBuffer *)((int)pVVar9 + 0x10))->field_0x8) {
    local_2d8 = (undefined1  [4])pVVar8;
  }
  local_2d0 = *(VertexBuffer_vtbl **)&((VertexBuffer *)((int)pVVar9 + 0x10))->field_0x8;
  if ((float)*(VertexBuffer_vtbl **)&((VertexBuffer *)((int)pVVar9 + 0x10))->field_0x8 <=
      (float)pVVar2) {
    local_2d0 = pVVar2;
  }
  pwVar3 = pwVar14;
  if ((float)pVVar9->__o__purecall_0x4 <= (float)pwVar14) {
    pwVar3 = pVVar9->__o__purecall_0x4;
  }
  if ((float)pwVar14 <= (float)pVVar9->__o__purecall_0x4) {
    pwVar14 = pVVar9->__o__purecall_0x4;
  }
  pwVar4 = pwVar21;
  if ((float)pwVar3 <= (float)pwVar21) {
    pwVar4 = pwVar3;
  }
  local_2d4 = *(wchar_t **)((int)&((VertexBuffer *)((int)pVVar9 + 0x10))->field_0x8 + 4);
  if ((float)pwVar21 <= (float)pwVar14) {
    pwVar21 = pwVar14;
  }
  if ((float)pwVar4 <= (float)local_2d4) {
    local_2d4 = pwVar4;
  }
  local_2cc = *(wchar_t **)((int)&((VertexBuffer *)((int)pVVar9 + 0x10))->field_0x8 + 4);
  if ((float)local_2cc <= (float)pwVar21) {
    local_2cc = pwVar21;
  }
  local_2c0 = local_2d4;
  local_2b0 = (VertexBuffer_vtbl *)local_2d8;
  if (((((float)local_2d8 < -2.1474836e+09) || (2.1474836e+09 < (float)local_2d0)) ||
      ((float)local_2d4 < -2.1474836e+09)) || (2.1474836e+09 < (float)local_2cc)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            (&local_2e8,(RectF *)local_2d8);
  iVar15 = *(int *)&local_2ac->field_0x4;
  local_9c.pad_0x0._0_4_ = *(int *)(iVar15 + 8);
  local_9c.pad_0x0._4_4_ = *(int *)(iVar15 + 0xc);
  local_9c.field_0x8._0_4_ = *(int *)(iVar15 + 0x10);
  local_9c.field_0x8._4_4_ = *(int *)(iVar15 + 0x14);
  Quadrilateral::Quadrilateral(&local_fc,&local_9c);
  Quadrilateral::TransformVertexes(&local_fc,(Transform *)local_dc);
  Quadrilateral::GetRoundedBoundingRect(&local_fc,(RectT<ImagingEngine::IntegerTypes> *)local_2d8);
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_2e8,(tagRECT *)local_2d8);
  if (((int)local_2e8.field_0x8 <= (int)local_2e8.pad_0x0._0_4_) ||
     (local_2e8.field_0x8._4_4_ <= (int)local_2e8.pad_0x0._4_4_)) goto LAB_1005cdff;
  local_2b9 = '\0';
  if (local_2ba == '\0') {
    Transform::GetSourceRect
              ((Transform *)local_dc,(RectT<ImagingEngine::IntegerTypes> *)local_2d8,
               (RectT<struct_ImagingEngine::IntegerTypes> *)&local_2e8);
    iVar15 = (*(int *)(pTVar18->pad_0x58 + 4) == 2) + 1;
    RectT<ImagingEngine::IntegerTypes>::InflateRect
              ((RectT<ImagingEngine::IntegerTypes> *)local_2d8,iVar15,iVar15);
    bVar10 = RectT<ImagingEngine::IntegerTypes>::Contains(&local_9c,(tagRECT *)local_2d8);
    if (!bVar10) {
      local_2b9 = '\x01';
      *(undefined1 *)&local_2b4->vftable = 1;
    }
  }
  if (((ABS((float)local_dc._4_4_) <= 1e-06) && (ABS(local_cc) <= 1e-06)) ||
     ((ABS((float)local_dc._0_4_) <= 1e-06 && (ABS(local_c8) <= 1e-06)))) {
    iVar15 = 0;
    pfVar17 = (float *)local_dc;
    do {
      iVar13 = 0;
      pfVar16 = pfVar17;
      do {
        if ((1e-06 < ABS(*pfVar16)) && (1e-06 < ABS(ABS(*pfVar16) - 1.0))) goto LAB_1005c85a;
        iVar13 = iVar13 + 1;
        pfVar16 = pfVar16 + 1;
      } while (iVar13 < 2);
      iVar15 = iVar15 + 1;
      pfVar17 = pfVar17 + 4;
    } while (iVar15 < 2);
    if ((local_d0 != 0.0) || (local_c0 != 0.0)) {
LAB_1005c85a:
      pTVar18 = local_2b8;
      goto LAB_1005c860;
    }
    local_2c0 = (wchar_t *)(local_ac + 0.5);
    fVar20 = (float10)floor();
    local_2c0 = (wchar_t *)(float)fVar20;
    if (1e-06 < ABS(local_ac - (float)local_2c0)) goto LAB_1005c85a;
    local_2c0 = (wchar_t *)(local_a8 + 0.5);
    fVar20 = (float10)floor();
    local_2c0 = (wchar_t *)(float)fVar20;
    pTVar18 = local_2b8;
    if (1e-06 < ABS(local_a8 - (float)local_2c0)) goto LAB_1005c860;
    iVar15 = 0;
  }
  else {
LAB_1005c860:
    iVar15 = *(int *)(pTVar18->pad_0x58 + 4);
  }
  if ((!param_1) || (iVar15 == 2)) {
    local_2b0 = (VertexBuffer_vtbl *)param_4;
    if (param_4 != 0) {
      if (param_4 != 3) {
        param_4 = 3;
      }
      local_2b0 = (VertexBuffer_vtbl *)param_4;
    }
    pVVar1 = local_2b0;
    iVar13 = *(int *)(*(int *)&local_2ac->field_0x4 + 0x18);
    if ((iVar13 != 0) && (iVar13 != 3)) {
      Quadrilateral::GetBoundingRect(local_268,(RectT<ImagingEngine::IntegerTypes> *)local_2d8);
      local_2b4 = (ImageBuffer *)0x0;
      local_8 = CONCAT31(local_8._1_3_,4);
      RectT<ImagingEngine::IntegerTypes>::Intersect(&local_9c,(tagRECT *)local_2d8);
      ImageBuffer::ConvertTo(local_2ac,(PixelFormat)pVVar1,&local_9c,1,&local_2b4);
      Base::PtrRef<ImagingEngine::ImageCache>::operator=
                ((PtrRef<ImagingEngine::ImageCache> *)&local_2ac,
                 (PtrRef<class_ImagingEngine::ImageCache> *)&local_2b4);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_2b4);
    }
    local_2b4 = (ImageBuffer *)0x0;
    local_8 = CONCAT31(local_8._1_3_,5);
    BufferSource::CreateBuffer(local_2ec,&local_2e8,(PixelFormat)pVVar1,&local_2b4);
    pIVar25 = local_2b4;
    if (iVar15 == 0) {
      if ((local_d0 == 0.0) && (local_c0 == 0.0)) {
        TransformPixels2<0,0,1>
                  (local_2b8,local_2b4,local_2ac,(Transform *)local_dc,(PixelFormat)local_2b0,
                   *(PixelFormat *)(*(int *)&local_2ac->field_0x4 + 0x18));
      }
    }
    else if (iVar15 == 1) {
      PVar6 = *(PixelFormat *)(*(int *)&local_2ac->field_0x4 + 0x18);
      if (local_2bb == '\0') {
        if ((local_d0 == 0.0) && (local_c0 == 0.0)) {
          TransformPixels2<1,0,0>
                    (local_2b8,local_2b4,local_2ac,(Transform *)local_dc,(PixelFormat)local_2b0,
                     PVar6);
        }
      }
      else if ((local_d0 == 0.0) && (local_c0 == 0.0)) {
        TransformPixels2<1,0,1>
                  (local_2b8,local_2b4,local_2ac,(Transform *)local_dc,(PixelFormat)local_2b0,PVar6)
        ;
      }
    }
    else if (((iVar15 == 2) && (local_d0 == 0.0)) && (local_c0 == 0.0)) {
      TransformPixels2<2,0,1>
                (local_2b8,local_2b4,local_2ac,(Transform *)local_dc,(PixelFormat)local_2b0,
                 *(PixelFormat *)(*(int *)&local_2ac->field_0x4 + 0x18));
    }
    *local_2c8 = pIVar25;
    if (pIVar25 != (ImageBuffer *)0x0) {
      pCVar5 = pIVar25->vftable->__o__purecall_0x4;
      pIVar23 = pIVar25;
      D3DXShader::CNodeVariable::Print(pCVar5);
      (*(code *)pCVar5)();
      uVar22 = CONCAT44(pIVar23,pIVar25);
      pCVar5 = pIVar25->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar5);
      (*(code *)pCVar5)(uVar22);
    }
    goto LAB_1005ce0b;
  }
  local_2b4 = (ImageBuffer *)0x0;
  local_8._0_1_ = 1;
  BufferSource::CreateBuffer(local_2ec,&local_2e8,param_4,&local_2b4);
  local_2d4 = L"Input0";
  Base::PtrRef<ImagingEngine::ImageBuffer_const_>::
  PtrRef<ImagingEngine::ImageBuffer_const_><ImagingEngine::ImageBuffer>
            ((PtrRef<ImagingEngine::ImageBuffer_const_> *)&local_2d0,
             (PtrRef<ImagingEngine::ImageBuffer> *)&local_2ac);
  local_2cc = (wchar_t *)0x0;
  local_8 = CONCAT31(local_8._1_3_,2);
  if (iVar15 == 0) {
    pwVar14 = L"TransformEffectNearestNeighbor";
LAB_1005c8fd:
    Shader::SetTechnique(*(Shader **)((int)&pTVar18->field_0x50 + 4),(ushort *)pwVar14);
  }
  else if (iVar15 == 1) {
    if ((local_2bb != '\0') ||
       (pwVar14 = L"TransformEffectBilinearBuiltIn",
       *(int *)(*(int *)&local_2ac->field_0x4 + 0x18) != 0)) {
      pwVar14 = L"TransformEffectBilinearPS";
    }
    goto LAB_1005c8fd;
  }
  iVar15 = RectT<ImagingEngine::IntegerTypes>::Width(&local_2e8);
  local_2c4 = -1.0 / (float)iVar15;
  iVar15 = RectT<ImagingEngine::IntegerTypes>::Height(&local_2e8);
  local_2c0 = (wchar_t *)(1.0 / (float)iVar15);
  Shader::SetFloatArray
            (*(Shader **)((int)&pTVar18->field_0x50 + 4),(ushort *)L"pixelOffset",&local_2c4,2);
  Matrix::SetIdentity(&local_17c);
  Transform::Scale(this_00,-1.0,(float)(int)local_9c.pad_0x0._0_4_,
                   (float)(int)local_9c.pad_0x0._4_4_,(float)(int)local_9c.field_0x8,
                   (float)local_9c.field_0x8._4_4_,(float)pIVar24,(float)pQVar19,(float)pIVar25);
  Matrix::SetIdentity((Matrix *)&local_13c);
  Transform::Scale(this_01,(float)local_2e8.field_0x8._4_4_,-1.0,1.0,1.0,-1.0,(float)pIVar24,
                   (float)pQVar19,(float)pIVar25);
  pTVar12 = Transform::operator*((Transform *)&local_17c,&local_2a8,(Transform *)local_dc);
  Transform::operator*(pTVar12,&local_1bc,&local_13c);
  Shader::SetMatrix(*(Shader **)((int)&pTVar18->field_0x50 + 4),(ushort *)L"WorldViewProj",
                    (D3DXMATRIX *)&local_1bc);
  iVar15 = RectT<ImagingEngine::IntegerTypes>::Width(&local_9c);
  local_2f0 = (float)iVar15;
  iVar15 = RectT<ImagingEngine::IntegerTypes>::Height(&local_9c);
  local_2ec = (BufferSource *)(float)iVar15;
  Shader::SetFloatArray
            (*(Shader **)((int)&pTVar18->field_0x50 + 4),(ushort *)L"rectSourceSize",&local_2f0,2);
  pIVar25 = local_2b4;
  if (local_2b9 != '\0') {
    local_2b0 = (VertexBuffer_vtbl *)0x0;
    ImageBuffer::Clear(local_2b4,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,
                       (PixelARGB8 *)&local_2b0);
  }
  DXVertexBuffer::GenerateDefaultVertexBuffer
            ((PositionTexturedVertexN<1> *)pIVar24,(RectT<ImagingEngine::IntegerTypes> *)pQVar19);
  local_2b0 = (VertexBuffer_vtbl *)0x0;
  local_8._0_1_ = 3;
  VertexBuffer::Create(pIVar24,(VertexBuffer **)pQVar19);
  pVVar1 = local_2b0;
  VertexBuffer::SetVertexData((VertexBuffer *)local_2b0,1,local_8c,6);
  Shader::Render(*(Shader **)((int)&local_2b8->field_0x50 + 4),pIVar25,(VertexBuffer *)pVVar1,
                 (RenderInputInternal *)&local_2d4,1);
  Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
            ((PtrRef<ImagingEngine::ImageBuffer> *)&local_2b4,local_2c8);
  Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
            ((PtrRef<ImagingEngine::ContrastEffect> *)&local_2b0);
  local_8 = CONCAT31(local_8._1_3_,1);
  _eh_vector_destructor_iterator_(&local_2d4,0xc,1,Tile::~Tile);
  Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
            ((PtrRef<ImagingEngine::ContrastEffect> *)&local_2b4);
LAB_1005ce0b:
  if (local_2ac != (ImageBuffer *)0x0) {
    pCVar5 = local_2ac->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar5);
    (*(code *)pCVar5)();
  }
  ExceptionList = local_10;
  uVar11 = __security_check_cookie(local_14 ^ (uint)(local_8c + 0x88));
  return (bool)uVar11;
}

// ==========================================================================
// ImagingEngine::TransformEffect::HardwareRender
// Address: 1005ce50   Size: 32 bytes
// Mangled: ?HardwareRender@TransformEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::TransformEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::TransformEffect::HardwareRender
          (TransformEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  
  bVar1 = HardwareSoftwareRender(this,true,param_1,param_2,param_3,(Mode)this,param_5,param_6);
  return bVar1;
}

// ==========================================================================
// ImagingEngine::TransformEffect::SoftwareRender
// Address: 1005ce80   Size: 32 bytes
// Mangled: ?SoftwareRender@TransformEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::TransformEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::TransformEffect::SoftwareRender
          (TransformEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  HardwareSoftwareRender(this,false,param_1,param_2,param_3,(Mode)this,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::ComputeExtent
// Address: 1005ceb0   Size: 1637 bytes
// Mangled: ?ComputeExtent@TransformEffect@ImagingEngine@@ABEXHHHHHABVTransform@2@_N11PAH2@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::ComputeExtent(int,int,int,int,int,class
   ImagingEngine::Transform const &,bool,bool,bool,int *,int *)const  */

void __thiscall
ImagingEngine::TransformEffect::ComputeExtent
          (TransformEffect *this,int param_1,int param_2,int param_3,int param_4,int param_5,
          Transform *param_6,bool param_7,bool param_8,bool param_9,int *param_10,int *param_11)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar8 = (float)param_1 + 0.5;
  if (param_7) {
    pfVar2 = (float *)(param_6->pad_0x0 + (param_9 ^ 1) * 0x10);
    pfVar4 = (float *)(param_6->pad_0x0 + (uint)param_9 * 0x10);
    if (param_8) {
      fVar6 = *pfVar4;
      fVar9 = pfVar4[3];
      fVar10 = fVar8 * *pfVar2 + *(float *)&param_6->field_0x30;
      fVar5 = pfVar2[3];
    }
    else {
      fVar6 = pfVar2[1];
      fVar9 = pfVar2[3];
      fVar10 = fVar8 * pfVar4[1] + *(float *)((int)&param_6->field_0x30 + 4);
      fVar5 = pfVar4[3];
    }
    fVar8 = fVar8 * fVar5 + *(float *)((int)&param_6->field_0x38 + 4);
    fVar5 = (float)param_2 * fVar9 + fVar8;
    if (fVar5 == 0.0) {
      fVar5 = 1e-10;
    }
    fVar5 = ((float)param_2 * fVar6 + fVar10) / fVar5;
    fVar8 = (float)param_3 * fVar9 + fVar8;
    if (fVar8 == 0.0) {
      fVar8 = 1e-10;
    }
    fVar8 = ((float)param_3 * fVar6 + fVar10) / fVar8;
    if (fVar5 <= fVar8) {
      if (fVar8 <= fVar5) {
        fVar8 = fVar5;
      }
      fVar6 = fVar5;
    }
    else {
      fVar6 = fVar8;
      fVar8 = fVar5;
    }
    if (fVar6 <= -2.1474836e+09) {
      fVar9 = -2.1474836e+09;
    }
    else {
      fVar9 = 2.1474836e+09;
      if (fVar6 <= 2.1474836e+09) {
        fVar9 = fVar6;
      }
    }
    if (fVar8 <= -2.1474836e+09) {
      fVar6 = -2.1474836e+09;
    }
    else {
      fVar6 = 2.1474836e+09;
      if (fVar8 <= 2.1474836e+09) {
        fVar6 = fVar8;
      }
    }
    fVar9 = fVar9 + 0.5;
    if ((int)ROUND(fVar9) < param_4) {
      iVar3 = param_4;
    }
    else {
      iVar3 = (int)ROUND(fVar9);
    }
    if (iVar3 < param_5) {
      if (param_4 <= (int)ROUND(fVar9)) {
        param_4 = (int)ROUND(fVar9);
      }
    }
    else {
      param_4 = param_5;
    }
    fVar6 = fVar6 + 0.5;
    *param_10 = param_4;
    if (param_5 < (int)ROUND(fVar6) + 1) {
      iVar3 = param_5;
    }
    else {
      iVar3 = (int)ROUND(fVar6) + 1;
    }
    if (iVar3 <= param_4) goto LAB_1005d0d1;
    if ((int)ROUND(fVar6) + 1 <= param_5) {
      *param_11 = (int)ROUND(fVar6) + 1;
      return;
    }
    goto LAB_1005d509;
  }
  fVar6 = *(float *)((int)&this->field_0x78 + 4);
  fVar12 = 2.1474836e+09;
  fVar11 = -2.1474836e+09;
  fVar9 = *(float *)&this->field_0x78;
  fVar5 = *(float *)&this->field_0x60;
  fVar10 = *(float *)((int)&this->field_0x60 + 4);
  if (param_8) {
    if (fVar6 != fVar10) {
      if ((fVar8 - fVar10) * (fVar8 - fVar6) <= 0.0) {
        fVar12 = ((fVar5 - fVar9) / (fVar10 - *(float *)((int)&this->field_0x78 + 4))) *
                 (fVar8 - fVar6) + fVar9;
        goto LAB_1005d1a6;
      }
    }
  }
  else {
    param_8 = false;
    if (fVar9 != fVar5) {
      fVar13 = *(float *)((int)&this->field_0x78 + 4);
      if ((fVar8 - fVar5) * (fVar8 - fVar9) <= 0.0) {
        fVar12 = ((fVar10 - fVar13) / (fVar5 - fVar9)) * (fVar8 - fVar9) + fVar13;
LAB_1005d1a6:
        fVar11 = fVar12;
        if (fVar12 <= -2.1474836e+09) {
          fVar11 = -2.1474836e+09;
        }
        if (2.1474836e+09 <= fVar12) {
          fVar12 = 2.1474836e+09;
        }
      }
    }
  }
  fVar9 = *(float *)((int)&this->field_0x70 + 4);
  fVar5 = *(float *)&this->field_0x70;
  fVar10 = *(float *)&this->field_0x68;
  fVar13 = *(float *)((int)&this->field_0x68 + 4);
  if (param_8 == false) {
    param_8 = false;
    if ((fVar5 != fVar10) && ((fVar8 - fVar10) * (fVar8 - fVar5) <= 0.0)) {
      fVar7 = ((fVar13 - *(float *)((int)&this->field_0x70 + 4)) / (fVar10 - fVar5)) *
              (fVar8 - fVar5) + *(float *)((int)&this->field_0x70 + 4);
      param_8 = false;
LAB_1005d270:
      fVar1 = fVar7;
      if (fVar7 <= fVar11) {
        fVar1 = fVar11;
      }
      fVar11 = fVar1;
      if (fVar12 <= fVar7) {
        fVar7 = fVar12;
      }
      fVar12 = fVar7;
    }
  }
  else if (fVar9 != fVar13) {
    fVar5 = *(float *)&this->field_0x70;
    if ((fVar8 - fVar13) * (fVar8 - fVar9) <= 0.0) {
      fVar7 = ((fVar10 - fVar5) / (fVar13 - *(float *)((int)&this->field_0x70 + 4))) *
              (fVar8 - fVar9) + fVar5;
      goto LAB_1005d270;
    }
  }
  if (param_8 == false) {
    param_8 = false;
    if (*(float *)&this->field_0x78 != fVar5) {
      fVar7 = fVar8 - *(float *)&this->field_0x78;
      fVar13 = *(float *)((int)&this->field_0x68 + 4);
      if ((fVar8 - fVar5) * fVar7 <= 0.0) {
        fVar6 = ((fVar9 - fVar6) / (fVar5 - *(float *)&this->field_0x78)) * fVar7 + fVar6;
        fVar9 = fVar6;
        if (fVar6 <= fVar11) {
          fVar9 = fVar11;
        }
        fVar11 = fVar9;
        param_8 = false;
        goto LAB_1005d346;
      }
    }
  }
  else {
    fVar7 = *(float *)((int)&this->field_0x78 + 4);
    if (fVar7 != fVar9) {
      fVar7 = fVar8 - fVar7;
      fVar10 = *(float *)&this->field_0x68;
      if ((fVar8 - fVar9) * fVar7 <= 0.0) {
        fVar6 = ((fVar5 - *(float *)&this->field_0x78) / (fVar9 - fVar6)) * fVar7 +
                *(float *)&this->field_0x78;
        fVar9 = fVar6;
        if (fVar6 <= fVar11) {
          fVar9 = fVar11;
        }
        fVar11 = fVar9;
LAB_1005d346:
        if (fVar12 <= fVar6) {
          fVar6 = fVar12;
        }
        fVar12 = fVar6;
      }
    }
  }
  if (param_8 == false) {
    fVar6 = *(float *)&this->field_0x60;
    if ((fVar6 != fVar10) && ((fVar8 - fVar10) * (fVar8 - fVar6) <= 0.0)) {
      fVar8 = ((fVar13 - *(float *)((int)&this->field_0x60 + 4)) / (fVar10 - fVar6)) *
              (fVar8 - fVar6) + *(float *)((int)&this->field_0x60 + 4);
      fVar6 = fVar8;
      if (fVar8 <= fVar11) {
        fVar6 = fVar11;
      }
      fVar11 = fVar6;
      goto LAB_1005d3e1;
    }
  }
  else {
    fVar6 = *(float *)((int)&this->field_0x60 + 4);
    if ((fVar6 != fVar13) && ((fVar8 - fVar13) * (fVar8 - fVar6) <= 0.0)) {
      fVar8 = ((fVar10 - *(float *)&this->field_0x60) / (fVar13 - fVar6)) * (fVar8 - fVar6) +
              *(float *)&this->field_0x60;
      fVar6 = fVar8;
      if (fVar8 <= fVar11) {
        fVar6 = fVar11;
      }
      fVar11 = fVar6;
LAB_1005d3e1:
      if (fVar12 <= fVar8) {
        fVar8 = fVar12;
      }
      fVar12 = fVar8;
    }
  }
  if ((fVar12 == 2.1474836e+09) || (fVar11 == -2.1474836e+09)) {
    *param_10 = param_4;
    param_5 = param_4;
  }
  else {
    fVar12 = fVar12 + 0.5;
    if ((int)ROUND(fVar12) < param_4) {
      iVar3 = param_4;
    }
    else {
      iVar3 = (int)ROUND(fVar12);
    }
    if (iVar3 < param_5) {
      if (param_4 <= (int)ROUND(fVar12)) {
        param_4 = (int)ROUND(fVar12);
      }
    }
    else {
      param_4 = param_5;
    }
    fVar11 = fVar11 + 0.5;
    *param_10 = param_4;
    if (param_5 < (int)ROUND(fVar11) + 1) {
      iVar3 = param_5;
    }
    else {
      iVar3 = (int)ROUND(fVar11) + 1;
    }
    if (iVar3 <= param_4) {
LAB_1005d0d1:
      *param_11 = param_4;
      return;
    }
    if ((int)ROUND(fVar11) + 1 <= param_5) {
      *param_11 = (int)ROUND(fVar11) + 1;
      return;
    }
  }
LAB_1005d509:
  *param_11 = param_5;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::IntegralABCD
// Address: 1005d520   Size: 297 bytes
// Mangled: ?IntegralABCD@TransformEffect@ImagingEngine@@CGMMMMMM@Z
// ==========================================================================
/* private: static float __stdcall
   ImagingEngine::TransformEffect::IntegralABCD(float,float,float,float,float) */

float ImagingEngine::TransformEffect::IntegralABCD
                (float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 in_ST0;
  float10 fVar1;
  float in_XMM0_Da;
  float fVar2;
  float in_XMM1_Da;
  float in_XMM2_Da;
  float fVar3;
  float in_XMM3_Da;
  
  if (in_XMM2_Da != 0.0) {
    fVar3 = in_XMM1_Da - (in_XMM0_Da * in_XMM3_Da) / in_XMM2_Da;
    if (fVar3 == 0.0) {
      return (float)in_ST0;
    }
    fVar2 = in_XMM2_Da * param_1 + in_XMM3_Da;
    if ((fVar2 <= 0.0) && (0.0 <= fVar2)) {
      if (0.0 < fVar3) {
        return (float)in_ST0;
      }
      return (float)in_ST0;
    }
    fVar1 = (float10)__libm_sse2_log_precise();
    return (float)fVar1;
  }
  if (in_XMM3_Da != 0.0) {
    return (float)in_ST0;
  }
  if (0.0 < in_XMM0_Da * param_1 + in_XMM1_Da) {
    return (float)in_ST0;
  }
  return (float)in_ST0;
}

// ==========================================================================
// ImagingEngine::TransformEffect::AvoidBottleneck
// Address: 1005d650   Size: 1204 bytes
// Mangled: ?AvoidBottleneck@TransformEffect@ImagingEngine@@CGXABVTransform@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@PA_N2@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::TransformEffect::AvoidBottleneck(class
   ImagingEngine::Transform const &,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,bool *,bool *) */

void ImagingEngine::TransformEffect::AvoidBottleneck
               (Transform *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,bool *param_3,
               bool *param_4)

{
  float *in_ECX;
  float unaff_ESI;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_stack_ffffffd4;
  float in_stack_ffffffd8;
  float in_stack_ffffffdc;
  
  fVar6 = in_ECX[4];
  IntegralABCD(1024.0,unaff_ESI,in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc);
  fVar3 = in_ECX[4];
  IntegralABCD(0.0,unaff_ESI,fVar6,in_stack_ffffffd8,in_stack_ffffffdc);
  fVar6 = fVar6 - fVar3;
  fVar3 = in_ECX[4];
  IntegralABCD(1024.0,unaff_ESI,fVar6,in_stack_ffffffd8,in_stack_ffffffdc);
  fVar6 = fVar6 - fVar3;
  fVar3 = in_ECX[4];
  IntegralABCD(0.0,unaff_ESI,fVar6,in_stack_ffffffd8,in_stack_ffffffdc);
  fVar6 = fVar6 + fVar3;
  fVar7 = in_ECX[4] * 0.0 + in_ECX[0xc];
  fVar3 = *in_ECX;
  IntegralABCD(1024.0,unaff_ESI,fVar6,fVar7,in_stack_ffffffdc);
  fVar1 = *in_ECX;
  IntegralABCD(0.0,unaff_ESI,fVar6,fVar7,fVar3);
  fVar3 = fVar3 - fVar1;
  fVar1 = *in_ECX;
  IntegralABCD(1024.0,unaff_ESI,fVar6,fVar7,fVar3);
  fVar3 = fVar3 - fVar1;
  fVar1 = *in_ECX;
  IntegralABCD(0.0,unaff_ESI,fVar6,fVar7,fVar3);
  fVar6 = ABS(fVar6);
  fVar5 = ABS(fVar3 + fVar1);
  fVar3 = in_ECX[1];
  IntegralABCD(1024.0,unaff_ESI,fVar6,fVar7,fVar5);
  fVar1 = in_ECX[1];
  IntegralABCD(0.0,unaff_ESI,fVar6,fVar3,fVar5);
  fVar3 = fVar3 - fVar1;
  fVar1 = in_ECX[1];
  IntegralABCD(1024.0,unaff_ESI,fVar6,fVar3,fVar5);
  fVar3 = fVar3 - fVar1;
  fVar1 = in_ECX[1];
  IntegralABCD(0.0,unaff_ESI,fVar6,fVar3,fVar5);
  fVar4 = ABS(fVar3 + fVar1);
  fVar3 = in_ECX[5];
  IntegralABCD(1024.0,unaff_ESI,fVar6,fVar4,fVar5);
  fVar1 = in_ECX[5];
  IntegralABCD(0.0,unaff_ESI,fVar6,fVar4,fVar5);
  fVar7 = in_ECX[5];
  IntegralABCD(1024.0,unaff_ESI,fVar6,fVar4,fVar5);
  fVar2 = in_ECX[5];
  IntegralABCD(0.0,unaff_ESI,fVar6,fVar4,fVar5);
  fVar3 = ABS(((fVar3 - fVar1) - fVar7) + fVar2);
  if (((fVar5 <= fVar6) && (fVar4 <= fVar6)) && (fVar3 <= fVar6)) {
    param_1->pad_0x0[0] = 0;
    param_2->pad_0x0[0] = 1;
    return;
  }
  if (((fVar6 <= fVar5) && (fVar4 <= fVar5)) && (fVar3 <= fVar5)) {
    param_1->pad_0x0[0] = 1;
    param_2->pad_0x0[0] = 1;
    return;
  }
  if (((fVar6 <= fVar4) && (fVar5 <= fVar4)) && (fVar3 <= fVar4)) {
    param_1->pad_0x0[0] = 0;
    param_2->pad_0x0[0] = 0;
    return;
  }
  param_1->pad_0x0[0] = 1;
  param_2->pad_0x0[0] = 0;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels2<0,0,1>
// Address: 1005e420   Size: 724 bytes
// Mangled: ??$TransformPixels2@$0A@$0A@$00@TransformEffect@ImagingEngine@@AAEXPAVImageBuffer@1@0ABVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels2<0,0,1>(class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class ImagingEngine::Transform
   const &,enum API::IImageBuffer::PixelFormat,enum API::IImageBuffer::PixelFormat) */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels2<0,0,1>
          (TransformEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  int iVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  InstructionSet IVar4;
  SystemImageWriter *pSVar5;
  SystemImageReader *pSVar6;
  SystemImageReader *local_50;
  SystemImageWriter *local_4c;
  TransformEffect *local_48;
  uint local_44;
  Transform *local_40;
  SystemImageReader_vtbl *local_3c;
  SystemImageReader_vtbl *local_38;
  RectT<ImagingEngine::IntegerTypes> local_34;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bfddd;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_40 = param_3;
  local_50 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_48 = this;
  local_14 = uVar3;
  ImageBuffer::GetSystemImageReader(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_50);
  pSVar6 = local_50;
  iVar1 = *(int *)&param_2->field_0x4;
  local_34.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_34.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_34.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_34.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  local_44 = *(uint *)((int)&local_50->field_0x8 + 4);
  switch(param_5) {
  case 0:
    local_38 = local_50[1].vftable;
    local_4c = (SystemImageWriter *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_4c);
    pSVar5 = local_4c;
    iVar1 = *(int *)&param_1->field_0x4;
    local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
    local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
    local_3c = *(SystemImageReader_vtbl **)((int)&local_4c->field_0x8 + 4);
    switch(param_4) {
    case 0:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0,1,2>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0,1,2>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0,1,3>
                  (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                   (PixelARGB8 *)local_38,&local_34,local_44,local_40);
      }
      break;
    case 3:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0,1,2>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0,1,2>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0,1,3>
                  (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                   (PixelARGB8 *)local_38,&local_34,local_44,local_40);
      }
    }
    break;
  default:
    goto switchD_1005e499_caseD_1;
  case 3:
    local_3c = local_50[1].vftable;
    local_4c = (SystemImageWriter *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_4c);
    pSVar5 = local_4c;
    iVar1 = *(int *)&param_1->field_0x4;
    local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
    local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
    local_38 = *(SystemImageReader_vtbl **)((int)&local_4c->field_0x8 + 4);
    switch(param_4) {
    case 0:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0,1,0>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0,1,0>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0,1,0>
                  (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                   (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
      }
      break;
    case 3:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0,1,0>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0,1,3>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0,1,3>
                  (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                   (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
      }
    }
  }
  pCVar2 = pSVar5->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar5,uVar3);
switchD_1005e499_caseD_1:
  pCVar2 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar6);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels2<1,0,1>
// Address: 1005e740   Size: 724 bytes
// Mangled: ??$TransformPixels2@$00$0A@$00@TransformEffect@ImagingEngine@@AAEXPAVImageBuffer@1@0ABVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels2<1,0,1>(class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class ImagingEngine::Transform
   const &,enum API::IImageBuffer::PixelFormat,enum API::IImageBuffer::PixelFormat) */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels2<1,0,1>
          (TransformEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  int iVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  InstructionSet IVar4;
  SystemImageWriter *pSVar5;
  SystemImageReader *pSVar6;
  SystemImageReader *local_50;
  SystemImageWriter *local_4c;
  TransformEffect *local_48;
  uint local_44;
  Transform *local_40;
  SystemImageReader_vtbl *local_3c;
  SystemImageReader_vtbl *local_38;
  RectT<ImagingEngine::IntegerTypes> local_34;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bfddd;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_40 = param_3;
  local_50 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_48 = this;
  local_14 = uVar3;
  ImageBuffer::GetSystemImageReader(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_50);
  pSVar6 = local_50;
  iVar1 = *(int *)&param_2->field_0x4;
  local_34.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_34.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_34.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_34.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  local_44 = *(uint *)((int)&local_50->field_0x8 + 4);
  switch(param_5) {
  case 0:
    local_38 = local_50[1].vftable;
    local_4c = (SystemImageWriter *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_4c);
    pSVar5 = local_4c;
    iVar1 = *(int *)&param_1->field_0x4;
    local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
    local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
    local_3c = *(SystemImageReader_vtbl **)((int)&local_4c->field_0x8 + 4);
    switch(param_4) {
    case 0:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,1,0>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,1,0>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,1,3>
                  (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                   (PixelARGB8 *)local_38,&local_34,local_44,local_40);
      }
      break;
    case 3:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,1,0>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,1,0>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,1,3>
                  (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                   (PixelARGB8 *)local_38,&local_34,local_44,local_40);
      }
    }
    break;
  default:
    goto switchD_1005e7b9_caseD_1;
  case 3:
    local_3c = local_50[1].vftable;
    local_4c = (SystemImageWriter *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_4c);
    pSVar5 = local_4c;
    iVar1 = *(int *)&param_1->field_0x4;
    local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
    local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
    local_38 = *(SystemImageReader_vtbl **)((int)&local_4c->field_0x8 + 4);
    switch(param_4) {
    case 0:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,1,0>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,1,0>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,1,0>
                  (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                   (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
      }
      break;
    case 3:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,1,0>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,1,3>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,1,3>
                  (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                   (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
      }
    }
  }
  pCVar2 = pSVar5->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar5,uVar3);
switchD_1005e7b9_caseD_1:
  pCVar2 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar6);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels2<1,0,0>
// Address: 1005ea60   Size: 724 bytes
// Mangled: ??$TransformPixels2@$00$0A@$0A@@TransformEffect@ImagingEngine@@AAEXPAVImageBuffer@1@0ABVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels2<1,0,0>(class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class ImagingEngine::Transform
   const &,enum API::IImageBuffer::PixelFormat,enum API::IImageBuffer::PixelFormat) */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels2<1,0,0>
          (TransformEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  int iVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  InstructionSet IVar4;
  SystemImageWriter *pSVar5;
  SystemImageReader *pSVar6;
  SystemImageReader *local_50;
  SystemImageWriter *local_4c;
  TransformEffect *local_48;
  uint local_44;
  Transform *local_40;
  SystemImageReader_vtbl *local_3c;
  SystemImageReader_vtbl *local_38;
  RectT<ImagingEngine::IntegerTypes> local_34;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bfddd;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_40 = param_3;
  local_50 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_48 = this;
  local_14 = uVar3;
  ImageBuffer::GetSystemImageReader(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_50);
  pSVar6 = local_50;
  iVar1 = *(int *)&param_2->field_0x4;
  local_34.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_34.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_34.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_34.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  local_44 = *(uint *)((int)&local_50->field_0x8 + 4);
  switch(param_5) {
  case 0:
    local_38 = local_50[1].vftable;
    local_4c = (SystemImageWriter *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_4c);
    pSVar5 = local_4c;
    iVar1 = *(int *)&param_1->field_0x4;
    local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
    local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
    local_3c = *(SystemImageReader_vtbl **)((int)&local_4c->field_0x8 + 4);
    switch(param_4) {
    case 0:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,0,2>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,0,2>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,0,3>
                  (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                   (PixelARGB8 *)local_38,&local_34,local_44,local_40);
      }
      break;
    case 3:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,0,2>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,0,2>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,0,3>
                  (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                   (PixelARGB8 *)local_38,&local_34,local_44,local_40);
      }
    }
    break;
  default:
    goto switchD_1005ead9_caseD_1;
  case 3:
    local_3c = local_50[1].vftable;
    local_4c = (SystemImageWriter *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_4c);
    pSVar5 = local_4c;
    iVar1 = *(int *)&param_1->field_0x4;
    local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
    local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
    local_38 = *(SystemImageReader_vtbl **)((int)&local_4c->field_0x8 + 4);
    switch(param_4) {
    case 0:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,0,0>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,0,0>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,0,0>
                  (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                   (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
      }
      break;
    case 3:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,0,0>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,0,3>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,0,3>
                  (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                   (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
      }
    }
  }
  pCVar2 = pSVar5->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar5,uVar3);
switchD_1005ead9_caseD_1:
  pCVar2 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar6);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels2<2,0,1>
// Address: 1005ed80   Size: 724 bytes
// Mangled: ??$TransformPixels2@$01$0A@$00@TransformEffect@ImagingEngine@@AAEXPAVImageBuffer@1@0ABVTransform@1@W4PixelFormat@IImageBuffer@API@@2@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels2<2,0,1>(class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class ImagingEngine::Transform
   const &,enum API::IImageBuffer::PixelFormat,enum API::IImageBuffer::PixelFormat) */

void __thiscall
ImagingEngine::TransformEffect::TransformPixels2<2,0,1>
          (TransformEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,Transform *param_3,
          PixelFormat param_4,PixelFormat param_5)

{
  int iVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  InstructionSet IVar4;
  SystemImageWriter *pSVar5;
  SystemImageReader *pSVar6;
  SystemImageReader *local_50;
  SystemImageWriter *local_4c;
  TransformEffect *local_48;
  uint local_44;
  Transform *local_40;
  SystemImageReader_vtbl *local_3c;
  SystemImageReader_vtbl *local_38;
  RectT<ImagingEngine::IntegerTypes> local_34;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bfddd;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_40 = param_3;
  local_50 = (SystemImageReader *)0x0;
  local_8 = 0;
  local_48 = this;
  local_14 = uVar3;
  ImageBuffer::GetSystemImageReader(param_2,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_50);
  pSVar6 = local_50;
  iVar1 = *(int *)&param_2->field_0x4;
  local_34.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_34.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_34.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_34.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  local_44 = *(uint *)((int)&local_50->field_0x8 + 4);
  switch(param_5) {
  case 0:
    local_38 = local_50[1].vftable;
    local_4c = (SystemImageWriter *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_4c);
    pSVar5 = local_4c;
    iVar1 = *(int *)&param_1->field_0x4;
    local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
    local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
    local_3c = *(SystemImageReader_vtbl **)((int)&local_4c->field_0x8 + 4);
    switch(param_4) {
    case 0:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,0,1,2>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,0,1,2>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,0,1,2>
                  (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                   (PixelARGB8 *)local_38,&local_34,local_44,local_40);
      }
      break;
    case 3:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0,1,0>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0,1,0>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                     (PixelARGB8 *)local_38,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0,1,0>
                  (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_3c,
                   (PixelARGB8 *)local_38,&local_34,local_44,local_40);
      }
    }
    break;
  default:
    goto switchD_1005edf9_caseD_1;
  case 3:
    local_3c = local_50[1].vftable;
    local_4c = (SystemImageWriter *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    ImageBuffer::GetSystemImageWriter(param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_4c);
    pSVar5 = local_4c;
    iVar1 = *(int *)&param_1->field_0x4;
    local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
    local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
    local_38 = *(SystemImageReader_vtbl **)((int)&local_4c->field_0x8 + 4);
    switch(param_4) {
    case 0:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,0,1,0>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,0,1,0>
                    (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,0,1,0>
                  (local_48,(PixelARGB8 *)pSVar5[1].vftable,&local_24,(uint)local_38,
                   (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
      }
      break;
    case 3:
      IVar4 = GetBestInstructionSet();
      if ((int)IVar4 < 3) {
        IVar4 = GetBestInstructionSet();
        if ((int)IVar4 < 2) {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0,1,0>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
        else {
          TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0,1,0>
                    (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                     (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
        }
      }
      else {
        TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0,1,0>
                  (local_48,(PixelABGR32F *)pSVar5[1].vftable,&local_24,(uint)local_38,
                   (PixelABGR32F *)local_3c,&local_34,local_44,local_40);
      }
    }
  }
  pCVar2 = pSVar5->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar5,uVar3);
switchD_1005edf9_caseD_1:
  pCVar2 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar6);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0,1,3>
// Address: 1005f0a0   Size: 822 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$0A@$0A@$00$02@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,0,1,3>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0,1,3>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  uint uVar1;
  PixelARGB8 *pPVar2;
  PixelARGB8 *pPVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 in_FPUControlWord;
  Transform *pTVar7;
  float fVar8;
  undefined4 local_9c;
  PixelARGB8 *local_98;
  uint local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  PixelARGB8 *local_7c;
  RectT<ImagingEngine::IntegerTypes> *local_78;
  int local_74;
  Transform *local_70;
  Transform *local_6c;
  int local_68;
  PixelARGB8 *local_64;
  int local_60;
  uint local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_40;
  float local_24;
  float local_20;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bfe1d;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_7c = param_1;
  local_78 = param_2;
  local_98 = param_4;
  local_94 = param_6;
  local_6c = param_7;
  local_60 = CONCAT22(local_60._2_2_,in_FPUControlWord);
  local_64 = (PixelARGB8 *)CONCAT22(local_64._2_2_,in_FPUControlWord);
  local_58 = CONCAT22(local_58._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = 0;
  Transform::GetInverse(param_7,(Transform *)&local_54);
  local_70 = *(Transform **)param_5->pad_0x0;
  uVar5 = *(uint *)&param_5->field_0x8;
  uVar1 = *(uint *)param_5->pad_0x0;
  local_58 = uVar5 - uVar1;
  local_9c = 0;
  uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
  if (((-2 < (int)uVar5) && (((uVar5 < 0x80000000 || (0x7fffffff < local_58)) && ((int)uVar5 < 1))))
     && (((int)uVar5 < 0 || (local_58 < 0x80000000)))) {
    uVar5 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar1 = *(uint *)(param_5->pad_0x0 + 4);
    local_5c = uVar5 - uVar1;
    uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
    if ((-2 < (int)uVar5) &&
       (((uVar5 < 0x80000000 || (0x7fffffff < local_5c)) &&
        (((int)uVar5 < 1 && (((int)uVar5 < 0 || (local_5c < 0x80000000)))))))) {
      local_88 = (float)(int)local_70 + 0.5;
      local_8c = (float)(int)uVar1 + 0.5;
      Transform::PreservesRectangles(local_6c);
      local_74 = *(int *)(local_78->pad_0x0 + 4);
      if (local_74 < *(int *)((int)&local_78->field_0x8 + 4)) {
        iVar4 = *(int *)&local_78->field_0x8;
        do {
          local_64 = local_7c;
          iVar6 = *(int *)local_78->pad_0x0;
          fVar8 = (((float)iVar6 + 0.5) * local_54 + local_44 * ((float)local_74 + 0.5) + local_24)
                  - local_88;
          pTVar7 = (Transform *)
                   ((((float)iVar6 + 0.5) * local_50 + ((float)local_74 + 0.5) * local_40 + local_20
                    ) - local_8c);
          if (iVar6 < iVar4) {
            local_80 = fVar8;
            local_84 = fVar8;
            local_6c = pTVar7;
            local_70 = pTVar7;
            do {
              pPVar2 = local_64;
              local_60 = (int)ROUND(fVar8 + 0.5);
              local_90 = (float)pTVar7 + 0.5;
              local_68 = (int)ROUND((float)pTVar7 + 0.5);
              if ((((local_60 < 0) || ((int)local_58 <= local_60)) || (local_68 < 0)) ||
                 ((int)local_5c <= local_68)) {
                pPVar3 = (PixelARGB8 *)&local_9c;
              }
              else {
                pPVar3 = local_98 + (local_68 * local_94 + local_60) * 4;
              }
              iVar6 = iVar6 + 1;
              fVar8 = local_54 + fVar8;
              pTVar7 = (Transform *)(local_50 + (float)pTVar7);
              local_64 = local_64 + 4;
              *(undefined4 *)pPVar2 = *(undefined4 *)pPVar3;
              iVar4 = *(int *)&local_78->field_0x8;
              local_80 = fVar8;
              local_84 = fVar8;
              local_6c = pTVar7;
              local_70 = pTVar7;
            } while (iVar6 < iVar4);
          }
          local_74 = local_74 + 1;
          local_7c = local_7c + param_3 * 4;
        } while (local_74 < *(int *)((int)&local_78->field_0x8 + 4));
      }
      local_58 = CONCAT22(local_58._2_2_,in_FPUControlWord);
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0,1,2>
// Address: 1005f3e0   Size: 853 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$0A@$0A@$00$01@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,0,1,2>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,0,1,2>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  uint uVar1;
  PixelARGB8 *pPVar2;
  int iVar3;
  uint uVar4;
  undefined2 in_FPUControlWord;
  float fVar5;
  Transform *pTVar6;
  undefined4 local_a0;
  PixelARGB8 *local_9c;
  uint local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  PixelARGB8 *local_7c;
  RectT<ImagingEngine::IntegerTypes> *local_78;
  PixelARGB8 *local_74;
  int local_70;
  int local_6c;
  Transform *local_68;
  Transform *local_64;
  uint local_60;
  int local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_40;
  float local_24;
  float local_20;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bfe5d;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_74 = param_1;
  local_78 = param_2;
  local_9c = param_4;
  local_98 = param_6;
  local_64 = param_7;
  local_5c = CONCAT22(local_5c._2_2_,in_FPUControlWord);
  local_70 = CONCAT22(local_70._2_2_,in_FPUControlWord);
  local_58 = CONCAT22(local_58._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = 0;
  Transform::GetInverse(param_7,(Transform *)&local_54);
  local_68 = *(Transform **)param_5->pad_0x0;
  uVar4 = *(uint *)&param_5->field_0x8;
  uVar1 = *(uint *)param_5->pad_0x0;
  local_58 = uVar4 - uVar1;
  local_a0 = 0;
  uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
  if (((-2 < (int)uVar4) && (((uVar4 < 0x80000000 || (0x7fffffff < local_58)) && ((int)uVar4 < 1))))
     && (((int)uVar4 < 0 || (local_58 < 0x80000000)))) {
    uVar4 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar1 = *(uint *)(param_5->pad_0x0 + 4);
    local_60 = uVar4 - uVar1;
    uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
    if ((-2 < (int)uVar4) &&
       (((uVar4 < 0x80000000 || (0x7fffffff < local_60)) &&
        (((int)uVar4 < 1 && (((int)uVar4 < 0 || (local_60 < 0x80000000)))))))) {
      local_8c = (float)(int)local_68 + 0.5;
      local_90 = (float)(int)uVar1 + 0.5;
      Transform::PreservesRectangles(local_64);
      local_6c = *(int *)(local_78->pad_0x0 + 4);
      if (local_6c < *(int *)((int)&local_78->field_0x8 + 4)) {
        iVar3 = *(int *)&local_78->field_0x8;
        do {
          local_80 = *(int *)local_78->pad_0x0;
          local_7c = local_74;
          fVar5 = (local_54 * ((float)local_80 + 0.5) + ((float)local_6c + 0.5) * local_44 +
                  local_24) - local_8c;
          pTVar6 = (Transform *)
                   ((local_40 * ((float)local_6c + 0.5) + local_50 * ((float)local_80 + 0.5) +
                    local_20) - local_90);
          if (local_80 < iVar3) {
            local_84 = fVar5;
            local_88 = fVar5;
            local_64 = pTVar6;
            local_68 = pTVar6;
            do {
              local_70 = (int)ROUND(fVar5 + 0.5);
              local_94 = (float)pTVar6 + 0.5;
              local_5c = (int)ROUND((float)pTVar6 + 0.5);
              if ((((local_70 < 0) || ((int)local_58 <= local_70)) || (local_5c < 0)) ||
                 ((int)local_60 <= local_5c)) {
                pPVar2 = (PixelARGB8 *)&local_a0;
              }
              else {
                pPVar2 = local_9c + (local_98 * local_5c + local_70) * 4;
              }
              fVar5 = local_54 + fVar5;
              pTVar6 = (Transform *)(local_50 + (float)pTVar6);
              *(undefined4 *)local_7c = *(undefined4 *)pPVar2;
              iVar3 = *(int *)&local_78->field_0x8;
              local_80 = local_80 + 1;
              local_7c = local_7c + 4;
              local_84 = fVar5;
              local_88 = fVar5;
              local_64 = pTVar6;
              local_68 = pTVar6;
            } while (local_80 < iVar3);
          }
          local_6c = local_6c + 1;
          local_74 = local_74 + param_3 * 4;
        } while (local_6c < *(int *)((int)&local_78->field_0x8 + 4));
      }
      local_58 = CONCAT22(local_58._2_2_,in_FPUControlWord);
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0,1,3>
// Address: 1005f740   Size: 880 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$0A@$00$02@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelARGB8@1@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,0,1,3>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0,1,3>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  uint uVar3;
  PixelARGB8 *pPVar4;
  uint uVar5;
  undefined2 in_FPUControlWord;
  Transform *pTVar6;
  float fVar7;
  undefined4 local_9c;
  PixelARGB8 *local_98;
  uint local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  PixelABGR32F *local_78;
  RectT<ImagingEngine::IntegerTypes> *local_74;
  PixelABGR32F *local_70;
  Transform *local_6c;
  Transform *local_68;
  int local_64;
  uint local_60;
  int local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_40;
  float local_24;
  float local_20;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bfe9d;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_70 = param_1;
  local_74 = param_2;
  local_98 = param_4;
  local_94 = param_6;
  local_68 = param_7;
  local_5c = CONCAT22(local_5c._2_2_,in_FPUControlWord);
  local_64 = CONCAT22(local_64._2_2_,in_FPUControlWord);
  local_58 = CONCAT22(local_58._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = 0;
  Transform::GetInverse(param_7,(Transform *)&local_54);
  local_6c = *(Transform **)param_5->pad_0x0;
  uVar3 = *(uint *)&param_5->field_0x8;
  uVar5 = *(uint *)param_5->pad_0x0;
  local_58 = uVar3 - uVar5;
  local_9c = 0;
  uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar3 < uVar5);
  if (((-2 < (int)uVar3) && (((uVar3 < 0x80000000 || (0x7fffffff < local_58)) && ((int)uVar3 < 1))))
     && (((int)uVar3 < 0 || (local_58 < 0x80000000)))) {
    local_60 = *(uint *)(param_5->pad_0x0 + 4);
    uVar3 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar5 = uVar3 - local_60;
    uVar3 = (((int)uVar3 >> 0x1f) - ((int)local_60 >> 0x1f)) - (uint)(uVar3 < local_60);
    if ((-2 < (int)uVar3) &&
       (((uVar3 < 0x80000000 || (0x7fffffff < uVar5)) &&
        (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar5 < 0x80000000)))))))) {
      local_88 = (float)(int)local_6c + 0.5;
      local_8c = (float)(int)local_60 + 0.5;
      Transform::PreservesRectangles(local_68);
      local_64 = *(int *)(local_74->pad_0x0 + 4);
      if (*(int *)(local_74->pad_0x0 + 4) < *(int *)((int)&local_74->field_0x8 + 4)) {
        iVar2 = *(int *)&local_74->field_0x8;
        do {
          local_7c = *(int *)local_74->pad_0x0;
          local_78 = local_70;
          fVar7 = (((float)local_64 + 0.5) * local_44 + local_54 * ((float)local_7c + 0.5) +
                  local_24) - local_88;
          pTVar6 = (Transform *)
                   ((((float)local_64 + 0.5) * local_40 + local_50 * ((float)local_7c + 0.5) +
                    local_20) - local_8c);
          if (local_7c < iVar2) {
            local_80 = fVar7;
            local_84 = fVar7;
            local_68 = pTVar6;
            local_6c = pTVar6;
            do {
              pPVar1 = local_78;
              local_60 = (uint)ROUND(fVar7 + 0.5);
              local_90 = (float)pTVar6 + 0.5;
              local_5c = (int)ROUND((float)pTVar6 + 0.5);
              if (((((int)local_60 < 0) || ((int)local_58 <= (int)local_60)) || (local_5c < 0)) ||
                 ((int)uVar5 <= local_5c)) {
                pPVar4 = (PixelARGB8 *)&local_9c;
              }
              else {
                pPVar4 = local_98 + (local_94 * local_5c + local_60) * 4;
              }
              fVar7 = local_54 + fVar7;
              local_78 = local_78 + 0x10;
              pTVar6 = (Transform *)(local_50 + (float)pTVar6);
              local_80 = fVar7;
              *(undefined4 *)(pPVar1 + 0xc) = (&DAT_10012640)[(byte)pPVar4[3]];
              local_84 = fVar7;
              local_68 = pTVar6;
              local_6c = pTVar6;
              *(undefined4 *)pPVar1 = (&DAT_10012640)[(byte)pPVar4[2]];
              *(undefined4 *)(pPVar1 + 4) = (&DAT_10012640)[(byte)pPVar4[1]];
              *(undefined4 *)(pPVar1 + 8) = (&DAT_10012640)[(byte)*pPVar4];
              iVar2 = *(int *)&local_74->field_0x8;
              local_7c = local_7c + 1;
            } while (local_7c < iVar2);
          }
          local_64 = local_64 + 1;
          local_70 = local_70 + param_3 * 0x10;
        } while (local_64 < *(int *)((int)&local_74->field_0x8 + 4));
      }
      local_58 = CONCAT22(local_58._2_2_,in_FPUControlWord);
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0,1,2>
// Address: 1005fac0   Size: 864 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$0A@$00$01@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelARGB8@1@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,0,1,2>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,0,1,2>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  uint uVar3;
  PixelARGB8 *pPVar4;
  uint uVar5;
  undefined2 in_FPUControlWord;
  Transform *pTVar6;
  float fVar7;
  undefined4 local_9c;
  PixelARGB8 *local_98;
  uint local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  PixelABGR32F *local_78;
  RectT<ImagingEngine::IntegerTypes> *local_74;
  PixelABGR32F *local_70;
  Transform *local_6c;
  Transform *local_68;
  int local_64;
  uint local_60;
  int local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_40;
  float local_24;
  float local_20;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bfe9d;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_70 = param_1;
  local_74 = param_2;
  local_98 = param_4;
  local_94 = param_6;
  local_68 = param_7;
  local_5c = CONCAT22(local_5c._2_2_,in_FPUControlWord);
  local_64 = CONCAT22(local_64._2_2_,in_FPUControlWord);
  local_58 = CONCAT22(local_58._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = 0;
  Transform::GetInverse(param_7,(Transform *)&local_54);
  local_6c = *(Transform **)param_5->pad_0x0;
  uVar3 = *(uint *)&param_5->field_0x8;
  uVar5 = *(uint *)param_5->pad_0x0;
  local_58 = uVar3 - uVar5;
  local_9c = 0;
  uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar3 < uVar5);
  if (((-2 < (int)uVar3) && (((uVar3 < 0x80000000 || (0x7fffffff < local_58)) && ((int)uVar3 < 1))))
     && (((int)uVar3 < 0 || (local_58 < 0x80000000)))) {
    local_60 = *(uint *)(param_5->pad_0x0 + 4);
    uVar3 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar5 = uVar3 - local_60;
    uVar3 = (((int)uVar3 >> 0x1f) - ((int)local_60 >> 0x1f)) - (uint)(uVar3 < local_60);
    if ((-2 < (int)uVar3) &&
       (((uVar3 < 0x80000000 || (0x7fffffff < uVar5)) &&
        (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar5 < 0x80000000)))))))) {
      local_88 = (float)(int)local_6c + 0.5;
      local_8c = (float)(int)local_60 + 0.5;
      Transform::PreservesRectangles(local_68);
      local_64 = *(int *)(local_74->pad_0x0 + 4);
      if (*(int *)(local_74->pad_0x0 + 4) < *(int *)((int)&local_74->field_0x8 + 4)) {
        iVar2 = *(int *)&local_74->field_0x8;
        do {
          local_7c = *(int *)local_74->pad_0x0;
          local_78 = local_70;
          fVar7 = (((float)local_7c + 0.5) * local_54 + ((float)local_64 + 0.5) * local_44 +
                  local_24) - local_88;
          pTVar6 = (Transform *)
                   ((((float)local_7c + 0.5) * local_50 + ((float)local_64 + 0.5) * local_40 +
                    local_20) - local_8c);
          if (local_7c < iVar2) {
            local_80 = fVar7;
            local_84 = fVar7;
            local_68 = pTVar6;
            local_6c = pTVar6;
            do {
              pPVar1 = local_78;
              local_60 = (uint)ROUND(fVar7 + 0.5);
              local_90 = (float)pTVar6 + 0.5;
              local_5c = (int)ROUND((float)pTVar6 + 0.5);
              if (((((int)local_60 < 0) || ((int)local_58 <= (int)local_60)) || (local_5c < 0)) ||
                 ((int)uVar5 <= local_5c)) {
                pPVar4 = (PixelARGB8 *)&local_9c;
              }
              else {
                pPVar4 = local_98 + (local_94 * local_5c + local_60) * 4;
              }
              fVar7 = local_54 + fVar7;
              local_78 = local_78 + 0x10;
              pTVar6 = (Transform *)(local_50 + (float)pTVar6);
              local_80 = fVar7;
              *(undefined4 *)(pPVar1 + 0xc) = (&DAT_10012640)[(byte)pPVar4[3]];
              local_84 = fVar7;
              local_68 = pTVar6;
              local_6c = pTVar6;
              *(undefined4 *)pPVar1 = (&DAT_10012640)[(byte)pPVar4[2]];
              *(undefined4 *)(pPVar1 + 4) = (&DAT_10012640)[(byte)pPVar4[1]];
              *(undefined4 *)(pPVar1 + 8) = (&DAT_10012640)[(byte)*pPVar4];
              iVar2 = *(int *)&local_74->field_0x8;
              local_7c = local_7c + 1;
            } while (local_7c < iVar2);
          }
          local_64 = local_64 + 1;
          local_70 = local_70 + param_3 * 0x10;
        } while (local_64 < *(int *)((int)&local_74->field_0x8 + 4));
      }
      local_58 = CONCAT22(local_58._2_2_,in_FPUControlWord);
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0,1,0>
// Address: 1005fe30   Size: 1128 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$0A@$00$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelABGR32F@1@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,0,1,0>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,0,1,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  PixelABGR32F *pPVar8;
  PixelARGB8 *pPVar9;
  float fVar10;
  float fVar11;
  PixelARGB8 *local_a4;
  int local_9c;
  int local_98;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_50;
  float local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101bfee0;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_a4 = param_1;
  local_14 = 0;
  Transform::GetInverse(param_7,(Transform *)&local_80);
  iVar3 = *(int *)param_5->pad_0x0;
  uVar6 = *(uint *)&param_5->field_0x8;
  uVar7 = *(uint *)param_5->pad_0x0;
  uVar1 = uVar6 - uVar7;
  local_34 = 0;
  uVar6 = (((int)uVar6 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7);
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  if (((-2 < (int)uVar6) && (((uVar6 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar6 < 1)))) &&
     (((int)uVar6 < 0 || (uVar1 < 0x80000000)))) {
    uVar7 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar4 = *(uint *)(param_5->pad_0x0 + 4);
    uVar6 = uVar7 - uVar4;
    uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar7 < uVar4);
    if ((-2 < (int)uVar7) &&
       (((uVar7 < 0x80000000 || (0x7fffffff < uVar6)) &&
        (((int)uVar7 < 1 && (((int)uVar7 < 0 || (uVar6 < 0x80000000)))))))) {
      Transform::PreservesRectangles(param_7);
      local_9c = *(int *)(param_2->pad_0x0 + 4);
      if (local_9c < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar5 = *(int *)&param_2->field_0x8;
        do {
          local_98 = *(int *)param_2->pad_0x0;
          fVar10 = (local_80 * ((float)local_98 + 0.5) + ((float)local_9c + 0.5) * local_70 +
                   local_50) - ((float)iVar3 + 0.5);
          fVar11 = (local_7c * ((float)local_98 + 0.5) + local_6c * ((float)local_9c + 0.5) +
                   local_4c) - ((float)(int)uVar4 + 0.5);
          if (local_98 < iVar5) {
            pPVar9 = local_a4;
            do {
              iVar5 = (int)ROUND(fVar10 + 0.5);
              iVar2 = (int)ROUND(fVar11 + 0.5);
              if ((((iVar5 < 0) || ((int)uVar1 <= iVar5)) || (iVar2 < 0)) || ((int)uVar6 <= iVar2))
              {
                pPVar8 = (PixelABGR32F *)&local_40;
              }
              else {
                pPVar8 = param_4 + (param_6 * iVar2 + iVar5) * 0x10;
              }
              uVar7 = (uint)ROUND(*(float *)(pPVar8 + 0xc) * 255.0 + 0.5);
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (uint)(byte)((*(float *)(pPVar8 + 0xc) <= 0.0) - 1);
              }
              pPVar9[3] = SUB41(uVar7,0);
              uVar7 = (uint)ROUND(*(float *)pPVar8 * 255.0 + 0.5);
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (uint)(byte)((*(float *)pPVar8 <= 0.0) - 1);
              }
              pPVar9[2] = SUB41(uVar7,0);
              uVar7 = (uint)ROUND(*(float *)(pPVar8 + 4) * 255.0 + 0.5);
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (uint)(byte)((*(float *)(pPVar8 + 4) <= 0.0) - 1);
              }
              pPVar9[1] = SUB41(uVar7,0);
              uVar7 = (uint)ROUND(*(float *)(pPVar8 + 8) * 255.0 + 0.5);
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (uint)(byte)((*(float *)(pPVar8 + 8) <= 0.0) - 1);
              }
              fVar10 = fVar10 + local_80;
              *pPVar9 = SUB41(uVar7,0);
              fVar11 = fVar11 + local_7c;
              local_98 = local_98 + 1;
              iVar5 = *(int *)&param_2->field_0x8;
              pPVar9 = pPVar9 + 4;
            } while (local_98 < iVar5);
          }
          local_9c = local_9c + 1;
          local_a4 = local_a4 + param_3 * 4;
        } while (local_9c < *(int *)((int)&param_2->field_0x8 + 4));
      }
      ExceptionList = local_1c;
      __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0,1,3>
// Address: 100602a0   Size: 951 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$0A@$0A@$00$02@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,0,1,3>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,class
   ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0,1,3>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  PixelABGR32F *pPVar10;
  undefined1 auVar11 [16];
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int local_b0;
  PixelABGR32F *local_ac;
  PixelABGR32F *local_a4;
  int local_a0;
  float local_98;
  float local_90;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_50;
  float local_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101bff1d;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_a4 = param_1;
  local_14 = 0;
  Transform::GetInverse(param_7,(Transform *)&local_80);
  iVar3 = *(int *)param_5->pad_0x0;
  uVar8 = *(uint *)&param_5->field_0x8;
  uVar9 = *(uint *)param_5->pad_0x0;
  uVar1 = uVar8 - uVar9;
  uStack_34 = 0;
  uVar8 = (((int)uVar8 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar8 < uVar9);
  uStack_38 = 0;
  uStack_3c = 0;
  local_40 = 0;
  if (((-2 < (int)uVar8) && (((uVar8 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar8 < 1)))) &&
     (((int)uVar8 < 0 || (uVar1 < 0x80000000)))) {
    uVar9 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar4 = *(uint *)(param_5->pad_0x0 + 4);
    uVar8 = uVar9 - uVar4;
    uVar9 = (((int)uVar9 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar9 < uVar4);
    if ((-2 < (int)uVar9) &&
       (((uVar9 < 0x80000000 || (0x7fffffff < uVar8)) &&
        (((int)uVar9 < 1 && (((int)uVar9 < 0 || (uVar8 < 0x80000000)))))))) {
      Transform::PreservesRectangles(param_7);
      local_a0 = *(int *)(param_2->pad_0x0 + 4);
      if (local_a0 < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar7 = *(int *)&param_2->field_0x8;
        do {
          local_b0 = *(int *)param_2->pad_0x0;
          local_ac = local_a4;
          local_98 = (((float)local_a0 + 0.5) * local_70 + ((float)local_b0 + 0.5) * local_80 +
                     local_50) - ((float)iVar3 + 0.5);
          local_90 = (((float)local_b0 + 0.5) * local_7c + ((float)local_a0 + 0.5) * local_6c +
                     local_4c) - ((float)(int)uVar4 + 0.5);
          if (local_b0 < iVar7) {
            auVar11 = ZEXT416((uint)local_98);
            uVar14 = 0;
            uVar15 = 0;
            do {
              iVar7 = (int)ROUND(local_98 + 0.5);
              iVar2 = (int)ROUND(local_90 + 0.5);
              fVar6 = local_98;
              uVar12 = 0;
              uVar13 = 0;
              if (iVar7 < 0) {
LAB_1006058e:
                local_98 = fVar6;
                pPVar10 = (PixelABGR32F *)&local_40;
              }
              else {
                fVar6 = auVar11._0_4_;
                uVar12 = auVar11._8_4_;
                uVar13 = auVar11._12_4_;
                if ((((int)uVar1 <= iVar7) ||
                    (fVar6 = local_98, uVar12 = uVar14, uVar13 = uVar15, iVar2 < 0)) ||
                   ((int)uVar8 <= iVar2)) goto LAB_1006058e;
                uVar12 = 0;
                uVar13 = 0;
                pPVar10 = param_4 + (param_6 * iVar2 + iVar7) * 0x10;
              }
              uVar14 = *(undefined4 *)(pPVar10 + 4);
              uVar15 = *(undefined4 *)(pPVar10 + 8);
              uVar5 = *(undefined4 *)(pPVar10 + 0xc);
              local_98 = local_98 + local_80;
              local_90 = local_7c + local_90;
              *(undefined4 *)local_ac = *(undefined4 *)pPVar10;
              *(undefined4 *)(local_ac + 4) = uVar14;
              *(undefined4 *)(local_ac + 8) = uVar15;
              *(undefined4 *)(local_ac + 0xc) = uVar5;
              iVar7 = *(int *)&param_2->field_0x8;
              local_b0 = local_b0 + 1;
              auVar11._4_4_ = 0;
              auVar11._0_4_ = local_98;
              auVar11._8_4_ = uVar12;
              auVar11._12_4_ = uVar13;
              uVar14 = uVar12;
              uVar15 = uVar13;
              local_ac = local_ac + 0x10;
            } while (local_b0 < iVar7);
          }
          local_a0 = local_a0 + 1;
          local_a4 = local_a4 + param_3 * 0x10;
        } while (local_a0 < *(int *)((int)&param_2->field_0x8 + 4));
      }
      ExceptionList = local_1c;
      __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0,1,0>
// Address: 10060660   Size: 956 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$0A@$0A@$00$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,0,1,0>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,class
   ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  PixelABGR32F *pPVar11;
  int local_b4;
  PixelABGR32F *local_b0;
  PixelABGR32F *local_a4;
  int local_a0;
  float local_90;
  float local_88;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_50;
  float local_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101bff1d;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_a4 = param_1;
  local_14 = 0;
  Transform::GetInverse(param_7,(Transform *)&local_80);
  iVar3 = *(int *)param_5->pad_0x0;
  uVar9 = *(uint *)&param_5->field_0x8;
  uVar10 = *(uint *)param_5->pad_0x0;
  uVar1 = uVar9 - uVar10;
  uStack_34 = 0;
  uVar9 = (((int)uVar9 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar9 < uVar10);
  uStack_38 = 0;
  uStack_3c = 0;
  local_40 = 0;
  if (((-2 < (int)uVar9) && (((uVar9 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar9 < 1)))) &&
     (((int)uVar9 < 0 || (uVar1 < 0x80000000)))) {
    uVar10 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar4 = *(uint *)(param_5->pad_0x0 + 4);
    uVar9 = uVar10 - uVar4;
    uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar10 < uVar4);
    if ((-2 < (int)uVar10) &&
       (((uVar10 < 0x80000000 || (0x7fffffff < uVar9)) &&
        (((int)uVar10 < 1 && (((int)uVar10 < 0 || (uVar9 < 0x80000000)))))))) {
      Transform::PreservesRectangles(param_7);
      local_a0 = *(int *)(param_2->pad_0x0 + 4);
      if (local_a0 < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar8 = *(int *)&param_2->field_0x8;
        do {
          local_b4 = *(int *)param_2->pad_0x0;
          local_b0 = local_a4;
          local_90 = (((float)local_b4 + 0.5) * local_80 + ((float)local_a0 + 0.5) * local_70 +
                     local_50) - ((float)iVar3 + 0.5);
          local_88 = (local_7c * ((float)local_b4 + 0.5) + ((float)local_a0 + 0.5) * local_6c +
                     local_4c) - ((float)(int)uVar4 + 0.5);
          if (local_b4 < iVar8) {
            do {
              iVar8 = (int)ROUND(local_90 + 0.5);
              iVar2 = (int)ROUND(local_88 + 0.5);
              if ((((iVar8 < 0) || ((int)uVar1 <= iVar8)) || (iVar2 < 0)) || ((int)uVar9 <= iVar2))
              {
                pPVar11 = (PixelABGR32F *)&local_40;
              }
              else {
                pPVar11 = param_4 + (param_6 * iVar2 + iVar8) * 0x10;
              }
              uVar5 = *(undefined4 *)(pPVar11 + 4);
              uVar6 = *(undefined4 *)(pPVar11 + 8);
              uVar7 = *(undefined4 *)(pPVar11 + 0xc);
              local_b4 = local_b4 + 1;
              local_90 = local_80 + local_90;
              *(undefined4 *)local_b0 = *(undefined4 *)pPVar11;
              *(undefined4 *)(local_b0 + 4) = uVar5;
              *(undefined4 *)(local_b0 + 8) = uVar6;
              *(undefined4 *)(local_b0 + 0xc) = uVar7;
              iVar8 = *(int *)&param_2->field_0x8;
              local_88 = local_7c + local_88;
              local_b0 = local_b0 + 0x10;
            } while (local_b4 < iVar8);
          }
          local_a0 = local_a0 + 1;
          local_a4 = local_a4 + param_3 * 0x10;
        } while (local_a0 < *(int *)((int)&param_2->field_0x8 + 4));
      }
      ExceptionList = local_1c;
      __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,1,3>
// Address: 10060a30   Size: 1846 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$00$0A@$00$02@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1,0,1,3>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,1,3>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  int iVar1;
  ulonglong uVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  RectT<ImagingEngine::IntegerTypes> *pRVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  undefined1 auVar9 [15];
  undefined1 auVar10 [14];
  undefined1 auVar11 [15];
  undefined1 auVar12 [14];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  uint3 uVar15;
  undefined1 auVar16 [15];
  uint3 uVar17;
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [14];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  unkuint9 Var26;
  undefined1 auVar27 [11];
  undefined1 auVar28 [11];
  undefined1 auVar29 [13];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [12];
  uint6 uVar34;
  undefined1 auVar35 [12];
  PixelARGB8 *pPVar36;
  int iVar37;
  PixelARGB8 *pPVar38;
  int iVar39;
  uint uVar40;
  int iVar41;
  PixelARGB8 *pPVar42;
  PixelARGB8 *unaff_EDI;
  undefined2 in_FPUControlWord;
  float fVar43;
  float fVar44;
  float fVar45;
  ushort uVar51;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  ushort uVar58;
  float fVar59;
  float fVar60;
  undefined1 auVar61 [16];
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar68;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float fVar69;
  float fVar70;
  int local_ac;
  undefined4 local_a8;
  int local_a4;
  RectT<ImagingEngine::IntegerTypes> *local_a0;
  PixelARGB8 *local_9c;
  int local_98;
  Transform *local_90;
  PixelARGB8 *local_8c;
  PixelARGB8 *local_88;
  PixelARGB8 *local_84;
  float local_80;
  PixelARGB8 *local_7c;
  uint local_78;
  RectT<ImagingEngine::IntegerTypes> *local_74;
  uint local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  float local_38;
  float local_34;
  PixelARGB8 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101bff60;
  local_1c = ExceptionList;
  pPVar36 = (PixelARGB8 *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_9c = param_1;
  local_a0 = param_2;
  local_88 = param_4;
  local_74 = param_5;
  local_70 = param_6;
  local_90 = param_7;
  local_6c = CONCAT22(local_6c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_14 = 0;
  local_24 = pPVar36;
  Transform::GetInverse(param_7,(Transform *)&local_68);
  local_a8 = 0;
  local_80 = *(float *)local_74->pad_0x0;
  fVar59 = *(float *)&local_74->field_0x8;
  local_6c = (int)fVar59 - (int)local_80;
  uVar40 = (((int)fVar59 >> 0x1f) - ((int)local_80 >> 0x1f)) - (uint)((uint)fVar59 < (uint)local_80)
  ;
  if ((-2 < (int)uVar40) && ((uVar40 < 0x80000000 || (0x7fffffff < local_6c)))) {
    if (((int)uVar40 < 1) && (((int)uVar40 < 0 || (local_6c < 0x80000000)))) {
      pRVar3 = *(RectT<ImagingEngine::IntegerTypes> **)(local_74->pad_0x0 + 4);
      pRVar4 = *(RectT<ImagingEngine::IntegerTypes> **)((int)&local_74->field_0x8 + 4);
      local_78 = (int)pRVar4 - (int)pRVar3;
      uVar40 = (((int)pRVar4 >> 0x1f) - ((int)pRVar3 >> 0x1f)) - (uint)(pRVar4 < pRVar3);
      local_74 = pRVar3;
      if ((-2 < (int)uVar40) &&
         ((((uVar40 < 0x80000000 || (0x7fffffff < local_78)) && ((int)uVar40 < 1)) &&
          (((int)uVar40 < 0 || (local_78 < 0x80000000)))))) {
        fVar59 = (float)(int)local_80;
        iVar37 = local_6c - 1;
        iVar1 = local_78 - 1;
        Transform::PreservesRectangles(local_90);
        local_90 = *(Transform **)(local_a0->pad_0x0 + 4);
        if ((int)local_90 < *(int *)((int)&local_a0->field_0x8 + 4)) {
          iVar39 = *(int *)&local_a0->field_0x8;
          do {
            local_ac = *(int *)local_a0->pad_0x0;
            local_8c = local_9c;
            local_80 = (local_68 * ((float)local_ac + 0.5) + local_58 * ((float)(int)local_90 + 0.5)
                       + local_38) - (fVar59 + 0.5);
            auVar47 = ZEXT416((uint)local_80);
            local_74 = (RectT<ImagingEngine::IntegerTypes> *)
                       ((local_64 * ((float)local_ac + 0.5) +
                         local_54 * ((float)(int)local_90 + 0.5) + local_34) -
                       ((float)(int)pRVar3 + 0.5));
            if (local_ac < iVar39) {
              do {
                fVar70 = auVar47._0_4_;
                local_98 = (int)ROUND(fVar70);
                local_a4 = (int)ROUND((float)local_74);
                if (((local_98 < 0) || (iVar37 <= local_98)) ||
                   ((local_a4 < 0 || (iVar1 <= local_a4)))) {
                  if ((((-2 < local_98) && (local_98 < (int)local_6c)) && (-2 < local_a4)) &&
                     (local_a4 < (int)local_78)) {
                    local_84 = (PixelARGB8 *)(int)ROUND((float)local_74 + 0.5);
                    local_7c = (PixelARGB8 *)(int)ROUND(fVar70 + 0.5);
                    if (((-1 < (int)local_7c) && ((int)local_7c < (int)local_6c)) &&
                       ((-1 < (int)local_84 &&
                        (((int)local_84 < (int)local_78 &&
                         (local_88 + (int)(local_7c + (int)local_84 * local_70) * 4 !=
                          (PixelARGB8 *)0x0)))))) {
                      if ((local_98 < 0) || (local_a4 < 0)) {
                        local_7c = (PixelARGB8 *)0x0;
                      }
                      else {
                        local_7c = local_88 + (local_70 * local_a4 + local_98) * 4;
                      }
                      iVar39 = local_98 + 1;
                      if (((iVar39 < 0) || ((int)local_6c <= iVar39)) || (local_a4 < 0)) {
                        local_84 = (PixelARGB8 *)0x0;
                      }
                      else {
                        local_84 = local_88 + (local_70 * local_a4 + iVar39) * 4;
                      }
                      iVar41 = local_a4 + 1;
                      if (((local_98 < 0) || (iVar41 < 0)) || ((int)local_78 <= iVar41)) {
                        pPVar42 = (PixelARGB8 *)0x0;
                      }
                      else {
                        pPVar42 = local_88 + (iVar41 * local_70 + local_98) * 4;
                      }
                      if (((iVar39 < 0) || ((int)local_6c <= iVar39)) ||
                         ((iVar41 < 0 || ((int)local_78 <= iVar41)))) {
                        pPVar38 = (PixelARGB8 *)0x0;
                      }
                      else {
                        pPVar38 = local_88 + (iVar41 * local_70 + iVar39) * 4;
                      }
                      BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                                (pPVar42,pPVar38,(PixelARGB8 *)(fVar70 - (float)local_98),
                                 (PixelARGB8 *)((float)local_74 - (float)local_a4),(float)local_8c,
                                 (float)&local_a8,pPVar36,unaff_EDI);
                      goto LAB_10060f07;
                    }
                  }
                  *(undefined4 *)local_8c = local_a8;
                }
                else {
                  fVar70 = fVar70 - (float)local_98;
                  uVar2 = *(ulonglong *)(local_88 + (local_70 * local_a4 + local_98) * 4);
                  fVar60 = (float)local_74 - (float)local_a4;
                  auVar9._8_6_ = 0;
                  auVar9._0_8_ = uVar2;
                  auVar9[0xe] = (char)(uVar2 >> 0x38);
                  auVar13._8_4_ = 0;
                  auVar13._0_8_ = uVar2;
                  auVar13[0xc] = (char)(uVar2 >> 0x30);
                  auVar13._13_2_ = auVar9._13_2_;
                  uVar15 = auVar13._12_3_;
                  auVar16._8_4_ = 0;
                  auVar16._0_8_ = uVar2;
                  auVar16._12_3_ = uVar15;
                  auVar19._8_2_ = 0;
                  auVar19._0_8_ = uVar2;
                  auVar19[10] = (char)(uVar2 >> 0x28);
                  auVar19._11_4_ = auVar16._11_4_;
                  auVar22._8_2_ = 0;
                  auVar22._0_8_ = uVar2;
                  auVar22._10_5_ = auVar19._10_5_;
                  auVar24[8] = (char)(uVar2 >> 0x20);
                  auVar24._0_8_ = uVar2;
                  auVar24._9_6_ = auVar22._9_6_;
                  Var26 = CONCAT81((ulonglong)auVar24._8_7_ << 8,(char)(uVar2 >> 0x18));
                  auVar27._1_10_ = (unkuint10)Var26 << 8;
                  auVar27[0] = (char)(uVar2 >> 0x10);
                  auVar33[0xb] = 0;
                  auVar33._0_11_ = auVar27;
                  auVar29._1_12_ = auVar33 << 8;
                  auVar29[0] = (char)(uVar2 >> 8);
                  uVar58 = CONCAT11(0,(byte)uVar2);
                  auVar31._2_13_ = auVar29;
                  auVar31._0_2_ = uVar58;
                  uVar51 = (ushort)Var26;
                  auVar10._10_2_ = 0;
                  auVar10._0_10_ = auVar31._0_10_;
                  auVar10._12_2_ = uVar51;
                  uVar34 = CONCAT42(auVar10._10_4_,auVar27._0_2_);
                  fVar43 = (float)uVar58;
                  fVar48 = (float)(int)CONCAT82((ulonglong)uVar34 << 0x10,auVar29._0_2_);
                  fVar52 = (float)(int)uVar34;
                  fVar55 = (float)uVar51;
                  uVar2 = *(ulonglong *)
                           (local_88 + (local_70 * local_a4 + local_98) * 4 + local_70 * 4);
                  auVar11._8_6_ = 0;
                  auVar11._0_8_ = uVar2;
                  auVar11[0xe] = (char)(uVar2 >> 0x38);
                  auVar14._8_4_ = 0;
                  auVar14._0_8_ = uVar2;
                  auVar14[0xc] = (char)(uVar2 >> 0x30);
                  auVar14._13_2_ = auVar11._13_2_;
                  uVar17 = auVar14._12_3_;
                  auVar18._8_4_ = 0;
                  auVar18._0_8_ = uVar2;
                  auVar18._12_3_ = uVar17;
                  auVar20._8_2_ = 0;
                  auVar20._0_8_ = uVar2;
                  auVar20[10] = (char)(uVar2 >> 0x28);
                  auVar20._11_4_ = auVar18._11_4_;
                  auVar23._8_2_ = 0;
                  auVar23._0_8_ = uVar2;
                  auVar23._10_5_ = auVar20._10_5_;
                  auVar25[8] = (char)(uVar2 >> 0x20);
                  auVar25._0_8_ = uVar2;
                  auVar25._9_6_ = auVar23._9_6_;
                  Var26 = CONCAT81((ulonglong)auVar25._8_7_ << 8,(char)(uVar2 >> 0x18));
                  auVar28._1_10_ = (unkuint10)Var26 << 8;
                  auVar28[0] = (char)(uVar2 >> 0x10);
                  auVar35[0xb] = 0;
                  auVar35._0_11_ = auVar28;
                  auVar30[2] = (char)(uVar2 >> 8);
                  auVar30._0_2_ = (ushort)uVar2;
                  auVar30._3_12_ = auVar35 << 8;
                  auVar32._2_13_ = auVar30._2_13_;
                  auVar32._0_2_ = (ushort)uVar2 & 0xff;
                  uVar51 = (ushort)Var26;
                  auVar12._10_2_ = 0;
                  auVar12._0_10_ = auVar32._0_10_;
                  auVar12._12_2_ = uVar51;
                  uVar34 = CONCAT42(auVar12._10_4_,auVar28._0_2_);
                  auVar21._4_2_ = auVar30._2_2_;
                  auVar21._0_4_ = auVar32._0_4_;
                  auVar21._6_8_ = (ulonglong)uVar34 << 0x10;
                  fVar69 = (float)(uVar15 >> 0x10);
                  fVar44 = (float)(auVar32._0_4_ & 0xffff);
                  fVar49 = (float)auVar21._4_4_;
                  fVar53 = (float)(int)uVar34;
                  fVar56 = (float)uVar51;
                  fVar68 = (float)(uVar17 >> 0x10);
                  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
                       `private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                       ::__l2::_thread_safe_static_guard_0__) &&
                     (__Init_thread_header
                                (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                                  ::__l2::_thread_safe_static_guard_0__),
                     `private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                     ::__l2::_thread_safe_static_guard_0__ == -1)) {
                    _kfl4RGBMask = (ulong *)0xffffffff;
                    uRam101d8204 = 0xffffffff;
                    uRam101d8208 = 0xffffffff;
                    uRam101d820c = 0;
                    __Init_thread_footer
                              (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                                ::__l2::_thread_safe_static_guard_0__);
                  }
                  fVar62 = (float)((uint)fVar56 & (uint)_kfl4RGBMask) * fVar44;
                  fVar63 = (float)((uint)fVar56 & uRam101d8204) * fVar49;
                  fVar64 = (float)((uint)fVar56 & uRam101d8208) * fVar53;
                  fVar65 = (float)((uint)fVar56 & uRam101d820c | 0x3f800000) * fVar56;
                  fVar45 = (float)((uint)fVar55 & (uint)_kfl4RGBMask) * fVar43;
                  fVar50 = (float)((uint)fVar55 & uRam101d8204) * fVar48;
                  fVar54 = (float)((uint)fVar55 & uRam101d8208) * fVar52;
                  fVar57 = (float)((uint)fVar55 & uRam101d820c | 0x3f800000) * fVar55;
                  fVar45 = ((float)((uint)fVar69 & (uint)_kfl4RGBMask) * (float)auVar24._8_2_ -
                           fVar45) * fVar70 + fVar45;
                  fVar50 = ((float)((uint)fVar69 & uRam101d8204) * (float)auVar19._10_2_ - fVar50) *
                           fVar70 + fVar50;
                  fVar54 = ((float)((uint)fVar69 & uRam101d8208) * (float)(uVar15 & 0xffff) - fVar54
                           ) * fVar70 + fVar54;
                  fVar57 = ((float)((uint)fVar69 & uRam101d820c | 0x3f800000) * fVar69 - fVar57) *
                           fVar70 + fVar57;
                  auVar66._4_4_ =
                       ((((float)((uint)fVar68 & uRam101d8204) * (float)auVar20._10_2_ - fVar63) *
                         fVar70 + fVar63) - fVar50) * fVar60 + fVar50;
                  auVar66._0_4_ =
                       ((((float)((uint)fVar68 & (uint)_kfl4RGBMask) * (float)auVar25._8_2_ - fVar62
                         ) * fVar70 + fVar62) - fVar45) * fVar60 + fVar45;
                  auVar66._8_4_ =
                       ((((float)((uint)fVar68 & uRam101d8208) * (float)(uVar17 & 0xffff) - fVar64)
                         * fVar70 + fVar64) - fVar54) * fVar60 + fVar54;
                  fVar57 = ((((float)((uint)fVar68 & uRam101d820c | 0x3f800000) * fVar68 - fVar65) *
                             fVar70 + fVar65) - fVar57) * fVar60 + fVar57;
                  auVar61._4_4_ = fVar57;
                  auVar61._0_4_ = fVar57;
                  auVar61._8_4_ = fVar57;
                  auVar61._12_4_ = fVar57;
                  if (fVar57 == 0.0) {
                    fVar43 = ((float)auVar24._8_2_ - fVar43) * fVar70 + fVar43;
                    fVar48 = ((float)auVar19._10_2_ - fVar48) * fVar70 + fVar48;
                    fVar52 = ((float)(uVar15 & 0xffff) - fVar52) * fVar70 + fVar52;
                    fVar55 = (fVar69 - fVar55) * fVar70 + fVar55;
                    auVar67._0_4_ =
                         ((((float)auVar25._8_2_ - fVar44) * fVar70 + fVar44) - fVar43) * fVar60 +
                         fVar43;
                    auVar67._4_4_ =
                         ((((float)auVar20._10_2_ - fVar49) * fVar70 + fVar49) - fVar48) * fVar60 +
                         fVar48;
                    auVar67._8_4_ =
                         ((((float)(uVar17 & 0xffff) - fVar53) * fVar70 + fVar53) - fVar52) * fVar60
                         + fVar52;
                    auVar67._12_4_ =
                         (((fVar68 - fVar56) * fVar70 + fVar56) - fVar55) * fVar60 + fVar55;
                  }
                  else {
                    auVar66._12_4_ = fVar57;
                    auVar67 = divps(auVar66,auVar61);
                  }
                  auVar46._0_4_ = (int)((float)(auVar67._0_4_ & (uint)_kfl4RGBMask) + 0.5);
                  auVar46._4_4_ = (int)((float)(auVar67._4_4_ & uRam101d8204) + 0.5);
                  auVar46._8_4_ = (int)((float)(auVar67._8_4_ & uRam101d8208) + 0.5);
                  auVar46._12_4_ =
                       (int)((float)(auVar67._12_4_ & uRam101d820c | (uint)fVar57) + 0.5);
                  auVar47 = packssdw(auVar46,ZEXT816(0));
                  sVar5 = auVar47._0_2_;
                  sVar6 = auVar47._2_2_;
                  sVar7 = auVar47._4_2_;
                  sVar8 = auVar47._6_2_;
                  *(uint *)local_8c =
                       CONCAT13((0 < sVar8) * (sVar8 < 0x100) * auVar47[6] - (0xff < sVar8),
                                CONCAT12((0 < sVar7) * (sVar7 < 0x100) * auVar47[4] - (0xff < sVar7)
                                         ,CONCAT11((0 < sVar6) * (sVar6 < 0x100) * auVar47[2] -
                                                   (0xff < sVar6),
                                                   (0 < sVar5) * (sVar5 < 0x100) * auVar47[0] -
                                                   (0xff < sVar5))));
LAB_10060f07:
                  auVar47 = ZEXT416((uint)local_80);
                }
                auVar47._0_4_ = auVar47._0_4_ + local_68;
                local_74 = (RectT<ImagingEngine::IntegerTypes> *)((float)local_74 + local_64);
                local_8c = local_8c + 4;
                local_ac = local_ac + 1;
                iVar39 = *(int *)&local_a0->field_0x8;
                local_80 = auVar47._0_4_;
              } while (local_ac < iVar39);
            }
            local_90 = (Transform *)((int)local_90 + 1);
            local_9c = local_9c + param_3 * 4;
          } while ((int)local_90 < *(int *)((int)&local_a0->field_0x8 + 4));
        }
        local_6c = CONCAT22(local_6c._2_2_,in_FPUControlWord);
        ExceptionList = local_1c;
        __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,1,0>
// Address: 10061170   Size: 2410 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$00$0A@$00$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1,0,1,0>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,1,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  int iVar1;
  int iVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 *pPVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  PixelARGB8 *pPVar10;
  PixelARGB8 *unaff_EDI;
  uint uVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 local_9c;
  RectT<ImagingEngine::IntegerTypes> *local_98;
  PixelARGB8 *local_94;
  Transform *local_8c;
  uint local_88;
  uint local_84;
  PixelARGB8 *local_80;
  RectT<ImagingEngine::IntegerTypes> *local_7c;
  PixelARGB8 *local_78;
  int local_74;
  float local_70;
  float local_6c;
  uint local_68;
  uint local_64;
  PixelARGB8 *local_60;
  undefined4 local_5c;
  PixelARGB8 *local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_40;
  float local_24;
  float local_20;
  PixelARGB8 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bffa0;
  local_10 = ExceptionList;
  pPVar6 = (PixelARGB8 *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_94 = param_1;
  local_98 = param_2;
  local_78 = param_4;
  local_7c = param_5;
  local_68 = param_6;
  local_8c = param_7;
  local_5c = (PixelARGB8 *)(CONCAT22(local_5c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_8 = 0;
  local_14 = pPVar6;
  Transform::GetInverse(param_7,(Transform *)&local_54);
  local_64 = *(uint *)param_5->pad_0x0;
  uVar11 = *(uint *)&param_5->field_0x8;
  local_9c = 0;
  local_84 = uVar11 - local_64;
  uVar11 = (((int)uVar11 >> 0x1f) - ((int)local_64 >> 0x1f)) - (uint)(uVar11 < local_64);
  if ((-2 < (int)uVar11) &&
     ((((uVar11 < 0x80000000 || (0x7fffffff < local_84)) && ((int)uVar11 < 1)) &&
      (((int)uVar11 < 0 || (local_84 < 0x80000000)))))) {
    local_58 = *(PixelARGB8 **)(local_7c->pad_0x0 + 4);
    pPVar5 = *(PixelARGB8 **)((int)&local_7c->field_0x8 + 4);
    local_7c = (RectT<ImagingEngine::IntegerTypes> *)((int)pPVar5 >> 0x1f);
    local_88 = (int)pPVar5 - (int)local_58;
    uVar11 = (int)local_7c + (-(uint)(pPVar5 < local_58) - ((int)local_58 >> 0x1f));
    if ((-2 < (int)uVar11) &&
       (((uVar11 < 0x80000000 || (0x7fffffff < local_88)) &&
        (((int)uVar11 < 1 && (((int)uVar11 < 0 || (local_88 < 0x80000000)))))))) {
      iVar1 = local_84 - 1;
      fVar15 = (float)(int)local_64;
      iVar2 = local_88 - 1;
      fVar16 = (float)(int)local_58;
      Transform::PreservesRectangles(local_8c);
      local_7c = *(RectT<ImagingEngine::IntegerTypes> **)(local_98->pad_0x0 + 4);
      if ((int)local_7c < *(int *)((int)&local_98->field_0x8 + 4)) {
        iVar7 = *(int *)&local_98->field_0x8;
        do {
          local_8c = *(Transform **)local_98->pad_0x0;
          local_6c = (local_44 * ((float)(int)local_7c + 0.5) +
                      ((float)(int)local_8c + 0.5) * local_54 + local_24) - (fVar15 + 0.5);
          local_70 = (local_40 * ((float)(int)local_7c + 0.5) +
                      ((float)(int)local_8c + 0.5) * local_50 + local_20) - (fVar16 + 0.5);
          if ((int)local_8c < iVar7) {
            local_80 = local_94 + 1;
            do {
              pPVar5 = local_80;
              local_64 = (uint)ROUND(local_6c);
              local_74 = (int)ROUND(local_70);
              if (((((int)local_64 < 0) || (iVar1 <= (int)local_64)) || (local_74 < 0)) ||
                 (iVar2 <= local_74)) {
                if (((-2 < (int)local_64) && ((int)local_64 < (int)local_84)) &&
                   ((-2 < local_74 && (local_74 < (int)local_88)))) {
                  local_60 = (PixelARGB8 *)(int)ROUND(local_70 + 0.5);
                  local_5c = (PixelARGB8 *)(local_6c + 0.5);
                  local_58 = (PixelARGB8 *)(int)ROUND((float)local_5c);
                  if ((((-1 < (int)local_58) && ((int)local_58 < (int)local_84)) &&
                      (-1 < (int)local_60)) &&
                     (((int)local_60 < (int)local_88 &&
                      (local_78 + (int)(local_58 + (int)local_60 * local_68) * 4 !=
                       (PixelARGB8 *)0x0)))) {
                    if (((int)local_64 < 0) || (local_74 < 0)) {
                      local_60 = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_60 = local_78 + (local_68 * local_74 + local_64) * 4;
                    }
                    iVar7 = local_64 + 1;
                    if (((iVar7 < 0) || ((int)local_84 <= iVar7)) || (local_74 < 0)) {
                      local_58 = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_58 = local_78 + (local_68 * local_74 + iVar7) * 4;
                    }
                    iVar8 = local_74 + 1;
                    if ((((int)local_64 < 0) || (iVar8 < 0)) || ((int)local_88 <= iVar8)) {
                      pPVar10 = (PixelARGB8 *)0x0;
                    }
                    else {
                      pPVar10 = local_78 + (iVar8 * local_68 + local_64) * 4;
                    }
                    if (((iVar7 < 0) || ((int)local_84 <= iVar7)) ||
                       ((iVar8 < 0 || ((int)local_88 <= iVar8)))) {
                      pPVar9 = (PixelARGB8 *)0x0;
                    }
                    else {
                      pPVar9 = local_78 + (iVar8 * local_68 + iVar7) * 4;
                    }
                    BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                              (pPVar10,pPVar9,(PixelARGB8 *)(local_6c - (float)(int)local_64),
                               (PixelARGB8 *)(local_70 - (float)local_74),(float)(local_80 + -1),
                               (float)&local_9c,pPVar6,unaff_EDI);
                    goto LAB_10061a4c;
                  }
                }
                *(undefined4 *)(local_80 + -1) = local_9c;
              }
              else {
                local_5c = local_78 + (local_68 * local_74 + local_64) * 4;
                fVar18 = local_6c - (float)(int)local_64;
                PVar3 = local_5c[3];
                PVar4 = local_5c[local_68 * 4 + 3];
                fVar19 = local_70 - (float)local_74;
                fVar17 = (float)(byte)local_5c[local_68 * 4 + 7];
                fVar20 = (float)(byte)PVar3;
                fVar12 = (float)(byte)local_5c[7];
                fVar13 = (fVar12 - fVar20) * fVar18 + fVar20;
                fVar13 = (((fVar17 - (float)(byte)PVar4) * fVar18 + (float)(byte)PVar4) - fVar13) *
                         fVar19 + fVar13;
                if ((fVar13 == 255.0) || (fVar13 == 0.0)) {
                  fVar12 = ((float)(byte)local_5c[6] - (float)(byte)local_5c[2]) * fVar18 +
                           (float)(byte)local_5c[2];
                  fVar17 = ((float)(byte)local_5c[5] - (float)(byte)local_5c[1]) * fVar18 +
                           (float)(byte)local_5c[1];
                  fVar20 = ((float)(byte)local_5c[4] - (float)(byte)*local_5c) * fVar18 +
                           (float)(byte)*local_5c;
                  local_74 = (int)ROUND(((((float)(byte)local_5c[local_68 * 4 + 6] -
                                          (float)(byte)local_5c[local_68 * 4 + 2]) * fVar18 +
                                         (float)(byte)local_5c[local_68 * 4 + 2]) - fVar12) * fVar19
                                        + fVar12 + 0.5);
                  local_64 = (uint)ROUND(((((float)(byte)local_5c[local_68 * 4 + 5] -
                                           (float)(byte)local_5c[local_68 * 4 + 1]) * fVar18 +
                                          (float)(byte)local_5c[local_68 * 4 + 1]) - fVar17) *
                                         fVar19 + fVar17 + 0.5);
                  local_58 = (PixelARGB8 *)
                             (int)ROUND(((((float)(byte)local_5c[local_68 * 4 + 4] -
                                          (float)(byte)local_5c[local_68 * 4]) * fVar18 +
                                         (float)(byte)local_5c[local_68 * 4]) - fVar20) * fVar19 +
                                        fVar20 + 0.5);
                  local_60 = (PixelARGB8 *)(int)ROUND(fVar13 + 0.5);
                  local_80[1] = local_74._0_1_;
                  *local_80 = local_64._0_1_;
                  local_80[-1] = local_58._0_1_;
                  local_80[2] = local_60._0_1_;
                }
                else {
                  fVar20 = ((float)(byte)local_5c[6] * fVar12 - (float)(byte)local_5c[2] * fVar20) *
                           fVar18 + (float)(byte)local_5c[2] * fVar20;
                  fVar20 = ((((float)(byte)local_5c[local_68 * 4 + 6] * fVar17 -
                             (float)(byte)local_5c[local_68 * 4 + 2] * (float)(byte)PVar4) * fVar18
                            + (float)(byte)local_5c[local_68 * 4 + 2] * (float)(byte)PVar4) - fVar20
                           ) * fVar19 + fVar20;
                  fVar14 = ((float)(byte)local_5c[5] * fVar12 -
                           (float)(byte)local_5c[1] * (float)(byte)PVar3) * fVar18 +
                           (float)(byte)local_5c[1] * (float)(byte)PVar3;
                  fVar14 = ((((float)(byte)local_5c[local_68 * 4 + 5] * fVar17 -
                             (float)(byte)local_5c[local_68 * 4 + 1] * (float)(byte)PVar4) * fVar18
                            + (float)(byte)local_5c[local_68 * 4 + 1] * (float)(byte)PVar4) - fVar14
                           ) * fVar19 + fVar14;
                  fVar12 = ((float)(byte)local_5c[4] * fVar12 -
                           (float)(byte)*local_5c * (float)(byte)PVar3) * fVar18 +
                           (float)(byte)*local_5c * (float)(byte)PVar3;
                  fVar12 = ((((float)(byte)local_5c[local_68 * 4 + 4] * fVar17 -
                             (float)(byte)local_5c[local_68 * 4] * (float)(byte)PVar4) * fVar18 +
                            (float)(byte)local_5c[local_68 * 4] * (float)(byte)PVar4) - fVar12) *
                           fVar19 + fVar12;
                  if (fVar13 != 1.0) {
                    fVar17 = 1.0 / fVar13;
                    fVar12 = fVar12 * fVar17;
                    fVar20 = fVar20 * fVar17;
                    fVar14 = fVar14 * fVar17;
                  }
                  local_74 = (int)ROUND(fVar20 + 0.5);
                  local_64 = (uint)ROUND(fVar14 + 0.5);
                  local_58 = (PixelARGB8 *)(int)ROUND(fVar12 + 0.5);
                  local_60 = (PixelARGB8 *)(int)ROUND(fVar13 + 0.5);
                  local_80[1] = local_74._0_1_;
                  *local_80 = local_64._0_1_;
                  local_80[-1] = local_58._0_1_;
                  local_80[2] = local_60._0_1_;
                }
              }
LAB_10061a4c:
              local_80 = pPVar5 + 4;
              local_6c = local_6c + local_54;
              local_70 = local_70 + local_50;
              iVar7 = *(int *)&local_98->field_0x8;
              local_8c = (Transform *)(local_8c->pad_0x0 + 1);
            } while ((int)local_8c < iVar7);
          }
          local_7c = (RectT<ImagingEngine::IntegerTypes> *)((int)local_7c + 1);
          local_94 = local_94 + param_3 * 4;
        } while ((int)local_7c < *(int *)((int)&local_98->field_0x8 + 4));
      }
      local_5c = (PixelARGB8 *)CONCAT22(local_5c._2_2_,in_FPUControlWord);
      ExceptionList = local_10;
      __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,1,3>
// Address: 10061af0   Size: 1947 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$0A@$00$02@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelARGB8@1@1IABVTransform@1@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,0,1,3>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,1,3>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  undefined1 auVar6 [13];
  undefined1 auVar7 [11];
  undefined1 auVar8 [13];
  undefined1 auVar9 [11];
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [14];
  undefined1 auVar13 [14];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [14];
  undefined1 auVar17 [14];
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  PixelABGR32F *pPVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  PixelARGB8 *pPVar32;
  PixelARGB8 *unaff_EDI;
  uint uVar33;
  PixelABGR32F *pPVar34;
  undefined2 in_FPUControlWord;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar38 [16];
  float fVar46;
  undefined1 auVar39 [16];
  float fVar47;
  float fVar48;
  undefined1 auVar50 [12];
  undefined1 auVar49 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar60;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar61;
  float fVar62;
  PixelABGR32F *local_a8;
  float local_a4;
  int local_9c;
  int local_98;
  float local_80;
  PixelARGB8 *local_7c;
  uint local_74;
  uint local_70;
  undefined4 local_6c;
  float local_68;
  uint local_64;
  float local_58;
  float local_54;
  float local_38;
  float local_34;
  PixelABGR32F *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101bffe0;
  local_1c = ExceptionList;
  pPVar26 = (PixelABGR32F *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_a8 = param_1;
  local_70 = param_6;
  local_6c = CONCAT22(local_6c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_14 = 0;
  local_24 = pPVar26;
  Transform::GetInverse(param_7,(Transform *)&local_68);
  iVar5 = *(int *)param_5->pad_0x0;
  uVar29 = *(uint *)&param_5->field_0x8;
  uVar30 = *(uint *)param_5->pad_0x0;
  local_6c = uVar29 - uVar30;
  local_74 = 0;
  uVar29 = (((int)uVar29 >> 0x1f) - ((int)uVar30 >> 0x1f)) - (uint)(uVar29 < uVar30);
  if (((-2 < (int)uVar29) &&
      (((uVar29 < 0x80000000 || (0x7fffffff < local_6c)) && ((int)uVar29 < 1)))) &&
     (((int)uVar29 < 0 || (local_6c < 0x80000000)))) {
    uVar29 = *(uint *)(param_5->pad_0x0 + 4);
    uVar30 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar33 = uVar30 - uVar29;
    uVar30 = (((int)uVar30 >> 0x1f) - ((int)uVar29 >> 0x1f)) - (uint)(uVar30 < uVar29);
    if ((-2 < (int)uVar30) &&
       (((uVar30 < 0x80000000 || (0x7fffffff < uVar33)) &&
        (((int)uVar30 < 1 && (((int)uVar30 < 0 || (uVar33 < 0x80000000)))))))) {
      iVar27 = local_6c - 1;
      Transform::PreservesRectangles(param_7);
      local_9c = *(int *)(param_2->pad_0x0 + 4);
      if (local_9c < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar28 = *(int *)&param_2->field_0x8;
        auVar38 = ZEXT416(local_64);
        do {
          local_98 = *(int *)param_2->pad_0x0;
          auVar50 = auVar38._4_12_;
          local_a4 = (local_68 * ((float)local_98 + 0.5) + local_58 * ((float)local_9c + 0.5) +
                     local_38) - ((float)iVar5 + 0.5);
          local_80 = (auVar38._0_4_ * ((float)local_98 + 0.5) + local_54 * ((float)local_9c + 0.5) +
                     local_34) - ((float)(int)uVar29 + 0.5);
          auVar38 = ZEXT416(local_64);
          if (local_98 < iVar28) {
            pPVar34 = local_a8 + 4;
            do {
              iVar28 = (int)ROUND(local_a4);
              iVar1 = (int)ROUND(local_80);
              if ((((iVar28 < 0) || (iVar27 <= iVar28)) || (iVar1 < 0)) ||
                 ((int)(uVar33 - 1) <= iVar1)) {
                if (((-2 < iVar28) && (iVar28 < (int)local_6c)) &&
                   ((-2 < iVar1 && (iVar1 < (int)uVar33)))) {
                  iVar2 = (int)ROUND(local_80 + 0.5);
                  iVar31 = (int)ROUND(local_a4 + 0.5);
                  if ((((-1 < iVar31) && (iVar31 < (int)local_6c)) && (-1 < iVar2)) &&
                     ((iVar2 < (int)uVar33 &&
                      (param_4 + (iVar2 * local_70 + iVar31) * 4 != (PixelARGB8 *)0x0)))) {
                    iVar2 = iVar28 + 1;
                    iVar31 = iVar1 + 1;
                    if ((iVar28 < 0) || ((iVar31 < 0 || ((int)uVar33 <= iVar31)))) {
                      local_7c = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_7c = param_4 + (iVar31 * local_70 + iVar28) * 4;
                    }
                    if ((((iVar2 < 0) || ((int)local_6c <= iVar2)) || (iVar31 < 0)) ||
                       ((int)uVar33 <= iVar31)) {
                      pPVar32 = (PixelARGB8 *)0x0;
                    }
                    else {
                      pPVar32 = param_4 + (local_70 * iVar31 + iVar2) * 4;
                    }
                    BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                              (local_7c,pPVar32,(PixelARGB8 *)(local_a4 - (float)iVar28),
                               (PixelARGB8 *)(local_80 - (float)iVar1),(float)(pPVar34 + -4),
                               (float)&local_74,pPVar26,unaff_EDI);
                    goto LAB_10061fc9;
                  }
                  auVar38 = ZEXT416(local_64);
                }
                *(undefined4 *)(pPVar34 + 8) = (&DAT_10012640)[local_74 >> 0x18];
                *(undefined4 *)(pPVar34 + -4) = (&DAT_10012640)[local_74 >> 0x10 & 0xff];
                fVar35 = (float)(&DAT_10012640)[local_74 >> 8 & 0xff];
                *(undefined4 *)(pPVar34 + 4) = (&DAT_10012640)[local_74 & 0xff];
                *(float *)pPVar34 = fVar35;
              }
              else {
                fVar62 = local_a4 - (float)iVar28;
                uVar3 = *(ulonglong *)(param_4 + (iVar1 * local_70 + iVar28) * 4 + local_70 * 4);
                auVar51._0_4_ = local_80 - (float)iVar1;
                auVar51._4_12_ = auVar50;
                uVar4 = *(ulonglong *)(param_4 + (iVar1 * local_70 + iVar28) * 4);
                auVar10._8_6_ = 0;
                auVar10._0_8_ = uVar4;
                auVar10[0xe] = (char)(uVar4 >> 0x38);
                auVar14._8_4_ = 0;
                auVar14._0_8_ = uVar4;
                auVar14[0xc] = (char)(uVar4 >> 0x30);
                auVar14._13_2_ = auVar10._13_2_;
                auVar18._8_4_ = 0;
                auVar18._0_8_ = uVar4;
                auVar18._12_3_ = auVar14._12_3_;
                auVar20._8_2_ = 0;
                auVar20._0_8_ = uVar4;
                auVar20[10] = (char)(uVar4 >> 0x28);
                auVar20._11_4_ = auVar18._11_4_;
                auVar22._8_2_ = 0;
                auVar22._0_8_ = uVar4;
                auVar22._10_5_ = auVar20._10_5_;
                auVar24[8] = (char)(uVar4 >> 0x20);
                auVar24._0_8_ = uVar4;
                auVar24._9_6_ = auVar22._9_6_;
                auVar7._1_9_ = (unkuint9)auVar24._8_7_ << 8;
                auVar7[0] = (char)(uVar4 >> 0x18);
                auVar7[10] = 0;
                auVar6._1_11_ = auVar7 << 8;
                auVar6[0] = (char)(uVar4 >> 0x10);
                auVar6[0xc] = 0;
                auVar38._3_13_ = auVar6 << 8;
                auVar38[2] = (char)(uVar4 >> 8);
                auVar38[0] = (byte)uVar4;
                auVar38[1] = 0;
                auVar38 = pshuflw(auVar38,auVar38,0xc6);
                auVar11._8_6_ = 0;
                auVar11._0_8_ = uVar3;
                auVar11[0xe] = (char)(uVar3 >> 0x38);
                auVar15._8_4_ = 0;
                auVar15._0_8_ = uVar3;
                auVar15[0xc] = (char)(uVar3 >> 0x30);
                auVar15._13_2_ = auVar11._13_2_;
                auVar19._8_4_ = 0;
                auVar19._0_8_ = uVar3;
                auVar19._12_3_ = auVar15._12_3_;
                auVar21._8_2_ = 0;
                auVar21._0_8_ = uVar3;
                auVar21[10] = (char)(uVar3 >> 0x28);
                auVar21._11_4_ = auVar19._11_4_;
                auVar23._8_2_ = 0;
                auVar23._0_8_ = uVar3;
                auVar23._10_5_ = auVar21._10_5_;
                auVar25[8] = (char)(uVar3 >> 0x20);
                auVar25._0_8_ = uVar3;
                auVar25._9_6_ = auVar23._9_6_;
                auVar9._1_9_ = (unkuint9)auVar25._8_7_ << 8;
                auVar9[0] = (char)(uVar3 >> 0x18);
                auVar9[10] = 0;
                auVar8._1_11_ = auVar9 << 8;
                auVar8[0] = (char)(uVar3 >> 0x10);
                auVar8[0xc] = 0;
                auVar52._0_2_ = (ushort)uVar3;
                auVar52[2] = (char)(uVar3 >> 8);
                auVar52._3_13_ = auVar8 << 8;
                auVar49._2_14_ = auVar52._2_14_;
                auVar49._0_2_ = auVar52._0_2_ & 0xff;
                auVar52 = pshufhw(auVar51,auVar38,0xc6);
                auVar38 = pshuflw(auVar38,auVar49,0xc6);
                auVar38 = pshufhw(auVar49,auVar38,0xc6);
                auVar12._10_2_ = 0;
                auVar12._0_10_ = auVar52._0_10_;
                auVar12._12_2_ = auVar52._6_2_;
                auVar16._8_2_ = auVar52._4_2_;
                auVar16._0_8_ = auVar52._0_8_;
                auVar16._10_4_ = auVar12._10_4_;
                auVar50._2_10_ = (unkuint10)auVar16._8_6_ << 0x10;
                auVar50._0_2_ = auVar52._2_2_;
                fVar35 = (float)auVar52._0_2_;
                fVar40 = (float)auVar50._0_4_;
                fVar43 = (float)auVar16._8_4_;
                fVar46 = (float)auVar52._6_2_;
                auVar13._10_2_ = 0;
                auVar13._0_10_ = auVar38._0_10_;
                auVar13._12_2_ = auVar38._6_2_;
                auVar17._8_2_ = auVar38._4_2_;
                auVar17._0_8_ = auVar38._0_8_;
                auVar17._10_4_ = auVar13._10_4_;
                auVar39._0_4_ = auVar38._0_4_;
                auVar39._4_2_ = auVar38._2_2_;
                auVar39._6_10_ = (unkuint10)auVar17._8_6_ << 0x10;
                fVar61 = (float)auVar52._14_2_;
                fVar36 = (float)(auVar39._0_4_ & 0xffff);
                fVar41 = (float)auVar39._4_4_;
                fVar44 = (float)auVar17._8_4_;
                fVar47 = (float)auVar38._6_2_;
                fVar60 = (float)auVar38._14_2_;
                if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
                     `private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                     ::__l2::_thread_safe_static_guard_0__) &&
                   (__Init_thread_header
                              (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                                ::__l2::_thread_safe_static_guard_0__),
                   `private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                   ::__l2::_thread_safe_static_guard_0__ == -1)) {
                  _kfl4RGBMask = (ulong *)0xffffffff;
                  uRam101d8204 = 0xffffffff;
                  uRam101d8208 = 0xffffffff;
                  uRam101d820c = 0;
                  __Init_thread_footer
                            (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                              ::__l2::_thread_safe_static_guard_0__);
                }
                fVar54 = (float)((uint)fVar47 & (uint)_kfl4RGBMask) * fVar36;
                fVar55 = (float)((uint)fVar47 & uRam101d8204) * fVar41;
                fVar56 = (float)((uint)fVar47 & uRam101d8208) * fVar44;
                fVar57 = (float)((uint)fVar47 & uRam101d820c | 0x3f800000) * fVar47;
                fVar37 = (float)((uint)fVar46 & (uint)_kfl4RGBMask) * fVar35;
                fVar42 = (float)((uint)fVar46 & uRam101d8204) * fVar40;
                fVar45 = (float)((uint)fVar46 & uRam101d8208) * fVar43;
                fVar48 = (float)((uint)fVar46 & uRam101d820c | 0x3f800000) * fVar46;
                fVar37 = ((float)((uint)fVar61 & (uint)_kfl4RGBMask) * (float)auVar52._8_2_ - fVar37
                         ) * fVar62 + fVar37;
                fVar42 = ((float)((uint)fVar61 & uRam101d8204) * (float)auVar52._10_2_ - fVar42) *
                         fVar62 + fVar42;
                fVar45 = ((float)((uint)fVar61 & uRam101d8208) * (float)auVar52._12_2_ - fVar45) *
                         fVar62 + fVar45;
                fVar48 = ((float)((uint)fVar61 & uRam101d820c | 0x3f800000) * fVar61 - fVar48) *
                         fVar62 + fVar48;
                auVar58._4_4_ =
                     ((((float)((uint)fVar60 & uRam101d8204) * (float)auVar38._10_2_ - fVar55) *
                       fVar62 + fVar55) - fVar42) * auVar51._0_4_ + fVar42;
                auVar58._0_4_ =
                     ((((float)((uint)fVar60 & (uint)_kfl4RGBMask) * (float)auVar38._8_2_ - fVar54)
                       * fVar62 + fVar54) - fVar37) * auVar51._0_4_ + fVar37;
                auVar58._8_4_ =
                     ((((float)((uint)fVar60 & uRam101d8208) * (float)auVar38._12_2_ - fVar56) *
                       fVar62 + fVar56) - fVar45) * auVar51._0_4_ + fVar45;
                fVar48 = ((((float)((uint)fVar60 & uRam101d820c | 0x3f800000) * fVar60 - fVar57) *
                           fVar62 + fVar57) - fVar48) * auVar51._0_4_ + fVar48;
                auVar53._4_4_ = fVar48;
                auVar53._0_4_ = fVar48;
                auVar53._8_4_ = fVar48;
                auVar53._12_4_ = fVar48;
                if (fVar48 == 0.0) {
                  fVar35 = ((float)auVar52._8_2_ - fVar35) * fVar62 + fVar35;
                  fVar40 = ((float)auVar52._10_2_ - fVar40) * fVar62 + fVar40;
                  fVar43 = ((float)auVar52._12_2_ - fVar43) * fVar62 + fVar43;
                  fVar46 = (fVar61 - fVar46) * fVar62 + fVar46;
                  auVar59._0_4_ =
                       ((((float)auVar38._8_2_ - fVar36) * fVar62 + fVar36) - fVar35) *
                       auVar51._0_4_ + fVar35;
                  auVar59._4_4_ =
                       ((((float)auVar38._10_2_ - fVar41) * fVar62 + fVar41) - fVar40) *
                       auVar51._0_4_ + fVar40;
                  auVar59._8_4_ =
                       ((((float)auVar38._12_2_ - fVar44) * fVar62 + fVar44) - fVar43) *
                       auVar51._0_4_ + fVar43;
                  auVar59._12_4_ =
                       (((fVar60 - fVar47) * fVar62 + fVar47) - fVar46) * auVar51._0_4_ + fVar46;
                }
                else {
                  auVar58._12_4_ = fVar48;
                  auVar59 = divps(auVar58,auVar53);
                }
                fVar35 = (float)(auVar59._4_4_ & uRam101d8204);
                fVar36 = (float)(auVar59._8_4_ & uRam101d8208);
                uVar30 = auVar59._12_4_ & uRam101d820c;
                *(float *)(pPVar34 + -4) = (float)(auVar59._0_4_ & (uint)_kfl4RGBMask) * 0.003921569
                ;
                *(float *)pPVar34 = fVar35 * 0.003921569;
                *(float *)(pPVar34 + 4) = fVar36 * 0.003921569;
                *(float *)(pPVar34 + 8) = (float)(uVar30 | (uint)fVar48) * 0.003921569;
LAB_10061fc9:
                auVar50 = (undefined1  [12])0x0;
                auVar38 = ZEXT416(local_64);
              }
              local_a4 = local_a4 + local_68;
              local_80 = local_80 + auVar38._0_4_;
              local_98 = local_98 + 1;
              pPVar34 = pPVar34 + 0x10;
              iVar28 = *(int *)&param_2->field_0x8;
            } while (local_98 < iVar28);
          }
          local_9c = local_9c + 1;
          local_a8 = local_a8 + param_3 * 0x10;
        } while (local_9c < *(int *)((int)&param_2->field_0x8 + 4));
      }
      local_6c = CONCAT22(local_6c._2_2_,in_FPUControlWord);
      ExceptionList = local_1c;
      __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,1,0>
// Address: 100622a0   Size: 2566 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$0A@$00$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelARGB8@1@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,0,1,0>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  PixelABGR32F *pPVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  PixelARGB8 *pPVar12;
  PixelARGB8 *unaff_EDI;
  PixelABGR32F *pPVar13;
  undefined2 in_FPUControlWord;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float local_b0;
  float local_a4;
  PixelABGR32F *local_98;
  int local_90;
  int local_8c;
  uint local_7c;
  uint local_78;
  PixelARGB8 *local_74;
  PixelABGR32F *local_70;
  PixelARGB8 *local_6c;
  float local_68;
  PixelARGB8 *local_64;
  undefined4 local_60;
  uint local_5c;
  PixelABGR32F *local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_40;
  float local_24;
  float local_20;
  PixelABGR32F *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0020;
  local_10 = ExceptionList;
  pPVar7 = (PixelABGR32F *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_98 = param_1;
  local_5c = param_6;
  local_60 = CONCAT22(local_60._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = 0;
  local_14 = pPVar7;
  Transform::GetInverse(param_7,(Transform *)&local_54);
  iVar3 = *(int *)param_5->pad_0x0;
  uVar10 = *(uint *)&param_5->field_0x8;
  uVar4 = *(uint *)param_5->pad_0x0;
  local_60 = uVar10 - uVar4;
  local_7c = 0;
  uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar10 < uVar4);
  if ((-2 < (int)uVar10) &&
     ((((uVar10 < 0x80000000 || (0x7fffffff < local_60)) && ((int)uVar10 < 1)) &&
      (((int)uVar10 < 0 || (local_60 < 0x80000000)))))) {
    uVar10 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar4 = *(uint *)(param_5->pad_0x0 + 4);
    local_78 = uVar10 - uVar4;
    uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar10 < uVar4);
    if ((-2 < (int)uVar10) &&
       (((uVar10 < 0x80000000 || (0x7fffffff < local_78)) &&
        (((int)uVar10 < 1 && (((int)uVar10 < 0 || (local_78 < 0x80000000)))))))) {
      iVar8 = local_60 - 1;
      iVar1 = local_78 - 1;
      Transform::PreservesRectangles(param_7);
      pvVar6 = ThreadLocalStoragePointer;
      iVar5 = _tls_index;
      local_90 = *(int *)(param_2->pad_0x0 + 4);
      if (local_90 < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar9 = *(int *)&param_2->field_0x8;
        do {
          local_8c = *(int *)param_2->pad_0x0;
          local_b0 = (((float)local_90 + 0.5) * local_44 + ((float)local_8c + 0.5) * local_54 +
                     local_24) - ((float)iVar3 + 0.5);
          local_a4 = (((float)local_90 + 0.5) * local_40 + ((float)local_8c + 0.5) * local_50 +
                     local_20) - ((float)(int)uVar4 + 0.5);
          auVar17 = ZEXT416((uint)local_a4);
          if (local_8c < iVar9) {
            local_70 = local_98 + 4;
            do {
              pPVar13 = local_70;
              fVar20 = auVar17._0_4_;
              iVar9 = (int)ROUND(local_b0);
              iVar2 = (int)ROUND(fVar20);
              if ((((iVar9 < 0) || (iVar8 <= iVar9)) || (iVar2 < 0)) || (iVar1 <= iVar2)) {
                if (((-2 < iVar9) && (iVar9 < (int)local_60)) &&
                   ((-2 < iVar2 && (iVar2 < (int)local_78)))) {
                  local_6c = (PixelARGB8 *)(int)ROUND(fVar20 + 0.5);
                  local_64 = (PixelARGB8 *)(local_b0 + 0.5);
                  local_58 = (PixelABGR32F *)(int)ROUND((float)local_64);
                  if ((((-1 < (int)local_58) && ((int)local_58 < (int)local_60)) &&
                      (-1 < (int)local_6c)) &&
                     (((int)local_6c < (int)local_78 &&
                      (param_4 + (int)(local_58 + (int)local_6c * local_5c) * 4 != (PixelARGB8 *)0x0
                      )))) {
                    if ((iVar9 < 0) || (iVar2 < 0)) {
                      local_74 = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_74 = param_4 + (iVar2 * local_5c + iVar9) * 4;
                    }
                    local_58 = (PixelABGR32F *)(iVar9 + 1);
                    if ((((int)local_58 < 0) || ((int)local_60 <= (int)local_58)) || (iVar2 < 0)) {
                      local_64 = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_64 = param_4 + (int)(local_58 + iVar2 * local_5c) * 4;
                    }
                    iVar11 = iVar2 + 1;
                    if (((iVar9 < 0) || (iVar11 < 0)) || ((int)local_78 <= iVar11)) {
                      local_6c = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_6c = param_4 + (iVar11 * local_5c + iVar9) * 4;
                    }
                    if ((((int)local_58 < 0) || ((int)local_60 <= (int)local_58)) ||
                       ((iVar11 < 0 || ((int)local_78 <= iVar11)))) {
                      pPVar12 = (PixelARGB8 *)0x0;
                    }
                    else {
                      pPVar12 = param_4 + (int)(local_58 + local_5c * iVar11) * 4;
                    }
                    BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                              (local_6c,pPVar12,(PixelARGB8 *)(local_b0 - (float)iVar9),
                               (PixelARGB8 *)(fVar20 - (float)iVar2),(float)(local_70 + -4),
                               (float)&local_7c,pPVar7,unaff_EDI);
                    auVar17 = ZEXT416((uint)local_a4);
                    goto LAB_10062bbb;
                  }
                }
                *(undefined4 *)(local_70 + 8) = (&DAT_10012640)[local_7c >> 0x18];
                *(undefined4 *)(local_70 + -4) = (&DAT_10012640)[local_7c >> 0x10 & 0xff];
                fVar20 = (float)(&DAT_10012640)[local_7c >> 8 & 0xff];
                *(undefined4 *)(local_70 + 4) = (&DAT_10012640)[local_7c & 0xff];
                *(float *)local_70 = fVar20;
              }
              else {
                fVar19 = local_b0 - (float)iVar9;
                pPVar12 = param_4 + (iVar2 * local_5c + iVar9) * 4;
                fVar20 = fVar20 - (float)iVar2;
                fVar16 = (float)(byte)pPVar12[3];
                fVar14 = (float)(byte)pPVar12[local_5c * 4 + 7];
                fVar18 = (float)(byte)pPVar12[local_5c * 4 + 3];
                local_58 = (PixelABGR32F *)(float)(byte)pPVar12[7];
                fVar15 = ((float)local_58 - fVar16) * fVar19 + fVar16;
                local_6c = (PixelARGB8 *)
                           ((((fVar14 - fVar18) * fVar19 + fVar18) - fVar15) * fVar20 + fVar15);
                if (((float)local_6c == 255.0) || ((float)local_6c == 0.0)) {
                  fVar14 = ((float)(byte)pPVar12[6] - (float)(byte)pPVar12[2]) * fVar19 +
                           (float)(byte)pPVar12[2];
                  local_64 = (PixelARGB8 *)
                             (((((float)(byte)pPVar12[local_5c * 4 + 6] -
                                (float)(byte)pPVar12[local_5c * 4 + 2]) * fVar19 +
                               (float)(byte)pPVar12[local_5c * 4 + 2]) - fVar14) * fVar20 + fVar14);
                  fVar14 = ((float)(byte)pPVar12[5] - (float)(byte)pPVar12[1]) * fVar19 +
                           (float)(byte)pPVar12[1];
                  local_74 = (PixelARGB8 *)
                             (((((float)(byte)pPVar12[local_5c * 4 + 5] -
                                (float)(byte)pPVar12[local_5c * 4 + 1]) * fVar19 +
                               (float)(byte)pPVar12[local_5c * 4 + 1]) - fVar14) * fVar20 + fVar14);
                  local_68 = ((float)(byte)pPVar12[4] - (float)(byte)*pPVar12) * fVar19 +
                             (float)(byte)*pPVar12;
                  local_68 = ((((float)(byte)pPVar12[local_5c * 4 + 4] -
                               (float)(byte)pPVar12[local_5c * 4]) * fVar19 +
                              (float)(byte)pPVar12[local_5c * 4]) - local_68) * fVar20 + local_68;
                }
                else {
                  fVar15 = ((float)(byte)pPVar12[6] * (float)local_58 -
                           (float)(byte)pPVar12[2] * fVar16) * fVar19 +
                           (float)(byte)pPVar12[2] * fVar16;
                  local_64 = (PixelARGB8 *)
                             (((((float)(byte)pPVar12[local_5c * 4 + 6] * fVar14 -
                                (float)(byte)pPVar12[local_5c * 4 + 2] * fVar18) * fVar19 +
                               (float)(byte)pPVar12[local_5c * 4 + 2] * fVar18) - fVar15) * fVar20 +
                             fVar15);
                  fVar15 = ((float)(byte)pPVar12[5] * (float)local_58 -
                           (float)(byte)pPVar12[1] * fVar16) * fVar19 +
                           (float)(byte)pPVar12[1] * fVar16;
                  local_74 = (PixelARGB8 *)
                             (((((float)(byte)pPVar12[local_5c * 4 + 5] * fVar14 -
                                (float)(byte)pPVar12[local_5c * 4 + 1] * fVar18) * fVar19 +
                               (float)(byte)pPVar12[local_5c * 4 + 1] * fVar18) - fVar15) * fVar20 +
                             fVar15);
                  fVar15 = (float)(byte)pPVar12[local_5c * 4] *
                           (float)(byte)pPVar12[local_5c * 4 + 3];
                  local_68 = ((float)(byte)pPVar12[4] * (float)local_58 -
                             (float)(byte)*pPVar12 * fVar16) * fVar19 +
                             (float)(byte)*pPVar12 * fVar16;
                  local_68 = ((((float)(byte)pPVar12[local_5c * 4 + 4] * fVar14 - fVar15) * fVar19 +
                              fVar15) - local_68) * fVar20 + local_68;
                  if ((float)local_6c != 1.0) {
                    fVar20 = 1.0 / (float)local_6c;
                    local_64 = (PixelARGB8 *)((float)local_64 * fVar20);
                    local_74 = (PixelARGB8 *)((float)local_74 * fVar20);
                    local_68 = local_68 * fVar20;
                  }
                }
                if ((*(int *)(*(int *)((int)pvVar6 + iVar5 * 4) + 4) <
                     `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                     ::__l10::_thread_safe_static_guard_0__) &&
                   (__Init_thread_header
                              (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                                ::__l10::_thread_safe_static_guard_0__),
                   `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                   ::__l10::_thread_safe_static_guard_0__ == -1)) {
                  `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                  ::__l10::kflCoefficient = 0.003921569;
                  __Init_thread_footer
                            (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                              ::__l10::_thread_safe_static_guard_0__);
                }
                fVar20 = `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                         ::__l10::kflCoefficient;
                local_58 = pPVar13;
                fVar14 = (float)local_74 *
                         `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                         ::__l10::kflCoefficient;
                *(float *)(local_70 + -4) =
                     (float)local_64 *
                     `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                     ::__l10::kflCoefficient;
                *(float *)pPVar13 = fVar14;
                *(float *)(pPVar13 + 4) = local_68 * fVar20;
                *(float *)(pPVar13 + 8) = (float)local_6c * fVar20;
                auVar17 = ZEXT416((uint)local_a4);
                pPVar13 = local_70;
              }
LAB_10062bbb:
              local_70 = pPVar13 + 0x10;
              local_b0 = local_54 + local_b0;
              auVar17._0_4_ = auVar17._0_4_ + local_50;
              iVar9 = *(int *)&param_2->field_0x8;
              local_8c = local_8c + 1;
              local_a4 = auVar17._0_4_;
            } while (local_8c < iVar9);
          }
          local_90 = local_90 + 1;
          local_98 = local_98 + param_3 * 0x10;
        } while (local_90 < *(int *)((int)&param_2->field_0x8 + 4));
      }
      local_60 = CONCAT22(local_60._2_2_,in_FPUControlWord);
      ExceptionList = local_10;
      __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,1,0>
// Address: 10062cb0   Size: 3279 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00$0A@$00$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelABGR32F@1@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1,0,1,0>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,1,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  PixelARGB8 *pPVar8;
  PixelABGR32F *pPVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  PixelABGR32F *unaff_EDI;
  PixelABGR32F *pPVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_f0;
  PixelARGB8 *local_e8;
  float local_e4;
  float local_e0;
  float local_d0;
  int local_c8;
  int local_c4;
  PixelARGB8 *local_c0;
  float local_b8;
  float local_b0;
  float local_88;
  uint local_84;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_50;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  PixelARGB8 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101c0060;
  local_1c = ExceptionList;
  pPVar8 = (PixelARGB8 *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_e8 = param_1;
  local_14 = 0;
  local_24 = pPVar8;
  Transform::GetInverse(param_7,(Transform *)&local_80);
  iVar6 = *(int *)param_5->pad_0x0;
  uVar11 = *(uint *)&param_5->field_0x8;
  uVar12 = *(uint *)param_5->pad_0x0;
  uVar1 = uVar11 - uVar12;
  local_d0 = 0.0;
  uVar11 = (((int)uVar11 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar11 < uVar12);
  local_34 = 0.0;
  local_b8 = 0.0;
  local_38 = 0.0;
  local_b0 = 0.0;
  local_3c = 0.0;
  local_e0 = 0.0;
  local_40 = 0.0;
  if (((-2 < (int)uVar11) && (((uVar11 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar11 < 1))))
     && (((int)uVar11 < 0 || (uVar1 < 0x80000000)))) {
    uVar12 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar7 = *(uint *)(param_5->pad_0x0 + 4);
    uVar11 = uVar12 - uVar7;
    uVar12 = (((int)uVar12 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar12 < uVar7);
    if ((-2 < (int)uVar12) &&
       (((uVar12 < 0x80000000 || (0x7fffffff < uVar11)) &&
        (((int)uVar12 < 1 && (((int)uVar12 < 0 || (uVar11 < 0x80000000)))))))) {
      Transform::PreservesRectangles(param_7);
      local_c8 = *(int *)(param_2->pad_0x0 + 4);
      if (local_c8 < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar10 = *(int *)&param_2->field_0x8;
        do {
          local_c4 = *(int *)param_2->pad_0x0;
          local_e4 = (((float)local_c8 + 0.5) * local_70 + ((float)local_c4 + 0.5) * local_80 +
                     local_50) - ((float)iVar6 + 0.5);
          local_f0 = (((float)local_c8 + 0.5) * local_6c + ((float)local_c4 + 0.5) * local_7c +
                     local_4c) - ((float)(int)uVar7 + 0.5);
          if (local_c4 < iVar10) {
            local_c0 = local_e8 + 2;
            do {
              iVar10 = (int)ROUND(local_e4);
              iVar2 = (int)ROUND(local_f0);
              if ((((iVar10 < 0) || ((int)(uVar1 - 1) <= iVar10)) || (iVar2 < 0)) ||
                 ((int)(uVar11 - 1) <= iVar2)) {
                if (((iVar10 < -1) || ((int)uVar1 <= iVar10)) ||
                   ((iVar2 < -1 || ((int)uVar11 <= iVar2)))) {
                  uVar12 = (uint)ROUND(local_d0 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((local_d0 <= 0.0) - 1);
                  }
                  local_c0[1] = SUB41(uVar12,0);
                  uVar12 = (uint)ROUND(local_e0 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((local_e0 <= 0.0) - 1);
                  }
                  *local_c0 = SUB41(uVar12,0);
                  uVar12 = (uint)ROUND(local_b0 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((local_b0 <= 0.0) - 1);
                  }
                  local_c0[-1] = SUB41(uVar12,0);
                }
                else {
                  iVar4 = (int)ROUND(local_f0 + 0.5);
                  iVar5 = (int)ROUND(local_e4 + 0.5);
                  if (((-1 < iVar5) && (iVar5 < (int)uVar1)) &&
                     ((-1 < iVar4 &&
                      ((iVar4 < (int)uVar11 &&
                       (param_4 + (param_6 * iVar4 + iVar5) * 0x10 != (PixelABGR32F *)0x0)))))) {
                    iVar4 = iVar10 + 1;
                    iVar5 = iVar2 + 1;
                    if ((iVar10 < 0) || ((iVar5 < 0 || ((int)uVar11 <= iVar5)))) {
                      pPVar13 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar13 = param_4 + (param_6 * iVar5 + iVar10) * 0x10;
                    }
                    if ((((iVar4 < 0) || ((int)uVar1 <= iVar4)) || (iVar5 < 0)) ||
                       ((int)uVar11 <= iVar5)) {
                      pPVar9 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar9 = param_4 + (param_6 * iVar5 + iVar4) * 0x10;
                    }
                    BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
                              (pPVar13,pPVar9,(PixelABGR32F *)(local_e4 - (float)iVar10),
                               (PixelABGR32F *)(local_f0 - (float)iVar2),(float)(local_c0 + -2),
                               (float)&local_40,pPVar8,unaff_EDI);
                    local_d0 = local_34;
                    local_b8 = local_38;
                    local_b0 = local_3c;
                    local_e0 = local_40;
                    goto LAB_100638ce;
                  }
                  uVar12 = (uint)ROUND(local_d0 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((local_d0 <= 0.0) - 1);
                  }
                  local_c0[1] = SUB41(uVar12,0);
                  uVar12 = (uint)ROUND(local_e0 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((local_e0 <= 0.0) - 1);
                  }
                  *local_c0 = SUB41(uVar12,0);
                  uVar12 = (uint)ROUND(local_b0 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((local_b0 <= 0.0) - 1);
                  }
                  local_c0[-1] = SUB41(uVar12,0);
                }
                local_88 = local_b8 * 255.0 + 0.5;
                local_84 = (uint)ROUND(local_88);
                if ((local_84 & 0xffffff00) != 0) {
                  local_84 = (uint)(byte)((local_b8 <= 0.0) - 1);
                }
                local_c0[-2] = SUB41(local_84,0);
              }
              else {
                pPVar9 = param_4 + (param_6 * iVar2 + iVar10) * 0x10;
                pPVar13 = pPVar9 + param_6 * 0x10;
                fVar21 = local_e4 - (float)iVar10;
                fVar18 = *(float *)(pPVar9 + 0xc);
                fVar22 = *(float *)(pPVar9 + 0x1c);
                fVar20 = local_f0 - (float)iVar2;
                fVar19 = *(float *)(pPVar13 + 0xc);
                fVar14 = (fVar22 - fVar18) * fVar21 + fVar18;
                fVar3 = *(float *)(pPVar13 + 0x1c);
                fVar14 = (((fVar3 - fVar19) * fVar21 + fVar19) - fVar14) * fVar20 + fVar14;
                if ((fVar14 == 1.0) || (fVar14 == 0.0)) {
                  fVar18 = (*(float *)(pPVar9 + 0x10) - *(float *)pPVar9) * fVar21 +
                           *(float *)pPVar9;
                  fVar18 = (((*(float *)(pPVar13 + 0x10) - *(float *)pPVar13) * fVar21 +
                            *(float *)pPVar13) - fVar18) * fVar20 + fVar18;
                  fVar22 = (*(float *)(pPVar9 + 0x14) - *(float *)(pPVar9 + 4)) * fVar21 +
                           *(float *)(pPVar9 + 4);
                  fVar22 = (((*(float *)(pPVar13 + 0x14) - *(float *)(pPVar13 + 4)) * fVar21 +
                            *(float *)(pPVar13 + 4)) - fVar22) * fVar20 + fVar22;
                  fVar19 = (*(float *)(pPVar9 + 0x18) - *(float *)(pPVar9 + 8)) * fVar21 +
                           *(float *)(pPVar9 + 8);
                  fVar19 = (((*(float *)(pPVar13 + 0x18) - *(float *)(pPVar13 + 8)) * fVar21 +
                            *(float *)(pPVar13 + 8)) - fVar19) * fVar20 + fVar19;
                  uVar12 = (uint)ROUND(fVar18 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((fVar18 <= 0.0) - 1);
                  }
                  *local_c0 = SUB41(uVar12,0);
                  uVar12 = (uint)ROUND(fVar22 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((fVar22 <= 0.0) - 1);
                  }
                  local_c0[-1] = SUB41(uVar12,0);
                  uVar12 = (uint)ROUND(fVar19 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((fVar19 <= 0.0) - 1);
                  }
                  local_c0[-2] = SUB41(uVar12,0);
                }
                else {
                  fVar16 = (fVar22 * *(float *)(pPVar9 + 0x10) - fVar18 * *(float *)pPVar9) * fVar21
                           + fVar18 * *(float *)pPVar9;
                  fVar17 = (fVar22 * *(float *)(pPVar9 + 0x14) - fVar18 * *(float *)(pPVar9 + 4)) *
                           fVar21 + fVar18 * *(float *)(pPVar9 + 4);
                  fVar15 = 1.0 / fVar14;
                  fVar18 = (fVar22 * *(float *)(pPVar9 + 0x18) - fVar18 * *(float *)(pPVar9 + 8)) *
                           fVar21 + fVar18 * *(float *)(pPVar9 + 8);
                  fVar22 = fVar15 * ((((fVar3 * *(float *)(pPVar13 + 0x10) -
                                       fVar19 * *(float *)pPVar13) * fVar21 +
                                      fVar19 * *(float *)pPVar13) - fVar16) * fVar20 + fVar16);
                  fVar16 = fVar15 * ((((fVar3 * *(float *)(pPVar13 + 0x14) -
                                       fVar19 * *(float *)(pPVar13 + 4)) * fVar21 +
                                      fVar19 * *(float *)(pPVar13 + 4)) - fVar17) * fVar20 + fVar17)
                  ;
                  fVar15 = fVar15 * ((((fVar3 * *(float *)(pPVar13 + 0x18) -
                                       fVar19 * *(float *)(pPVar13 + 8)) * fVar21 +
                                      fVar19 * *(float *)(pPVar13 + 8)) - fVar18) * fVar20 + fVar18)
                  ;
                  uVar12 = (uint)ROUND(fVar22 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((fVar22 <= 0.0) - 1);
                  }
                  *local_c0 = SUB41(uVar12,0);
                  uVar12 = (uint)ROUND(fVar16 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((fVar16 <= 0.0) - 1);
                  }
                  local_c0[-1] = SUB41(uVar12,0);
                  uVar12 = (uint)ROUND(fVar15 * 255.0 + 0.5);
                  if ((uVar12 & 0xffffff00) != 0) {
                    uVar12 = (uint)(byte)((fVar15 <= 0.0) - 1);
                  }
                  local_c0[-2] = SUB41(uVar12,0);
                }
                local_84 = (uint)ROUND(fVar14 * 255.0 + 0.5);
                if ((local_84 & 0xffffff00) != 0) {
                  local_84 = (uint)(byte)((fVar14 <= 0.0) - 1);
                }
                local_c0[1] = SUB41(local_84,0);
              }
LAB_100638ce:
              local_c0 = local_c0 + 4;
              local_e4 = local_e4 + local_80;
              local_f0 = local_7c + local_f0;
              iVar10 = *(int *)&param_2->field_0x8;
              local_c4 = local_c4 + 1;
            } while (local_c4 < iVar10);
          }
          local_c8 = local_c8 + 1;
          local_e8 = local_e8 + param_3 * 4;
        } while (local_c8 < *(int *)((int)&param_2->field_0x8 + 4));
      }
      ExceptionList = local_1c;
      __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,1,3>
// Address: 10063990   Size: 1874 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$00$0A@$00$02@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,0,1,3>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,class
   ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,1,3>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  PixelABGR32F *pPVar8;
  PixelABGR32F *pPVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  PixelABGR32F *unaff_EDI;
  PixelABGR32F *pPVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar21;
  float fVar22;
  undefined1 auVar20 [16];
  float fVar23;
  uint uVar26;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  int local_c0;
  PixelABGR32F *local_b0;
  int local_a8;
  float local_a4;
  PixelABGR32F *local_9c;
  float local_90;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_50;
  float local_4c;
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  PixelABGR32F *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101c00a0;
  local_1c = ExceptionList;
  pPVar8 = (PixelABGR32F *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_b0 = param_1;
  local_14 = 0;
  local_24 = pPVar8;
  Transform::GetInverse(param_7,(Transform *)&local_80);
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uVar5 = *(uint *)param_5->pad_0x0;
  uVar11 = *(uint *)&param_5->field_0x8;
  uVar1 = uVar11 - uVar5;
  local_40 = 0;
  uVar11 = (((int)uVar11 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar11 < uVar5);
  if (((-2 < (int)uVar11) && (((uVar11 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar11 < 1))))
     && (((int)uVar11 < 0 || (uVar1 < 0x80000000)))) {
    uVar6 = *(uint *)(param_5->pad_0x0 + 4);
    uVar12 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar11 = uVar12 - uVar6;
    uVar12 = (((int)uVar12 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar12 < uVar6);
    if ((-2 < (int)uVar12) &&
       (((uVar12 < 0x80000000 || (0x7fffffff < uVar11)) &&
        (((int)uVar12 < 1 && (((int)uVar12 < 0 || (uVar11 < 0x80000000)))))))) {
      Transform::PreservesRectangles(param_7);
      local_a8 = *(int *)(param_2->pad_0x0 + 4);
      if (local_a8 < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar10 = *(int *)&param_2->field_0x8;
        do {
          local_c0 = *(int *)param_2->pad_0x0;
          local_9c = local_b0;
          local_a4 = (((float)local_c0 + 0.5) * local_80 + ((float)local_a8 + 0.5) * local_70 +
                     local_50) - ((float)(int)uVar5 + 0.5);
          auVar20 = ZEXT416((uint)local_a4);
          local_90 = (((float)local_a8 + 0.5) * local_6c + local_7c * ((float)local_c0 + 0.5) +
                     local_4c) - ((float)(int)uVar6 + 0.5);
          if (local_c0 < iVar10) {
            do {
              fVar29 = auVar20._0_4_;
              iVar10 = (int)ROUND(fVar29);
              iVar2 = (int)ROUND(local_90);
              if ((((iVar10 < 0) || ((int)(uVar1 - 1) <= iVar10)) || (iVar2 < 0)) ||
                 ((int)(uVar11 - 1) <= iVar2)) {
                if (((-2 < iVar10) && (iVar10 < (int)uVar1)) &&
                   ((-2 < iVar2 && (iVar2 < (int)uVar11)))) {
                  iVar3 = (int)ROUND(local_90 + 0.5);
                  iVar4 = (int)ROUND(fVar29 + 0.5);
                  if ((((-1 < iVar4) && (iVar4 < (int)uVar1)) && (-1 < iVar3)) &&
                     ((iVar3 < (int)uVar11 &&
                      (param_4 + (param_6 * iVar3 + iVar4) * 0x10 != (PixelABGR32F *)0x0)))) {
                    iVar3 = iVar10 + 1;
                    iVar4 = iVar2 + 1;
                    if ((iVar10 < 0) || ((iVar4 < 0 || ((int)uVar11 <= iVar4)))) {
                      pPVar9 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar9 = param_4 + (param_6 * iVar4 + iVar10) * 0x10;
                    }
                    if ((((iVar3 < 0) || ((int)uVar1 <= iVar3)) || (iVar4 < 0)) ||
                       ((int)uVar11 <= iVar4)) {
                      pPVar13 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar13 = param_4 + (param_6 * iVar4 + iVar3) * 0x10;
                    }
                    BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                              (pPVar9,pPVar13,(PixelABGR32F *)(fVar29 - (float)iVar10),
                               (PixelABGR32F *)(local_90 - (float)iVar2),(float)local_9c,
                               (float)&local_40,pPVar8,unaff_EDI);
                    auVar20 = ZEXT416((uint)local_a4);
                    goto LAB_1006400b;
                  }
                }
                *(uint *)local_9c = local_40;
                *(uint *)(local_9c + 4) = uStack_3c;
                *(uint *)(local_9c + 8) = uStack_38;
                *(uint *)(local_9c + 0xc) = uStack_34;
              }
              else {
                pPVar13 = param_4 + (param_6 * iVar2 + iVar10) * 0x10;
                fVar29 = fVar29 - (float)iVar10;
                pPVar9 = pPVar13 + param_6 * 0x10;
                fVar30 = local_90 - (float)iVar2;
                if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
                     `private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                     ::__l2::_thread_safe_static_guard_0__) &&
                   (__Init_thread_header
                              (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                                ::__l2::_thread_safe_static_guard_0__),
                   `private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                   ::__l2::_thread_safe_static_guard_0__ == -1)) {
                  _kfl4RGBMask = (ulong *)0xffffffff;
                  uRam101d8204 = 0xffffffff;
                  uRam101d8208 = 0xffffffff;
                  uRam101d820c = 0;
                  __Init_thread_footer
                            (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*)'
                              ::__l2::_thread_safe_static_guard_0__);
                }
                fVar17 = *(float *)(pPVar13 + 0xc);
                fVar23 = *(float *)(pPVar9 + 0xc);
                fVar28 = *(float *)(pPVar13 + 0x1c);
                fVar19 = (float)((uint)fVar23 & (uint)_kfl4RGBMask) * *(float *)pPVar9;
                fVar21 = (float)((uint)fVar23 & uRam101d8204) * *(float *)(pPVar9 + 4);
                fVar22 = (float)((uint)fVar23 & uRam101d8208) * *(float *)(pPVar9 + 8);
                fVar23 = (float)((uint)fVar23 & uRam101d820c | 0x3f800000) * fVar23;
                fVar14 = (float)((uint)fVar17 & (uint)_kfl4RGBMask) * *(float *)pPVar13;
                fVar15 = (float)((uint)fVar17 & uRam101d8204) * *(float *)(pPVar13 + 4);
                fVar16 = (float)((uint)fVar17 & uRam101d8208) * *(float *)(pPVar13 + 8);
                fVar17 = (float)((uint)fVar17 & uRam101d820c | 0x3f800000) * fVar17;
                fVar7 = *(float *)(pPVar9 + 0x1c);
                fVar14 = ((float)((uint)fVar28 & (uint)_kfl4RGBMask) * *(float *)(pPVar13 + 0x10) -
                         fVar14) * fVar29 + fVar14;
                fVar15 = ((float)((uint)fVar28 & uRam101d8204) * *(float *)(pPVar13 + 0x14) - fVar15
                         ) * fVar29 + fVar15;
                fVar16 = ((float)((uint)fVar28 & uRam101d8208) * *(float *)(pPVar13 + 0x18) - fVar16
                         ) * fVar29 + fVar16;
                fVar17 = ((float)((uint)fVar28 & uRam101d820c | 0x3f800000) * fVar28 - fVar17) *
                         fVar29 + fVar17;
                auVar24._4_4_ =
                     ((((float)((uint)fVar7 & uRam101d8204) * *(float *)(pPVar9 + 0x14) - fVar21) *
                       fVar29 + fVar21) - fVar15) * fVar30 + fVar15;
                auVar24._0_4_ =
                     ((((float)((uint)fVar7 & (uint)_kfl4RGBMask) * *(float *)(pPVar9 + 0x10) -
                       fVar19) * fVar29 + fVar19) - fVar14) * fVar30 + fVar14;
                auVar24._8_4_ =
                     ((((float)((uint)fVar7 & uRam101d8208) * *(float *)(pPVar9 + 0x18) - fVar22) *
                       fVar29 + fVar22) - fVar16) * fVar30 + fVar16;
                fVar17 = ((((float)((uint)fVar7 & uRam101d820c | 0x3f800000) * fVar7 - fVar23) *
                           fVar29 + fVar23) - fVar17) * fVar30 + fVar17;
                auVar18._4_4_ = fVar17;
                auVar18._0_4_ = fVar17;
                auVar18._8_4_ = fVar17;
                auVar18._12_4_ = fVar17;
                if (fVar17 == 0.0) {
                  fVar23 = (*(float *)(pPVar13 + 0x10) - *(float *)pPVar13) * fVar29 +
                           *(float *)pPVar13;
                  fVar14 = (*(float *)(pPVar13 + 0x14) - *(float *)(pPVar13 + 4)) * fVar29 +
                           *(float *)(pPVar13 + 4);
                  fVar15 = (*(float *)(pPVar13 + 0x18) - *(float *)(pPVar13 + 8)) * fVar29 +
                           *(float *)(pPVar13 + 8);
                  fVar28 = (fVar28 - *(float *)(pPVar13 + 0xc)) * fVar29 + *(float *)(pPVar13 + 0xc)
                  ;
                  auVar25._0_4_ =
                       (((*(float *)(pPVar9 + 0x10) - *(float *)pPVar9) * fVar29 + *(float *)pPVar9)
                       - fVar23) * fVar30 + fVar23;
                  auVar25._4_4_ =
                       (((*(float *)(pPVar9 + 0x14) - *(float *)(pPVar9 + 4)) * fVar29 +
                        *(float *)(pPVar9 + 4)) - fVar14) * fVar30 + fVar14;
                  auVar25._8_4_ =
                       (((*(float *)(pPVar9 + 0x18) - *(float *)(pPVar9 + 8)) * fVar29 +
                        *(float *)(pPVar9 + 8)) - fVar15) * fVar30 + fVar15;
                  auVar25._12_4_ =
                       (((fVar7 - *(float *)(pPVar9 + 0xc)) * fVar29 + *(float *)(pPVar9 + 0xc)) -
                       fVar28) * fVar30 + fVar28;
                }
                else {
                  auVar24._12_4_ = fVar17;
                  auVar25 = divps(auVar24,auVar18);
                }
                uVar12 = auVar25._4_4_ & uRam101d8204;
                uVar26 = auVar25._8_4_ & uRam101d8208;
                uVar27 = auVar25._12_4_ & uRam101d820c;
                auVar20 = ZEXT416((uint)local_a4);
                *(uint *)local_9c = auVar25._0_4_ & (uint)_kfl4RGBMask;
                *(uint *)(local_9c + 4) = uVar12;
                *(uint *)(local_9c + 8) = uVar26;
                *(uint *)(local_9c + 0xc) = uVar27 | (uint)fVar17;
              }
LAB_1006400b:
              auVar20._0_4_ = auVar20._0_4_ + local_80;
              local_90 = local_90 + local_7c;
              local_9c = local_9c + 0x10;
              local_c0 = local_c0 + 1;
              iVar10 = *(int *)&param_2->field_0x8;
              local_a4 = auVar20._0_4_;
            } while (local_c0 < iVar10);
          }
          local_a8 = local_a8 + 1;
          local_b0 = local_b0 + param_3 * 0x10;
        } while (local_a8 < *(int *)((int)&param_2->field_0x8 + 4));
      }
      ExceptionList = local_1c;
      __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,1,0>
// Address: 100640f0   Size: 2295 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$00$0A@$00$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,0,1,0>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,class
   ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  PixelABGR32F *pPVar9;
  PixelABGR32F *pPVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  PixelABGR32F *unaff_EDI;
  PixelABGR32F *pPVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int local_d0;
  int local_cc;
  PixelABGR32F *local_b8;
  float local_a8;
  PixelABGR32F *local_a0;
  float local_94;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_50;
  float local_4c;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  PixelABGR32F *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101c00e0;
  local_1c = ExceptionList;
  pPVar9 = (PixelABGR32F *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_b8 = param_1;
  local_14 = 0;
  local_24 = pPVar9;
  Transform::GetInverse(param_7,(Transform *)&local_80);
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  uVar7 = *(uint *)param_5->pad_0x0;
  uVar12 = *(uint *)&param_5->field_0x8;
  uVar1 = uVar12 - uVar7;
  local_40 = 0.0;
  uVar12 = (((int)uVar12 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar12 < uVar7);
  if (((-2 < (int)uVar12) && (((uVar12 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar12 < 1))))
     && (((int)uVar12 < 0 || (uVar1 < 0x80000000)))) {
    uVar8 = *(uint *)(param_5->pad_0x0 + 4);
    uVar13 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar12 = uVar13 - uVar8;
    uVar13 = (((int)uVar13 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar13 < uVar8);
    if ((-2 < (int)uVar13) &&
       (((uVar13 < 0x80000000 || (0x7fffffff < uVar12)) &&
        (((int)uVar13 < 1 && (((int)uVar13 < 0 || (uVar12 < 0x80000000)))))))) {
      Transform::PreservesRectangles(param_7);
      local_d0 = *(int *)(param_2->pad_0x0 + 4);
      if (local_d0 < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar11 = *(int *)&param_2->field_0x8;
        do {
          local_cc = *(int *)param_2->pad_0x0;
          local_a0 = local_b8;
          local_a8 = (((float)local_cc + 0.5) * local_80 + ((float)local_d0 + 0.5) * local_70 +
                     local_50) - ((float)(int)uVar7 + 0.5);
          local_94 = (local_7c * ((float)local_cc + 0.5) + ((float)local_d0 + 0.5) * local_6c +
                     local_4c) - ((float)(int)uVar8 + 0.5);
          if (local_cc < iVar11) {
            do {
              iVar11 = (int)ROUND(local_a8);
              iVar2 = (int)ROUND(local_94);
              if ((((iVar11 < 0) || ((int)(uVar1 - 1) <= iVar11)) || (iVar2 < 0)) ||
                 ((int)(uVar12 - 1) <= iVar2)) {
                if (((-2 < iVar11) && (iVar11 < (int)uVar1)) &&
                   ((-2 < iVar2 && (iVar2 < (int)uVar12)))) {
                  iVar5 = (int)ROUND(local_94 + 0.5);
                  iVar6 = (int)ROUND(local_a8 + 0.5);
                  if ((((-1 < iVar6) && (iVar6 < (int)uVar1)) && (-1 < iVar5)) &&
                     ((iVar5 < (int)uVar12 &&
                      (param_4 + (param_6 * iVar5 + iVar6) * 0x10 != (PixelABGR32F *)0x0)))) {
                    iVar5 = iVar11 + 1;
                    iVar6 = iVar2 + 1;
                    if ((iVar11 < 0) || ((iVar6 < 0 || ((int)uVar12 <= iVar6)))) {
                      pPVar10 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar10 = param_4 + (param_6 * iVar6 + iVar11) * 0x10;
                    }
                    if ((((iVar5 < 0) || ((int)uVar1 <= iVar5)) || (iVar6 < 0)) ||
                       ((int)uVar12 <= iVar6)) {
                      pPVar14 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar14 = param_4 + (param_6 * iVar6 + iVar5) * 0x10;
                    }
                    BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                              (pPVar10,pPVar14,(PixelABGR32F *)(local_a8 - (float)iVar11),
                               (PixelABGR32F *)(local_94 - (float)iVar2),(float)local_a0,
                               (float)&local_40,pPVar9,unaff_EDI);
                    goto LAB_10064931;
                  }
                }
                *(float *)local_a0 = local_40;
                *(float *)(local_a0 + 4) = fStack_3c;
                *(float *)(local_a0 + 8) = fStack_38;
                *(float *)(local_a0 + 0xc) = fStack_34;
              }
              else {
                pPVar14 = param_4 + (param_6 * iVar2 + iVar11) * 0x10;
                fVar21 = local_a8 - (float)iVar11;
                pPVar10 = pPVar14 + param_6 * 0x10;
                fVar17 = *(float *)(pPVar14 + 0x1c);
                fVar18 = *(float *)(pPVar14 + 0xc);
                fVar22 = local_94 - (float)iVar2;
                fVar3 = *(float *)(pPVar10 + 0xc);
                fVar4 = *(float *)(pPVar10 + 0x1c);
                fVar15 = (fVar17 - fVar18) * fVar21 + fVar18;
                fVar15 = (((fVar4 - fVar3) * fVar21 + fVar3) - fVar15) * fVar22 + fVar15;
                if ((fVar15 == 1.0) || (fVar15 == 0.0)) {
                  fVar17 = (*(float *)(pPVar14 + 0x18) - *(float *)(pPVar14 + 8)) * fVar21 +
                           *(float *)(pPVar14 + 8);
                  fVar19 = (*(float *)(pPVar14 + 0x10) - *(float *)pPVar14) * fVar21 +
                           *(float *)pPVar14;
                  fVar18 = (*(float *)(pPVar14 + 0x14) - *(float *)(pPVar14 + 4)) * fVar21 +
                           *(float *)(pPVar14 + 4);
                  fVar17 = (((*(float *)(pPVar10 + 0x18) - *(float *)(pPVar10 + 8)) * fVar21 +
                            *(float *)(pPVar10 + 8)) - fVar17) * fVar22 + fVar17;
                  fVar18 = (((*(float *)(pPVar10 + 0x14) - *(float *)(pPVar10 + 4)) * fVar21 +
                            *(float *)(pPVar10 + 4)) - fVar18) * fVar22 + fVar18;
                  fVar19 = (((*(float *)(pPVar10 + 0x10) - *(float *)pPVar10) * fVar21 +
                            *(float *)pPVar10) - fVar19) * fVar22 + fVar19;
                }
                else {
                  fVar19 = (fVar17 * *(float *)(pPVar14 + 0x10) - fVar18 * *(float *)pPVar14) *
                           fVar21 + fVar18 * *(float *)pPVar14;
                  fVar20 = (fVar17 * *(float *)(pPVar14 + 0x14) - fVar18 * *(float *)(pPVar14 + 4))
                           * fVar21 + fVar18 * *(float *)(pPVar14 + 4);
                  fVar16 = (fVar17 * *(float *)(pPVar14 + 0x18) - fVar18 * *(float *)(pPVar14 + 8))
                           * fVar21 + fVar18 * *(float *)(pPVar14 + 8);
                  fVar17 = 1.0 / fVar15;
                  fVar18 = ((((fVar4 * *(float *)(pPVar10 + 0x14) - fVar3 * *(float *)(pPVar10 + 4))
                              * fVar21 + fVar3 * *(float *)(pPVar10 + 4)) - fVar20) * fVar22 +
                           fVar20) * fVar17;
                  fVar19 = fVar17 * ((((fVar4 * *(float *)(pPVar10 + 0x10) -
                                       fVar3 * *(float *)pPVar10) * fVar21 +
                                      fVar3 * *(float *)pPVar10) - fVar19) * fVar22 + fVar19);
                  fVar17 = ((((fVar4 * *(float *)(pPVar10 + 0x18) - fVar3 * *(float *)(pPVar10 + 8))
                              * fVar21 + fVar3 * *(float *)(pPVar10 + 8)) - fVar16) * fVar22 +
                           fVar16) * fVar17;
                }
                *(float *)local_a0 = fVar19;
                *(float *)(local_a0 + 4) = fVar18;
                *(float *)(local_a0 + 8) = fVar17;
                *(float *)(local_a0 + 0xc) = fVar15;
              }
LAB_10064931:
              local_a0 = local_a0 + 0x10;
              local_a8 = local_a8 + local_80;
              local_94 = local_94 + local_7c;
              iVar11 = *(int *)&param_2->field_0x8;
              local_cc = local_cc + 1;
            } while (local_cc < iVar11);
          }
          local_d0 = local_d0 + 1;
          local_b8 = local_b8 + param_3 * 0x10;
        } while (local_d0 < *(int *)((int)&param_2->field_0x8 + 4));
      }
      ExceptionList = local_1c;
      __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,0,3>
// Address: 100649f0   Size: 1745 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$00$0A@$0A@$02@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1,0,0,3>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,0,3>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  int iVar1;
  undefined1 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  RectT<ImagingEngine::IntegerTypes> *pRVar5;
  RectT<ImagingEngine::IntegerTypes> *pRVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined2 uVar11;
  uint uVar12;
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [15];
  undefined1 auVar17 [14];
  undefined1 auVar18 [14];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [14];
  undefined1 auVar22 [14];
  uint uVar23;
  undefined1 auVar24 [15];
  uint uVar25;
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  unkbyte9 Var33;
  undefined1 auVar34 [11];
  undefined1 auVar35 [13];
  unkbyte9 Var36;
  undefined1 auVar37 [11];
  undefined1 auVar38 [13];
  PixelARGB8 *pPVar39;
  int iVar40;
  PixelARGB8 *pPVar41;
  uint uVar42;
  int iVar43;
  PixelARGB8 *pPVar44;
  PixelARGB8 *unaff_EDI;
  undefined2 in_FPUControlWord;
  float fVar45;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined2 uVar53;
  float fVar54;
  float fVar55;
  undefined2 uVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  float fVar74;
  float fVar75;
  int local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  int local_9c;
  RectT<ImagingEngine::IntegerTypes> *local_98;
  PixelARGB8 *local_94;
  Transform *local_8c;
  PixelARGB8 *local_88;
  PixelARGB8 *local_84;
  PixelARGB8 *local_80;
  PixelARGB8 *local_7c;
  uint local_78;
  RectT<ImagingEngine::IntegerTypes> *local_74;
  uint local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  float local_38;
  float local_34;
  PixelARGB8 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101bff60;
  local_1c = ExceptionList;
  pPVar39 = (PixelARGB8 *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_94 = param_1;
  local_98 = param_2;
  local_84 = param_4;
  local_74 = param_5;
  local_70 = param_6;
  local_8c = param_7;
  local_6c = CONCAT22(local_6c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_14 = 0;
  local_24 = pPVar39;
  Transform::GetInverse(param_7,(Transform *)&local_68);
  local_a0 = 0;
  local_7c = *(PixelARGB8 **)local_74->pad_0x0;
  pPVar44 = *(PixelARGB8 **)&local_74->field_0x8;
  local_6c = (int)pPVar44 - (int)local_7c;
  uVar42 = (((int)pPVar44 >> 0x1f) - ((int)local_7c >> 0x1f)) - (uint)(pPVar44 < local_7c);
  if ((-2 < (int)uVar42) && ((uVar42 < 0x80000000 || (0x7fffffff < local_6c)))) {
    if (((int)uVar42 < 1) && (((int)uVar42 < 0 || (local_6c < 0x80000000)))) {
      pRVar5 = *(RectT<ImagingEngine::IntegerTypes> **)(local_74->pad_0x0 + 4);
      pRVar6 = *(RectT<ImagingEngine::IntegerTypes> **)((int)&local_74->field_0x8 + 4);
      local_78 = (int)pRVar6 - (int)pRVar5;
      uVar42 = (((int)pRVar6 >> 0x1f) - ((int)pRVar5 >> 0x1f)) - (uint)(pRVar6 < pRVar5);
      local_74 = pRVar5;
      if ((-2 < (int)uVar42) &&
         ((((uVar42 < 0x80000000 || (0x7fffffff < local_78)) && ((int)uVar42 < 1)) &&
          (((int)uVar42 < 0 || (local_78 < 0x80000000)))))) {
        fVar54 = (float)(int)local_7c;
        iVar40 = local_6c - 1;
        iVar1 = local_78 - 1;
        Transform::PreservesRectangles(local_8c);
        local_8c = *(Transform **)(local_98->pad_0x0 + 4);
        if ((int)local_8c < *(int *)((int)&local_98->field_0x8 + 4)) {
          iVar43 = *(int *)&local_98->field_0x8;
          fVar75 = local_64;
          do {
            local_ac = *(int *)local_98->pad_0x0;
            local_7c = local_94;
            local_a4 = (((float)local_ac + 0.5) * local_68 + local_58 * ((float)(int)local_8c + 0.5)
                       + local_38) - (fVar54 + 0.5);
            local_a8 = (local_54 * ((float)(int)local_8c + 0.5) + ((float)local_ac + 0.5) * fVar75 +
                       local_34) - ((float)(int)pRVar5 + 0.5);
            uVar62 = SUB41(local_a8,0);
            uVar64 = (undefined1)((uint)local_a8 >> 8);
            uVar66 = (undefined1)((uint)local_a8 >> 0x10);
            uVar68 = (undefined1)((uint)local_a8 >> 0x18);
            if (local_ac < iVar43) {
              do {
                uVar73 = 0;
                local_74 = (RectT<ImagingEngine::IntegerTypes> *)(int)ROUND(local_a4);
                local_9c = (int)ROUND((float)CONCAT13(uVar68,CONCAT12(uVar66,CONCAT11(uVar64,uVar62)
                                                                     )));
                if ((((int)local_74 < 0) || (iVar40 <= (int)local_74)) ||
                   ((local_9c < 0 || (iVar1 <= local_9c)))) {
                  if ((((-2 < (int)local_74) && ((int)local_74 < (int)local_6c)) && (-2 < local_9c))
                     && (local_9c < (int)local_78)) {
                    local_88 = (PixelARGB8 *)
                               (int)ROUND((float)CONCAT13(uVar68,CONCAT12(uVar66,CONCAT11(uVar64,
                                                  uVar62))) + 0.5);
                    local_80 = (PixelARGB8 *)(int)ROUND(local_a4 + 0.5);
                    if (((-1 < (int)local_80) && ((int)local_80 < (int)local_6c)) &&
                       ((-1 < (int)local_88 &&
                        (((int)local_88 < (int)local_78 &&
                         (local_84 + (int)(local_80 + (int)local_88 * local_70) * 4 !=
                          (PixelARGB8 *)0x0)))))) {
                      if (((int)local_74 < 0) || (local_9c < 0)) {
                        local_80 = (PixelARGB8 *)0x0;
                      }
                      else {
                        local_80 = local_84 + (int)(local_74->pad_0x0 + local_70 * local_9c) * 4;
                      }
                      puVar2 = local_74->pad_0x0 + 1;
                      if ((((int)puVar2 < 0) || ((int)local_6c <= (int)puVar2)) || (local_9c < 0)) {
                        local_88 = (PixelARGB8 *)0x0;
                      }
                      else {
                        local_88 = local_84 + (int)(puVar2 + local_70 * local_9c) * 4;
                      }
                      iVar43 = local_9c + 1;
                      if ((((int)local_74 < 0) || (iVar43 < 0)) || ((int)local_78 <= iVar43)) {
                        pPVar44 = (PixelARGB8 *)0x0;
                      }
                      else {
                        pPVar44 = local_84 + (int)(local_74->pad_0x0 + iVar43 * local_70) * 4;
                      }
                      if ((((int)puVar2 < 0) || ((int)local_6c <= (int)puVar2)) ||
                         ((iVar43 < 0 || ((int)local_78 <= iVar43)))) {
                        pPVar41 = (PixelARGB8 *)0x0;
                      }
                      else {
                        pPVar41 = local_84 + (int)(puVar2 + iVar43 * local_70) * 4;
                      }
                      BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                                (pPVar44,pPVar41,(PixelARGB8 *)(local_a4 - (float)(int)local_74),
                                 (PixelARGB8 *)
                                 ((float)CONCAT13(uVar68,CONCAT12(uVar66,CONCAT11(uVar64,uVar62))) -
                                 (float)local_9c),(float)local_7c,(float)&local_a0,pPVar39,unaff_EDI
                                );
                      fVar75 = local_64;
                      goto LAB_10064fe1;
                    }
                  }
                  *(undefined4 *)local_7c = local_a0;
                }
                else {
                  fVar60 = local_a4 - (float)(int)local_74;
                  uVar42 = CONCAT13(uVar68,CONCAT12(uVar66,CONCAT11(uVar64,uVar62))) ^
                           CONCAT13(uVar68,CONCAT12(uVar66,CONCAT11(uVar64,uVar62)));
                  uVar63 = (undefined1)uVar42;
                  uVar65 = (undefined1)(uVar42 >> 8);
                  uVar67 = (undefined1)(uVar42 >> 0x10);
                  uVar69 = (undefined1)(uVar42 >> 0x18);
                  uVar70 = 0;
                  uVar71 = 0;
                  uVar72 = 0;
                  uVar3 = *(ulonglong *)
                           (local_84 + (int)(local_74->pad_0x0 + local_70 * local_9c) * 4);
                  uVar4 = *(ulonglong *)
                           (local_84 + (int)(local_74->pad_0x0 + local_70 * local_9c) * 4 +
                           local_70 * 4);
                  fVar61 = (float)CONCAT13(uVar68,CONCAT12(uVar66,CONCAT11(uVar64,uVar62))) -
                           (float)local_9c;
                  auVar13._8_6_ = 0;
                  auVar13._0_8_ = uVar3;
                  auVar13[0xe] = (char)(uVar3 >> 0x38);
                  auVar15._8_4_ = 0;
                  auVar15._0_8_ = uVar3;
                  auVar15[0xc] = (char)(uVar3 >> 0x30);
                  auVar15._13_2_ = auVar13._13_2_;
                  auVar19._8_4_ = 0;
                  auVar19._0_8_ = uVar3;
                  auVar19._12_3_ = auVar15._12_3_;
                  uVar23 = auVar19._11_4_;
                  auVar24._8_2_ = 0;
                  auVar24._0_8_ = uVar3;
                  auVar24[10] = (char)(uVar3 >> 0x28);
                  auVar24._11_4_ = uVar23;
                  auVar27._8_2_ = 0;
                  auVar27._0_8_ = uVar3;
                  auVar27._10_5_ = auVar24._10_5_;
                  auVar29[8] = (char)(uVar3 >> 0x20);
                  auVar29._0_8_ = uVar3;
                  auVar29._9_6_ = auVar27._9_6_;
                  Var33 = CONCAT81(CONCAT71(auVar29._8_7_,uVar69),(char)(uVar3 >> 0x18));
                  auVar34._2_9_ = Var33;
                  auVar34[1] = uVar67;
                  auVar34[0] = (char)(uVar3 >> 0x10);
                  auVar35._2_11_ = auVar34;
                  auVar35[1] = uVar65;
                  auVar35[0] = (char)(uVar3 >> 8);
                  uVar53 = CONCAT11(uVar63,(char)uVar3);
                  auVar31._2_13_ = auVar35;
                  auVar31._0_2_ = uVar53;
                  auVar14._8_6_ = 0;
                  auVar14._0_8_ = uVar4;
                  auVar14[0xe] = (char)(uVar4 >> 0x38);
                  auVar16._8_4_ = 0;
                  auVar16._0_8_ = uVar4;
                  auVar16[0xc] = (char)(uVar4 >> 0x30);
                  auVar16._13_2_ = auVar14._13_2_;
                  auVar20._8_4_ = 0;
                  auVar20._0_8_ = uVar4;
                  auVar20._12_3_ = auVar16._12_3_;
                  uVar25 = auVar20._11_4_;
                  auVar26._8_2_ = 0;
                  auVar26._0_8_ = uVar4;
                  auVar26[10] = (char)(uVar4 >> 0x28);
                  auVar26._11_4_ = uVar25;
                  auVar28._8_2_ = 0;
                  auVar28._0_8_ = uVar4;
                  auVar28._10_5_ = auVar26._10_5_;
                  auVar30[8] = (char)(uVar4 >> 0x20);
                  auVar30._0_8_ = uVar4;
                  auVar30._9_6_ = auVar28._9_6_;
                  Var36 = CONCAT81(CONCAT71(auVar30._8_7_,uVar69),(char)(uVar4 >> 0x18));
                  auVar37._2_9_ = Var36;
                  auVar37[1] = uVar67;
                  auVar37[0] = (char)(uVar4 >> 0x10);
                  auVar38._2_11_ = auVar37;
                  auVar38[1] = uVar65;
                  auVar38[0] = (char)(uVar4 >> 8);
                  uVar56 = CONCAT11(uVar63,(char)uVar4);
                  auVar32._2_13_ = auVar38;
                  auVar32._0_2_ = uVar56;
                  auVar17._10_2_ = 0;
                  auVar17._0_10_ = auVar31._0_10_;
                  auVar17._12_2_ = (short)Var33;
                  auVar21._8_2_ = auVar34._0_2_;
                  auVar21._0_8_ = auVar31._0_8_;
                  auVar21._10_4_ = auVar17._10_4_;
                  uVar11 = (undefined2)(uVar42 >> 0x10);
                  fVar51 = (float)(auVar17._10_4_ >> 0x10);
                  fVar74 = (float)(uVar23 >> 0x18);
                  auVar18._10_2_ = 0;
                  auVar18._0_10_ = auVar32._0_10_;
                  auVar18._12_2_ = (short)Var36;
                  auVar22._8_2_ = auVar37._0_2_;
                  auVar22._0_8_ = auVar32._0_8_;
                  auVar22._10_4_ = auVar18._10_4_;
                  fVar52 = (float)(auVar18._10_4_ >> 0x10);
                  fVar55 = (float)(uVar25 >> 0x18);
                  if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
                      `private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                      ::__l2::_thread_safe_static_guard_0__) {
                    __Init_thread_header
                              (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                                ::__l2::_thread_safe_static_guard_0__);
                    if (`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                        ::__l2::_thread_safe_static_guard_0__ == -1) {
                      _kfl4RGBMask = (ulong *)0xffffffff;
                      uRam101d81e4 = 0xffffffff;
                      uRam101d81e8 = 0xffffffff;
                      uRam101d81ec = 0;
                      __Init_thread_footer
                                (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                                  ::__l2::_thread_safe_static_guard_0__);
                    }
                    uVar12 = CONCAT13(uVar69,CONCAT12(uVar67,CONCAT11(uVar65,uVar63))) ^
                             CONCAT13(uVar69,CONCAT12(uVar67,CONCAT11(uVar65,uVar63)));
                    uVar63 = (undefined1)uVar12;
                    uVar65 = (undefined1)(uVar12 >> 8);
                    uVar67 = (undefined1)(uVar12 >> 0x10);
                    uVar69 = (undefined1)(uVar12 >> 0x18);
                    uVar12 = CONCAT13(uVar73,CONCAT12(uVar72,CONCAT11(uVar71,uVar70))) ^
                             CONCAT13(uVar73,CONCAT12(uVar72,CONCAT11(uVar71,uVar70)));
                    uVar70 = (undefined1)uVar12;
                    uVar71 = (undefined1)(uVar12 >> 8);
                    uVar72 = (undefined1)(uVar12 >> 0x10);
                    uVar73 = (undefined1)(uVar12 >> 0x18);
                    fVar75 = local_64;
                  }
                  fVar57 = fVar52 * (float)CONCAT22((short)uVar42,uVar56);
                  fVar58 = fVar52 * (float)(int)CONCAT82(CONCAT62(auVar22._8_6_,uVar11),
                                                         auVar38._0_2_);
                  fVar59 = fVar52 * (float)auVar22._8_4_;
                  fVar45 = fVar51 * (float)CONCAT22((short)uVar42,uVar53);
                  fVar49 = fVar51 * (float)(int)CONCAT82(CONCAT62(auVar21._8_6_,uVar11),
                                                         auVar35._0_2_);
                  fVar50 = fVar51 * (float)auVar21._8_4_;
                  fVar45 = (fVar74 * (float)auVar29._8_2_ - fVar45) * fVar60 + fVar45;
                  fVar49 = (fVar74 * (float)auVar24._10_2_ - fVar49) * fVar60 + fVar49;
                  fVar50 = (fVar74 * (float)(uVar23 >> 8 & 0xffff) - fVar50) * fVar60 + fVar50;
                  fVar51 = (fVar74 * fVar74 - fVar51 * fVar51) * fVar60 + fVar51 * fVar51;
                  auVar46._0_4_ =
                       (((fVar55 * (float)auVar30._8_2_ - fVar57) * fVar60 + fVar57) - fVar45) *
                       fVar61 + fVar45;
                  auVar46._4_4_ =
                       (((fVar55 * (float)auVar26._10_2_ - fVar58) * fVar60 + fVar58) - fVar49) *
                       fVar61 + fVar49;
                  auVar46._8_4_ =
                       (((fVar55 * (float)(uVar25 >> 8 & 0xffff) - fVar59) * fVar60 + fVar59) -
                       fVar50) * fVar61 + fVar50;
                  auVar46._12_4_ =
                       (((fVar55 * fVar55 - fVar52 * fVar52) * fVar60 + fVar52 * fVar52) - fVar51) *
                       fVar61 + fVar51;
                  auVar47 = divps(auVar46,_kfl4Max);
                  auVar48._0_4_ = (int)((float)(auVar47._0_4_ & (uint)_kfl4RGBMask) + 0.5);
                  auVar48._4_4_ = (int)((float)(auVar47._4_4_ & uRam101d81e4) + 0.5);
                  auVar48._8_4_ = (int)((float)(auVar47._8_4_ & uRam101d81e8) + 0.5);
                  auVar48._12_4_ = (int)((float)(auVar47._12_4_ & uRam101d81ec | 0x437f0000) + 0.5);
                  auVar47[1] = uVar65;
                  auVar47[0] = uVar63;
                  auVar47[2] = uVar67;
                  auVar47[3] = uVar69;
                  auVar47[4] = uVar70;
                  auVar47[5] = uVar71;
                  auVar47[6] = uVar72;
                  auVar47[7] = uVar73;
                  auVar47._8_8_ = 0;
                  auVar47 = packssdw(auVar48,auVar47);
                  sVar7 = auVar47._0_2_;
                  sVar8 = auVar47._2_2_;
                  sVar9 = auVar47._4_2_;
                  sVar10 = auVar47._6_2_;
                  *(uint *)local_7c =
                       CONCAT13((0 < sVar10) * (sVar10 < 0x100) * auVar47[6] - (0xff < sVar10),
                                CONCAT12((0 < sVar9) * (sVar9 < 0x100) * auVar47[4] - (0xff < sVar9)
                                         ,CONCAT11((0 < sVar8) * (sVar8 < 0x100) * auVar47[2] -
                                                   (0xff < sVar8),
                                                   (0 < sVar7) * (sVar7 < 0x100) * auVar47[0] -
                                                   (0xff < sVar7))));
                }
LAB_10064fe1:
                local_a4 = local_68 + local_a4;
                local_a8 = fVar75 + local_a8;
                uVar62 = SUB41(local_a8,0);
                uVar64 = (undefined1)((uint)local_a8 >> 8);
                uVar66 = (undefined1)((uint)local_a8 >> 0x10);
                uVar68 = (undefined1)((uint)local_a8 >> 0x18);
                local_7c = local_7c + 4;
                local_ac = local_ac + 1;
                iVar43 = *(int *)&local_98->field_0x8;
              } while (local_ac < iVar43);
            }
            local_8c = (Transform *)((int)local_8c + 1);
            local_94 = local_94 + param_3 * 4;
          } while ((int)local_8c < *(int *)((int)&local_98->field_0x8 + 4));
        }
        local_6c = CONCAT22(local_6c._2_2_,in_FPUControlWord);
        ExceptionList = local_1c;
        __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,0,2>
// Address: 100650d0   Size: 1718 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$00$0A@$0A@$01@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1,0,0,2>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1,0,0,2>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  int iVar1;
  int iVar2;
  PixelARGB8 *pPVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  int iVar6;
  PixelARGB8 *unaff_EDI;
  uint uVar7;
  undefined2 in_FPUControlWord;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 local_9c;
  RectT<ImagingEngine::IntegerTypes> *local_98;
  PixelARGB8 *local_94;
  uint local_90;
  uint local_88;
  int local_84;
  int local_80;
  PixelARGB8 *local_7c;
  RectT<ImagingEngine::IntegerTypes> *local_78;
  PixelARGB8 *local_74;
  float local_70;
  uint local_6c;
  PixelARGB8 *local_68;
  PixelARGB8 *local_64;
  PixelARGB8 *local_60;
  Transform *local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_40;
  float local_24;
  float local_20;
  PixelARGB8 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bffa0;
  local_10 = ExceptionList;
  pPVar3 = (PixelARGB8 *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_94 = param_1;
  local_98 = param_2;
  local_7c = param_4;
  local_78 = param_5;
  local_6c = param_6;
  local_5c = param_7;
  local_58 = CONCAT22(local_58._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = 0;
  local_14 = pPVar3;
  Transform::GetInverse(param_7,(Transform *)&local_54);
  local_70 = *(float *)param_5->pad_0x0;
  fVar11 = *(float *)&param_5->field_0x8;
  local_9c = 0;
  local_90 = (int)fVar11 - (int)local_70;
  uVar7 = (((int)fVar11 >> 0x1f) - ((int)local_70 >> 0x1f)) - (uint)((uint)fVar11 < (uint)local_70);
  if ((-2 < (int)uVar7) &&
     ((((uVar7 < 0x80000000 || (0x7fffffff < local_90)) && ((int)uVar7 < 1)) &&
      (((int)uVar7 < 0 || (local_90 < 0x80000000)))))) {
    local_60 = *(PixelARGB8 **)(local_78->pad_0x0 + 4);
    pPVar4 = *(PixelARGB8 **)((int)&local_78->field_0x8 + 4);
    local_78 = (RectT<ImagingEngine::IntegerTypes> *)((int)pPVar4 >> 0x1f);
    local_88 = (int)pPVar4 - (int)local_60;
    uVar7 = (int)local_78 + (-(uint)(pPVar4 < local_60) - ((int)local_60 >> 0x1f));
    if ((-2 < (int)uVar7) &&
       (((uVar7 < 0x80000000 || (0x7fffffff < local_88)) &&
        (((int)uVar7 < 1 && (((int)uVar7 < 0 || (local_88 < 0x80000000)))))))) {
      iVar1 = local_90 - 1;
      fVar11 = (float)(int)local_70;
      iVar2 = local_88 - 1;
      fVar12 = (float)(int)local_60;
      Transform::PreservesRectangles(local_5c);
      local_78 = *(RectT<ImagingEngine::IntegerTypes> **)(local_98->pad_0x0 + 4);
      if ((int)local_78 < *(int *)((int)&local_98->field_0x8 + 4)) {
        iVar5 = *(int *)&local_98->field_0x8;
        do {
          local_58 = *(uint *)local_98->pad_0x0;
          local_60 = local_94;
          local_5c = (Transform *)
                     ((((float)(int)local_58 + 0.5) * local_54 +
                       local_44 * ((float)(int)local_78 + 0.5) + local_24) - (fVar11 + 0.5));
          local_70 = (((float)(int)local_58 + 0.5) * local_50 +
                      ((float)(int)local_78 + 0.5) * local_40 + local_20) - (fVar12 + 0.5);
          if ((int)local_58 < iVar5) {
            do {
              local_80 = (int)ROUND((float)local_5c);
              local_84 = (int)ROUND(local_70);
              if ((((local_80 < 0) || (iVar1 <= local_80)) || (local_84 < 0)) || (iVar2 <= local_84)
                 ) {
                if (((-2 < local_80) && (local_80 < (int)local_90)) &&
                   ((-2 < local_84 && (local_84 < (int)local_88)))) {
                  local_64 = (PixelARGB8 *)(int)ROUND(local_70 + 0.5);
                  local_74 = (PixelARGB8 *)((float)local_5c + 0.5);
                  local_68 = (PixelARGB8 *)(int)ROUND((float)local_74);
                  if ((((-1 < (int)local_68) && ((int)local_68 < (int)local_90)) &&
                      (-1 < (int)local_64)) &&
                     (((int)local_64 < (int)local_88 &&
                      (local_7c + (int)(local_68 + (int)local_64 * local_6c) * 4 !=
                       (PixelARGB8 *)0x0)))) {
                    if ((local_80 < 0) || (local_84 < 0)) {
                      local_74 = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_74 = local_7c + (local_6c * local_84 + local_80) * 4;
                    }
                    iVar5 = local_80 + 1;
                    if (((iVar5 < 0) || ((int)local_90 <= iVar5)) || (local_84 < 0)) {
                      local_64 = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_64 = local_7c + (local_6c * local_84 + iVar5) * 4;
                    }
                    iVar5 = local_80 + 1;
                    iVar6 = local_84 + 1;
                    if (((local_80 < 0) || (iVar6 < 0)) || ((int)local_88 <= iVar6)) {
                      local_68 = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_68 = local_7c + (iVar6 * local_6c + local_80) * 4;
                    }
                    if (((iVar5 < 0) || ((int)local_90 <= iVar5)) ||
                       ((iVar6 < 0 || ((int)local_88 <= iVar6)))) {
                      pPVar4 = (PixelARGB8 *)0x0;
                    }
                    else {
                      pPVar4 = local_7c + (iVar6 * local_6c + iVar5) * 4;
                    }
                    BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                              (local_68,pPVar4,(PixelARGB8 *)((float)local_5c - (float)local_80),
                               (PixelARGB8 *)(local_70 - (float)local_84),(float)local_60,
                               (float)&local_9c,pPVar3,unaff_EDI);
                    goto LAB_10065701;
                  }
                }
                *(undefined4 *)local_60 = local_9c;
              }
              else {
                fVar13 = (float)local_5c - (float)local_80;
                fVar14 = local_70 - (float)local_84;
                pPVar4 = local_7c + (local_6c * local_84 + local_80) * 4;
                fVar8 = ((float)(byte)pPVar4[6] - (float)(byte)pPVar4[2]) * fVar13 +
                        (float)(byte)pPVar4[2];
                fVar9 = ((float)(byte)pPVar4[5] - (float)(byte)pPVar4[1]) * fVar13 +
                        (float)(byte)pPVar4[1];
                fVar10 = ((float)(byte)pPVar4[4] - (float)(byte)*pPVar4) * fVar13 +
                         (float)(byte)*pPVar4;
                local_84 = (int)ROUND(((((float)(byte)pPVar4[local_6c * 4 + 6] -
                                        (float)(byte)pPVar4[local_6c * 4 + 2]) * fVar13 +
                                       (float)(byte)pPVar4[local_6c * 4 + 2]) - fVar8) * fVar14 +
                                      fVar8 + 0.5);
                local_80 = (int)ROUND(((((float)(byte)pPVar4[local_6c * 4 + 5] -
                                        (float)(byte)pPVar4[local_6c * 4 + 1]) * fVar13 +
                                       (float)(byte)pPVar4[local_6c * 4 + 1]) - fVar9) * fVar14 +
                                      fVar9 + 0.5);
                local_64 = (PixelARGB8 *)
                           (int)ROUND(((((float)(byte)pPVar4[local_6c * 4 + 4] -
                                        (float)(byte)pPVar4[local_6c * 4]) * fVar13 +
                                       (float)(byte)pPVar4[local_6c * 4]) - fVar10) * fVar14 +
                                      fVar10 + 0.5);
                local_68 = (PixelARGB8 *)0x100;
                local_60[2] = local_84._0_1_;
                local_60[1] = local_80._0_1_;
                *local_60 = local_64._0_1_;
                local_60[3] = (PixelARGB8)0x0;
              }
LAB_10065701:
              local_58 = local_58 + 1;
              local_5c = (Transform *)((float)local_5c + local_54);
              local_70 = local_70 + local_50;
              local_60 = local_60 + 4;
              iVar5 = *(int *)&local_98->field_0x8;
            } while ((int)local_58 < iVar5);
          }
          local_78 = (RectT<ImagingEngine::IntegerTypes> *)((int)local_78 + 1);
          local_94 = local_94 + param_3 * 4;
        } while ((int)local_78 < *(int *)((int)&local_98->field_0x8 + 4));
      }
      local_58 = CONCAT22(local_58._2_2_,in_FPUControlWord);
      ExceptionList = local_10;
      __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,0,3>
// Address: 10065790   Size: 1794 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$0A@$0A@$02@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelARGB8@1@1IABVTransform@1@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,0,0,3>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,0,3>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 auVar4 [15];
  undefined1 auVar5 [15];
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  undefined1 auVar8 [15];
  undefined1 auVar9 [15];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [14];
  undefined1 auVar17 [14];
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [14];
  undefined1 auVar31 [14];
  PixelABGR32F *pPVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  PixelARGB8 *pPVar37;
  PixelARGB8 *unaff_EDI;
  uint uVar38;
  uint uVar39;
  PixelABGR32F *pPVar40;
  undefined2 in_FPUControlWord;
  float fVar43;
  float fVar44;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar45;
  float fVar46;
  float fVar47;
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  float fVar52;
  float fVar53;
  float local_b0;
  float local_ac;
  PixelABGR32F *local_a0;
  int local_98;
  int local_88;
  uint local_78;
  uint local_74;
  undefined4 local_70;
  PixelARGB8 *local_6c;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_38;
  float local_34;
  PixelABGR32F *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101bffe0;
  local_1c = ExceptionList;
  pPVar32 = (PixelABGR32F *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_a0 = param_1;
  local_74 = param_6;
  local_70 = CONCAT22(local_70._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_14 = 0;
  local_24 = pPVar32;
  Transform::GetInverse(param_7,(Transform *)&local_68);
  local_6c = *(PixelARGB8 **)param_5->pad_0x0;
  pPVar37 = *(PixelARGB8 **)&param_5->field_0x8;
  local_78 = 0;
  uVar35 = (int)pPVar37 - (int)local_6c;
  uVar38 = (((int)pPVar37 >> 0x1f) - ((int)local_6c >> 0x1f)) - (uint)(pPVar37 < local_6c);
  if (((-2 < (int)uVar38) && (((uVar38 < 0x80000000 || (0x7fffffff < uVar35)) && ((int)uVar38 < 1)))
      ) && (((int)uVar38 < 0 || (uVar35 < 0x80000000)))) {
    uVar38 = *(uint *)(param_5->pad_0x0 + 4);
    uVar33 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar39 = uVar33 - uVar38;
    uVar33 = (((int)uVar33 >> 0x1f) - ((int)uVar38 >> 0x1f)) - (uint)(uVar33 < uVar38);
    if ((-2 < (int)uVar33) &&
       (((uVar33 < 0x80000000 || (0x7fffffff < uVar39)) &&
        (((int)uVar33 < 1 && (((int)uVar33 < 0 || (uVar39 < 0x80000000)))))))) {
      fVar46 = (float)(int)local_6c;
      Transform::PreservesRectangles(param_7);
      local_88 = *(int *)(param_2->pad_0x0 + 4);
      if (local_88 < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar34 = *(int *)&param_2->field_0x8;
        do {
          local_98 = *(int *)param_2->pad_0x0;
          fVar50 = (float)local_88 + 0.5;
          fVar47 = (float)local_98 + 0.5;
          local_ac = (fVar50 * local_58 + local_68 * fVar47 + local_38) - (fVar46 + 0.5);
          auVar42 = ZEXT416((uint)(fVar50 * local_4c + local_5c * fVar47 + 1.0));
          local_b0 = (local_64 * fVar47 + fVar50 * local_54 + local_34) - ((float)(int)uVar38 + 0.5)
          ;
          if (local_98 < iVar34) {
            pPVar40 = local_a0 + 4;
            do {
              iVar34 = (int)ROUND(local_ac);
              local_70 = (uint)ROUND(local_b0);
              if ((((iVar34 < 0) || ((int)(uVar35 - 1) <= iVar34)) || ((int)local_70 < 0)) ||
                 ((int)(uVar39 - 1) <= (int)local_70)) {
                if (((-2 < iVar34) && (iVar34 < (int)uVar35)) &&
                   ((-2 < (int)local_70 && ((int)local_70 < (int)uVar39)))) {
                  auVar42 = ZEXT416((PixelARGB8 *)(local_b0 - (float)(int)local_70));
                  iVar1 = (int)ROUND(local_b0 + 0.5);
                  local_6c = (PixelARGB8 *)(int)ROUND(local_ac + 0.5);
                  if ((((-1 < (int)local_6c) && ((int)local_6c < (int)uVar35)) && (-1 < iVar1)) &&
                     ((iVar1 < (int)uVar39 &&
                      (param_4 + (int)(local_6c + iVar1 * local_74) * 4 != (PixelARGB8 *)0x0)))) {
                    iVar1 = iVar34 + 1;
                    iVar36 = local_70 + 1;
                    if ((iVar34 < 0) || ((iVar36 < 0 || ((int)uVar39 <= iVar36)))) {
                      local_6c = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_6c = param_4 + (iVar36 * local_74 + iVar34) * 4;
                    }
                    if ((((iVar1 < 0) || ((int)uVar35 <= iVar1)) || (iVar36 < 0)) ||
                       ((int)uVar39 <= iVar36)) {
                      pPVar37 = (PixelARGB8 *)0x0;
                    }
                    else {
                      pPVar37 = param_4 + (local_74 * iVar36 + iVar1) * 4;
                    }
                    BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                              (local_6c,pPVar37,(PixelARGB8 *)(local_ac - (float)iVar34),
                               (PixelARGB8 *)(local_b0 - (float)(int)local_70),(float)(pPVar40 + -4)
                               ,(float)&local_78,pPVar32,unaff_EDI);
                    goto LAB_10065db7;
                  }
                }
                *(undefined4 *)(pPVar40 + 8) = (&DAT_10012640)[local_78 >> 0x18];
                *(undefined4 *)(pPVar40 + -4) = (&DAT_10012640)[local_78 >> 0x10 & 0xff];
                fVar47 = (float)(&DAT_10012640)[local_78 >> 8 & 0xff];
                *(undefined4 *)(pPVar40 + 4) = (&DAT_10012640)[local_78 & 0xff];
                *(float *)pPVar40 = fVar47;
              }
              else {
                fVar52 = local_ac - (float)iVar34;
                uVar2 = *(ulonglong *)(param_4 + (local_70 * local_74 + iVar34) * 4 + local_74 * 4);
                fVar53 = local_b0 - (float)(int)local_70;
                uVar3 = *(ulonglong *)(param_4 + (local_70 * local_74 + iVar34) * 4);
                auVar4._8_6_ = 0;
                auVar4._0_8_ = uVar3;
                auVar4[0xe] = (char)(uVar3 >> 0x38);
                auVar8._8_4_ = 0;
                auVar8._0_8_ = uVar3;
                auVar8[0xc] = (char)(uVar3 >> 0x30);
                auVar8._13_2_ = auVar4._13_2_;
                auVar12._8_4_ = 0;
                auVar12._0_8_ = uVar3;
                auVar12._12_3_ = auVar8._12_3_;
                auVar14._8_2_ = 0;
                auVar14._0_8_ = uVar3;
                auVar14[10] = (char)(uVar3 >> 0x28);
                auVar14._11_4_ = auVar12._11_4_;
                auVar18._8_2_ = 0;
                auVar18._0_8_ = uVar3;
                auVar18._10_5_ = auVar14._10_5_;
                auVar20[8] = (char)(uVar3 >> 0x20);
                auVar20._0_8_ = uVar3;
                auVar20._9_6_ = auVar18._9_6_;
                auVar24._7_8_ = 0;
                auVar24._0_7_ = auVar20._8_7_;
                auVar25._1_8_ = SUB158(auVar24 << 0x40,7);
                auVar25[0] = (char)(uVar3 >> 0x18);
                auVar25._9_6_ = 0;
                auVar26._1_10_ = SUB1510(auVar25 << 0x30,5);
                auVar26[0] = (char)(uVar3 >> 0x10);
                auVar26._11_4_ = 0;
                auVar22[2] = (char)(uVar3 >> 8);
                auVar22._0_2_ = (ushort)uVar3;
                auVar22._3_12_ = SUB1512(auVar26 << 0x20,3);
                auVar41._0_2_ = (ushort)uVar3 & 0xff;
                auVar41._2_13_ = auVar22._2_13_;
                auVar41[0xf] = 0;
                auVar41 = pshuflw(auVar41,auVar41,0xc6);
                auVar51 = pshufhw(auVar42,auVar41,0xc6);
                auVar5._8_6_ = 0;
                auVar5._0_8_ = uVar2;
                auVar5[0xe] = (char)(uVar2 >> 0x38);
                auVar9._8_4_ = 0;
                auVar9._0_8_ = uVar2;
                auVar9[0xc] = (char)(uVar2 >> 0x30);
                auVar9._13_2_ = auVar5._13_2_;
                auVar13._8_4_ = 0;
                auVar13._0_8_ = uVar2;
                auVar13._12_3_ = auVar9._12_3_;
                auVar15._8_2_ = 0;
                auVar15._0_8_ = uVar2;
                auVar15[10] = (char)(uVar2 >> 0x28);
                auVar15._11_4_ = auVar13._11_4_;
                auVar19._8_2_ = 0;
                auVar19._0_8_ = uVar2;
                auVar19._10_5_ = auVar15._10_5_;
                auVar21[8] = (char)(uVar2 >> 0x20);
                auVar21._0_8_ = uVar2;
                auVar21._9_6_ = auVar19._9_6_;
                auVar27._7_8_ = 0;
                auVar27._0_7_ = auVar21._8_7_;
                auVar28._1_8_ = SUB158(auVar27 << 0x40,7);
                auVar28[0] = (char)(uVar2 >> 0x18);
                auVar28._9_6_ = 0;
                auVar29._1_10_ = SUB1510(auVar28 << 0x30,5);
                auVar29[0] = (char)(uVar2 >> 0x10);
                auVar29._11_4_ = 0;
                auVar23[2] = (char)(uVar2 >> 8);
                auVar23._0_2_ = (ushort)uVar2;
                auVar23._3_12_ = SUB1512(auVar29 << 0x20,3);
                auVar48._0_2_ = (ushort)uVar2 & 0xff;
                auVar48._2_13_ = auVar23._2_13_;
                auVar48[0xf] = 0;
                auVar42 = pshuflw(auVar41,auVar48,0xc6);
                auVar41 = pshufhw(auVar48,auVar42,0xc6);
                auVar6._10_2_ = 0;
                auVar6._0_10_ = auVar51._0_10_;
                auVar6._12_2_ = auVar51._6_2_;
                auVar10._8_2_ = auVar51._4_2_;
                auVar10._0_8_ = auVar51._0_8_;
                auVar10._10_4_ = auVar6._10_4_;
                auVar30._6_8_ = 0;
                auVar30._0_6_ = auVar10._8_6_;
                auVar16._4_2_ = auVar51._2_2_;
                auVar16._0_4_ = auVar51._0_4_;
                auVar16._6_8_ = SUB148(auVar30 << 0x40,6);
                fVar47 = (float)(auVar6._10_4_ >> 0x10);
                fVar50 = (float)auVar51._14_2_;
                auVar7._10_2_ = 0;
                auVar7._0_10_ = auVar41._0_10_;
                auVar7._12_2_ = auVar41._6_2_;
                auVar11._8_2_ = auVar41._4_2_;
                auVar11._0_8_ = auVar41._0_8_;
                auVar11._10_4_ = auVar7._10_4_;
                auVar31._6_8_ = 0;
                auVar31._0_6_ = auVar11._8_6_;
                auVar17._4_2_ = auVar41._2_2_;
                auVar17._0_4_ = auVar41._0_4_;
                auVar17._6_8_ = SUB148(auVar31 << 0x40,6);
                fVar45 = (float)(auVar7._10_4_ >> 0x10);
                fVar49 = (float)auVar41._14_2_;
                if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
                     `private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                     ::__l2::_thread_safe_static_guard_0__) &&
                   (__Init_thread_header
                              (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                                ::__l2::_thread_safe_static_guard_0__),
                   `private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                   ::__l2::_thread_safe_static_guard_0__ == -1)) {
                  _kfl4RGBMask = (ulong *)0xffffffff;
                  uRam101d81e4 = 0xffffffff;
                  uRam101d81e8 = 0xffffffff;
                  uRam101d81ec = 0;
                  __Init_thread_footer
                            (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                              ::__l2::_thread_safe_static_guard_0__);
                }
                auVar42._0_4_ = fVar45 * (float)(auVar41._0_4_ & 0xffff);
                auVar42._4_4_ = fVar45 * (float)auVar17._4_4_;
                auVar42._8_4_ = fVar45 * (float)auVar11._8_4_;
                auVar42._12_4_ = fVar45 * fVar45;
                fVar45 = fVar47 * (float)(auVar51._0_4_ & 0xffff);
                fVar43 = fVar47 * (float)auVar16._4_4_;
                fVar44 = fVar47 * (float)auVar10._8_4_;
                fVar45 = (fVar50 * (float)auVar51._8_2_ - fVar45) * fVar52 + fVar45;
                fVar43 = (fVar50 * (float)auVar51._10_2_ - fVar43) * fVar52 + fVar43;
                fVar44 = (fVar50 * (float)auVar51._12_2_ - fVar44) * fVar52 + fVar44;
                fVar47 = (fVar50 * fVar50 - fVar47 * fVar47) * fVar52 + fVar47 * fVar47;
                auVar51._0_4_ =
                     (((fVar49 * (float)auVar41._8_2_ - auVar42._0_4_) * fVar52 + auVar42._0_4_) -
                     fVar45) * fVar53 + fVar45;
                auVar51._4_4_ =
                     (((fVar49 * (float)auVar41._10_2_ - auVar42._4_4_) * fVar52 + auVar42._4_4_) -
                     fVar43) * fVar53 + fVar43;
                auVar51._8_4_ =
                     (((fVar49 * (float)auVar41._12_2_ - auVar42._8_4_) * fVar52 + auVar42._8_4_) -
                     fVar44) * fVar53 + fVar44;
                auVar51._12_4_ =
                     (((fVar49 * fVar49 - auVar42._12_4_) * fVar52 + auVar42._12_4_) - fVar47) *
                     fVar53 + fVar47;
                auVar41 = divps(auVar51,_kfl4Max);
                fVar47 = (float)(auVar41._4_4_ & uRam101d81e4);
                fVar50 = (float)(auVar41._8_4_ & uRam101d81e8);
                uVar33 = auVar41._12_4_ & uRam101d81ec;
                *(float *)(pPVar40 + -4) = (float)(auVar41._0_4_ & (uint)_kfl4RGBMask) * 0.003921569
                ;
                *(float *)pPVar40 = fVar47 * 0.003921569;
                *(float *)(pPVar40 + 4) = fVar50 * 0.003921569;
                *(float *)(pPVar40 + 8) = (float)(uVar33 | 0x437f0000) * 0.003921569;
              }
LAB_10065db7:
              pPVar40 = pPVar40 + 0x10;
              local_ac = local_68 + local_ac;
              local_b0 = local_64 + local_b0;
              iVar34 = *(int *)&param_2->field_0x8;
              local_98 = local_98 + 1;
            } while (local_98 < iVar34);
          }
          local_88 = local_88 + 1;
          local_a0 = local_a0 + param_3 * 0x10;
        } while (local_88 < *(int *)((int)&param_2->field_0x8 + 4));
      }
      local_70 = CONCAT22(local_70._2_2_,in_FPUControlWord);
      ExceptionList = local_1c;
      __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,0,2>
// Address: 10065ea0   Size: 1793 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$0A@$0A@$01@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelARGB8@1@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1,0,0,2>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1,0,0,2>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  PixelABGR32F *pPVar1;
  uint uVar2;
  PixelARGB8 *pPVar3;
  int iVar4;
  PixelARGB8 *unaff_EDI;
  uint uVar5;
  uint uVar6;
  PixelABGR32F *pPVar7;
  undefined2 in_FPUControlWord;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_9c;
  float local_98;
  PixelABGR32F *local_8c;
  int local_84;
  int local_78;
  uint local_6c;
  uint local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  PixelARGB8 *local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_40;
  float local_24;
  float local_20;
  PixelABGR32F *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0120;
  local_10 = ExceptionList;
  pPVar1 = (PixelABGR32F *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8c = param_1;
  local_68 = param_6;
  local_5c = CONCAT22(local_5c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = 0;
  local_14 = pPVar1;
  Transform::GetInverse(param_7,(Transform *)&local_54);
  local_60 = *(float *)param_5->pad_0x0;
  fVar9 = *(float *)&param_5->field_0x8;
  local_6c = 0;
  uVar2 = (int)fVar9 - (int)local_60;
  uVar5 = (((int)fVar9 >> 0x1f) - ((int)local_60 >> 0x1f)) - (uint)((uint)fVar9 < (uint)local_60);
  if (((-2 < (int)uVar5) && (((uVar5 < 0x80000000 || (0x7fffffff < uVar2)) && ((int)uVar5 < 1)))) &&
     (((int)uVar5 < 0 || (uVar2 < 0x80000000)))) {
    local_58 = *(PixelARGB8 **)(param_5->pad_0x0 + 4);
    pPVar3 = *(PixelARGB8 **)((int)&param_5->field_0x8 + 4);
    uVar6 = (int)pPVar3 - (int)local_58;
    uVar5 = (((int)pPVar3 >> 0x1f) - ((int)local_58 >> 0x1f)) - (uint)(pPVar3 < local_58);
    if ((-2 < (int)uVar5) &&
       (((uVar5 < 0x80000000 || (0x7fffffff < uVar6)) &&
        (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar6 < 0x80000000)))))))) {
      fVar9 = (float)(int)local_60;
      fVar10 = (float)(int)local_58;
      Transform::PreservesRectangles(param_7);
      local_78 = *(int *)(param_2->pad_0x0 + 4);
      if (local_78 < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar4 = *(int *)&param_2->field_0x8;
        do {
          local_84 = *(int *)param_2->pad_0x0;
          local_98 = (local_54 * ((float)local_84 + 0.5) + ((float)local_78 + 0.5) * local_44 +
                     local_24) - (fVar9 + 0.5);
          local_9c = (local_50 * ((float)local_84 + 0.5) + local_40 * ((float)local_78 + 0.5) +
                     local_20) - (fVar10 + 0.5);
          if (local_84 < iVar4) {
            pPVar7 = local_8c + 4;
            do {
              local_5c = (uint)ROUND(local_98);
              local_60 = (float)(int)ROUND(local_9c);
              if (((((int)local_5c < 0) || ((int)(uVar2 - 1) <= (int)local_5c)) ||
                  ((int)local_60 < 0)) || ((int)(uVar6 - 1) <= (int)local_60)) {
                if (((-2 < (int)local_5c) && ((int)local_5c < (int)uVar2)) &&
                   ((-2 < (int)local_60 && ((int)local_60 < (int)uVar6)))) {
                  local_64 = (float)(int)ROUND(local_9c + 0.5);
                  local_58 = (PixelARGB8 *)(int)ROUND(local_98 + 0.5);
                  if ((((-1 < (int)local_58) && ((int)local_58 < (int)uVar2)) &&
                      (-1 < (int)local_64)) &&
                     (((int)local_64 < (int)uVar6 &&
                      (param_4 + (int)(local_58 + (int)local_64 * local_68) * 4 != (PixelARGB8 *)0x0
                      )))) {
                    local_64 = (float)(local_5c + 1);
                    iVar4 = (int)local_60 + 1;
                    if (((int)local_5c < 0) || ((iVar4 < 0 || ((int)uVar6 <= iVar4)))) {
                      local_58 = (PixelARGB8 *)0x0;
                    }
                    else {
                      local_58 = param_4 + (iVar4 * local_68 + local_5c) * 4;
                    }
                    if (((((int)local_64 < 0) || ((int)uVar2 <= (int)local_64)) || (iVar4 < 0)) ||
                       ((int)uVar6 <= iVar4)) {
                      pPVar3 = (PixelARGB8 *)0x0;
                    }
                    else {
                      pPVar3 = param_4 + (local_68 * iVar4 + (int)local_64) * 4;
                    }
                    BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                              (local_58,pPVar3,(PixelARGB8 *)(local_98 - (float)(int)local_5c),
                               (PixelARGB8 *)(local_9c - (float)(int)local_60),(float)(pPVar7 + -4),
                               (float)&local_6c,pPVar1,unaff_EDI);
                    goto LAB_100664d3;
                  }
                }
                *(undefined4 *)(pPVar7 + 8) = (&DAT_10012640)[local_6c >> 0x18];
                *(undefined4 *)(pPVar7 + -4) = (&DAT_10012640)[local_6c >> 0x10 & 0xff];
                fVar8 = (float)(&DAT_10012640)[local_6c >> 8 & 0xff];
                *(undefined4 *)(pPVar7 + 4) = (&DAT_10012640)[local_6c & 0xff];
                *(float *)pPVar7 = fVar8;
              }
              else {
                fVar11 = local_98 - (float)(int)local_5c;
                fVar12 = local_9c - (float)(int)local_60;
                pPVar3 = param_4 + ((int)local_60 * local_68 + local_5c) * 4;
                fVar8 = ((float)(byte)pPVar3[6] - (float)(byte)pPVar3[2]) * fVar11 +
                        (float)(byte)pPVar3[2];
                local_58 = (PixelARGB8 *)
                           (((((float)(byte)pPVar3[local_68 * 4 + 6] -
                              (float)(byte)pPVar3[local_68 * 4 + 2]) * fVar11 +
                             (float)(byte)pPVar3[local_68 * 4 + 2]) - fVar8) * fVar12 + fVar8);
                local_64 = ((float)(byte)pPVar3[5] - (float)(byte)pPVar3[1]) * fVar11 +
                           (float)(byte)pPVar3[1];
                local_64 = ((((float)(byte)pPVar3[local_68 * 4 + 5] -
                             (float)(byte)pPVar3[local_68 * 4 + 1]) * fVar11 +
                            (float)(byte)pPVar3[local_68 * 4 + 1]) - local_64) * fVar12 + local_64;
                local_60 = ((float)(byte)pPVar3[4] - (float)(byte)*pPVar3) * fVar11 +
                           (float)(byte)*pPVar3;
                local_60 = ((((float)(byte)pPVar3[local_68 * 4 + 4] -
                             (float)(byte)pPVar3[local_68 * 4]) * fVar11 +
                            (float)(byte)pPVar3[local_68 * 4]) - local_60) * fVar12 + local_60;
                if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
                     `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                     ::__l10::_thread_safe_static_guard_0__) &&
                   (__Init_thread_header
                              (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                                ::__l10::_thread_safe_static_guard_0__),
                   `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                   ::__l10::_thread_safe_static_guard_0__ == -1)) {
                  `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                  ::__l10::kflCoefficient = 0.003921569;
                  __Init_thread_footer
                            (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                              ::__l10::_thread_safe_static_guard_0__);
                }
                fVar11 = local_64 *
                         `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                         ::__l10::kflCoefficient;
                fVar12 = local_60 *
                         `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                         ::__l10::kflCoefficient;
                fVar8 = `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                        ::__l10::kflCoefficient * 255.0;
                *(float *)(pPVar7 + -4) =
                     (float)local_58 *
                     `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                     ::__l10::kflCoefficient;
                *(float *)pPVar7 = fVar11;
                *(float *)(pPVar7 + 4) = fVar12;
                *(float *)(pPVar7 + 8) = fVar8;
              }
LAB_100664d3:
              pPVar7 = pPVar7 + 0x10;
              local_98 = local_54 + local_98;
              local_9c = local_50 + local_9c;
              iVar4 = *(int *)&param_2->field_0x8;
              local_84 = local_84 + 1;
            } while (local_84 < iVar4);
          }
          local_78 = local_78 + 1;
          local_8c = local_8c + param_3 * 0x10;
        } while (local_78 < *(int *)((int)&param_2->field_0x8 + 4));
      }
      local_5c = CONCAT22(local_5c._2_2_,in_FPUControlWord);
      ExceptionList = local_10;
      __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,0,0>
// Address: 100665b0   Size: 2563 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00$0A@$0A@$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelABGR32F@1@1IABVTransform@1@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10066b09) */
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1,0,0,0>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1,0,0,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  PixelARGB8 *pPVar7;
  PixelABGR32F *pPVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  PixelABGR32F *pPVar12;
  PixelABGR32F *unaff_EDI;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_f4;
  float local_f0;
  PixelARGB8 *local_e8;
  float local_e0;
  float local_c4;
  int local_c0;
  int local_bc;
  float local_b0;
  float local_a8;
  PixelARGB8 *local_9c;
  float local_88;
  uint local_84;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_50;
  float local_4c;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  PixelARGB8 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101c0160;
  local_1c = ExceptionList;
  pPVar7 = (PixelARGB8 *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_e8 = param_1;
  local_14 = 0;
  local_24 = pPVar7;
  Transform::GetInverse(param_7,(Transform *)&local_80);
  iVar5 = *(int *)param_5->pad_0x0;
  uVar10 = *(uint *)&param_5->field_0x8;
  uVar11 = *(uint *)param_5->pad_0x0;
  uVar1 = uVar10 - uVar11;
  local_c4 = 0.0;
  uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar10 < uVar11);
  local_34 = 0.0;
  local_b0 = 0.0;
  local_38 = 0.0;
  local_a8 = 0.0;
  local_3c = 0.0;
  local_e0 = 0.0;
  local_40 = 0.0;
  if (((-2 < (int)uVar10) && (((uVar10 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar10 < 1))))
     && (((int)uVar10 < 0 || (uVar1 < 0x80000000)))) {
    uVar11 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar6 = *(uint *)(param_5->pad_0x0 + 4);
    uVar10 = uVar11 - uVar6;
    uVar11 = (((int)uVar11 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar11 < uVar6);
    if ((-2 < (int)uVar11) &&
       (((uVar11 < 0x80000000 || (0x7fffffff < uVar10)) &&
        (((int)uVar11 < 1 && (((int)uVar11 < 0 || (uVar10 < 0x80000000)))))))) {
      Transform::PreservesRectangles(param_7);
      local_c0 = *(int *)(param_2->pad_0x0 + 4);
      if (local_c0 < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar9 = *(int *)&param_2->field_0x8;
        do {
          local_bc = *(int *)param_2->pad_0x0;
          local_f0 = (((float)local_c0 + 0.5) * local_70 + ((float)local_bc + 0.5) * local_80 +
                     local_50) - ((float)iVar5 + 0.5);
          local_f4 = (((float)local_c0 + 0.5) * local_6c + local_7c * ((float)local_bc + 0.5) +
                     local_4c) - ((float)(int)uVar6 + 0.5);
          if (local_bc < iVar9) {
            local_9c = local_e8 + 2;
            do {
              iVar9 = (int)ROUND(local_f0);
              iVar2 = (int)ROUND(local_f4);
              if ((((iVar9 < 0) || ((int)(uVar1 - 1) <= iVar9)) || (iVar2 < 0)) ||
                 ((int)(uVar10 - 1) <= iVar2)) {
                if (((iVar9 < -1) || ((int)uVar1 <= iVar9)) ||
                   ((iVar2 < -1 || ((int)uVar10 <= iVar2)))) {
                  uVar11 = (uint)ROUND(local_c4 * 255.0 + 0.5);
                  if ((uVar11 & 0xffffff00) != 0) {
                    uVar11 = (uint)(byte)((local_c4 <= 0.0) - 1);
                  }
                  local_9c[1] = SUB41(uVar11,0);
                  uVar11 = (uint)ROUND(local_e0 * 255.0 + 0.5);
                  if ((uVar11 & 0xffffff00) != 0) {
                    uVar11 = (uint)(byte)((local_e0 <= 0.0) - 1);
                  }
                  *local_9c = SUB41(uVar11,0);
                  uVar11 = (uint)ROUND(local_a8 * 255.0 + 0.5);
                  if ((uVar11 & 0xffffff00) != 0) {
                    uVar11 = (uint)(byte)((local_a8 <= 0.0) - 1);
                  }
                  local_9c[-1] = SUB41(uVar11,0);
                }
                else {
                  iVar3 = (int)ROUND(local_f4 + 0.5);
                  iVar4 = (int)ROUND(local_f0 + 0.5);
                  if (((-1 < iVar4) && (iVar4 < (int)uVar1)) &&
                     ((-1 < iVar3 &&
                      ((iVar3 < (int)uVar10 &&
                       (param_4 + (param_6 * iVar3 + iVar4) * 0x10 != (PixelABGR32F *)0x0)))))) {
                    iVar3 = iVar2 + 1;
                    if ((iVar9 < 0) || ((iVar3 < 0 || ((int)uVar10 <= iVar3)))) {
                      pPVar8 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar8 = param_4 + (param_6 * iVar3 + iVar9) * 0x10;
                    }
                    if ((((iVar9 + 1 < 0) || ((int)uVar1 <= iVar9 + 1)) || (iVar3 < 0)) ||
                       ((int)uVar10 <= iVar3)) {
                      pPVar12 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar12 = param_4 + (param_6 * iVar3 + iVar9 + 1) * 0x10;
                    }
                    BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
                              (pPVar8,pPVar12,(PixelABGR32F *)(local_f0 - (float)iVar9),
                               (PixelABGR32F *)(local_f4 - (float)iVar2),(float)(local_9c + -2),
                               (float)&local_40,pPVar7,unaff_EDI);
                    local_c4 = local_34;
                    local_b0 = local_38;
                    local_a8 = local_3c;
                    local_e0 = local_40;
                    goto LAB_10066ef5;
                  }
                  uVar11 = (uint)ROUND(local_c4 * 255.0 + 0.5);
                  if ((uVar11 & 0xffffff00) != 0) {
                    uVar11 = (uint)(byte)((local_c4 <= 0.0) - 1);
                  }
                  local_9c[1] = SUB41(uVar11,0);
                  uVar11 = (uint)ROUND(local_e0 * 255.0 + 0.5);
                  if ((uVar11 & 0xffffff00) != 0) {
                    uVar11 = (uint)(byte)((local_e0 <= 0.0) - 1);
                  }
                  *local_9c = SUB41(uVar11,0);
                  uVar11 = (uint)ROUND(local_a8 * 255.0 + 0.5);
                  if ((uVar11 & 0xffffff00) != 0) {
                    uVar11 = (uint)(byte)((local_a8 <= 0.0) - 1);
                  }
                  local_9c[-1] = SUB41(uVar11,0);
                }
                local_88 = local_b0 * 255.0 + 0.5;
                local_84 = (uint)ROUND(local_88);
                if ((local_84 & 0xffffff00) != 0) {
                  local_84 = (uint)(byte)((local_b0 <= 0.0) - 1);
                }
                local_9c[-2] = SUB41(local_84,0);
              }
              else {
                fVar17 = local_f0 - (float)iVar9;
                pPVar12 = param_4 + (param_6 * iVar2 + iVar9) * 0x10;
                pPVar8 = pPVar12 + param_6 * 0x10;
                fVar16 = local_f4 - (float)iVar2;
                fVar13 = (*(float *)(pPVar12 + 0x10) - *(float *)pPVar12) * fVar17 +
                         *(float *)pPVar12;
                fVar13 = (((*(float *)(pPVar8 + 0x10) - *(float *)pPVar8) * fVar17 +
                          *(float *)pPVar8) - fVar13) * fVar16 + fVar13;
                fVar14 = (*(float *)(pPVar12 + 0x14) - *(float *)(pPVar12 + 4)) * fVar17 +
                         *(float *)(pPVar12 + 4);
                fVar14 = (((*(float *)(pPVar8 + 0x14) - *(float *)(pPVar8 + 4)) * fVar17 +
                          *(float *)(pPVar8 + 4)) - fVar14) * fVar16 + fVar14;
                fVar15 = (*(float *)(pPVar12 + 0x18) - *(float *)(pPVar12 + 8)) * fVar17 +
                         *(float *)(pPVar12 + 8);
                fVar15 = (((*(float *)(pPVar8 + 0x18) - *(float *)(pPVar8 + 8)) * fVar17 +
                          *(float *)(pPVar8 + 8)) - fVar15) * fVar16 + fVar15;
                uVar11 = (uint)ROUND(fVar13 * 255.0 + 0.5);
                if ((uVar11 & 0xffffff00) != 0) {
                  uVar11 = (uint)(byte)((fVar13 <= 0.0) - 1);
                }
                *local_9c = SUB41(uVar11,0);
                uVar11 = (uint)ROUND(fVar14 * 255.0 + 0.5);
                if ((uVar11 & 0xffffff00) != 0) {
                  uVar11 = (uint)(byte)((fVar14 <= 0.0) - 1);
                }
                local_9c[-1] = SUB41(uVar11,0);
                uVar11 = (uint)ROUND(fVar15 * 255.0 + 0.5);
                if ((uVar11 & 0xffffff00) != 0) {
                  uVar11 = (uint)(byte)((fVar15 <= 0.0) - 1);
                }
                local_9c[-2] = SUB41(uVar11,0);
                local_9c[1] = (PixelARGB8)0xff;
              }
LAB_10066ef5:
              local_9c = local_9c + 4;
              local_f0 = local_80 + local_f0;
              local_f4 = local_7c + local_f4;
              iVar9 = *(int *)&param_2->field_0x8;
              local_bc = local_bc + 1;
            } while (local_bc < iVar9);
          }
          local_c0 = local_c0 + 1;
          local_e8 = local_e8 + param_3 * 4;
        } while (local_c0 < *(int *)((int)&param_2->field_0x8 + 4));
      }
      ExceptionList = local_1c;
      __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,0,3>
// Address: 10066fc0   Size: 1681 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$00$0A@$0A@$02@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,0,0,3>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,class
   ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,0,3>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  PixelABGR32F *pPVar7;
  PixelABGR32F *pPVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  PixelABGR32F *unaff_EDI;
  PixelABGR32F *pPVar12;
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  PixelABGR32F *local_b4;
  int local_ac;
  float local_a8;
  float local_a4;
  PixelABGR32F *local_94;
  int local_88;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_50;
  float local_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  PixelABGR32F *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101c019d;
  local_1c = ExceptionList;
  pPVar7 = (PixelABGR32F *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_b4 = param_1;
  local_14 = 0;
  local_24 = pPVar7;
  Transform::GetInverse(param_7,(Transform *)&local_80);
  iVar5 = *(int *)param_5->pad_0x0;
  uVar10 = *(uint *)&param_5->field_0x8;
  uVar11 = *(uint *)param_5->pad_0x0;
  uVar1 = uVar10 - uVar11;
  uStack_34 = 0;
  uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar10 < uVar11);
  uStack_38 = 0;
  uStack_3c = 0;
  local_40 = 0;
  if (((-2 < (int)uVar10) && (((uVar10 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar10 < 1))))
     && (((int)uVar10 < 0 || (uVar1 < 0x80000000)))) {
    uVar11 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar6 = *(uint *)(param_5->pad_0x0 + 4);
    uVar10 = uVar11 - uVar6;
    uVar11 = (((int)uVar11 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar11 < uVar6);
    if ((-2 < (int)uVar11) &&
       (((uVar11 < 0x80000000 || (0x7fffffff < uVar10)) &&
        (((int)uVar11 < 1 && (((int)uVar11 < 0 || (uVar10 < 0x80000000)))))))) {
      Transform::PreservesRectangles(param_7);
      local_ac = *(int *)(param_2->pad_0x0 + 4);
      if (local_ac < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar9 = *(int *)&param_2->field_0x8;
        fVar20 = local_7c;
        do {
          local_88 = *(int *)param_2->pad_0x0;
          local_a4 = (((float)local_ac + 0.5) * local_70 + ((float)local_88 + 0.5) * local_80 +
                     local_50) - ((float)iVar5 + 0.5);
          local_a8 = (((float)local_ac + 0.5) * local_6c + fVar20 * ((float)local_88 + 0.5) +
                     local_4c) - ((float)(int)uVar6 + 0.5);
          local_94 = local_b4;
          if (local_88 < iVar9) {
            do {
              iVar9 = (int)ROUND(local_a4);
              iVar2 = (int)ROUND(local_a8);
              if ((((iVar9 < 0) || ((int)(uVar1 - 1) <= iVar9)) || (iVar2 < 0)) ||
                 ((int)(uVar10 - 1) <= iVar2)) {
                if (((-2 < iVar9) && (iVar9 < (int)uVar1)) &&
                   ((-2 < iVar2 && (iVar2 < (int)uVar10)))) {
                  iVar3 = (int)ROUND(local_a8 + 0.5);
                  iVar4 = (int)ROUND(local_a4 + 0.5);
                  if ((((-1 < iVar4) && (iVar4 < (int)uVar1)) && (-1 < iVar3)) &&
                     ((iVar3 < (int)uVar10 &&
                      (param_4 + (param_6 * iVar3 + iVar4) * 0x10 != (PixelABGR32F *)0x0)))) {
                    iVar3 = iVar9 + 1;
                    iVar4 = iVar2 + 1;
                    if ((iVar9 < 0) || ((iVar4 < 0 || ((int)uVar10 <= iVar4)))) {
                      pPVar8 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar8 = param_4 + (param_6 * iVar4 + iVar9) * 0x10;
                    }
                    if ((((iVar3 < 0) || ((int)uVar1 <= iVar3)) || (iVar4 < 0)) ||
                       ((int)uVar10 <= iVar4)) {
                      pPVar12 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar12 = param_4 + (param_6 * iVar4 + iVar3) * 0x10;
                    }
                    BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                              (pPVar8,pPVar12,(PixelABGR32F *)(local_a4 - (float)iVar9),
                               (PixelABGR32F *)(local_a8 - (float)iVar2),(float)local_94,
                               (float)&local_40,pPVar7,unaff_EDI);
                    fVar20 = local_7c;
                    goto LAB_10067575;
                  }
                }
                *(undefined4 *)local_94 = local_40;
                *(undefined4 *)(local_94 + 4) = uStack_3c;
                *(undefined4 *)(local_94 + 8) = uStack_38;
                *(undefined4 *)(local_94 + 0xc) = uStack_34;
              }
              else {
                pPVar12 = param_4 + (param_6 * iVar2 + iVar9) * 0x10;
                fVar18 = local_a4 - (float)iVar9;
                pPVar8 = pPVar12 + param_6 * 0x10;
                fVar19 = local_a8 - (float)iVar2;
                if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
                    `private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                    ::__l2::_thread_safe_static_guard_0__) {
                  __Init_thread_header
                            (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                              ::__l2::_thread_safe_static_guard_0__);
                  if (`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                      ::__l2::_thread_safe_static_guard_0__ == -1) {
                    _kfl4RGBMask = (ulong *)0xffffffff;
                    uRam101d81e4 = 0xffffffff;
                    uRam101d81e8 = 0xffffffff;
                    uRam101d81ec = 0;
                    __Init_thread_footer
                              (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::Bilinear_SSE(__m128_const*,__m128_const*,__m128_const*,__m128_const*,float,float,__m128*,float,float)'
                                ::__l2::_thread_safe_static_guard_0__);
                  }
                  fVar20 = local_7c;
                }
                fVar14 = (*(float *)(pPVar12 + 0x10) - *(float *)pPVar12) * fVar18 +
                         *(float *)pPVar12;
                fVar15 = (*(float *)(pPVar12 + 0x14) - *(float *)(pPVar12 + 4)) * fVar18 +
                         *(float *)(pPVar12 + 4);
                fVar16 = (*(float *)(pPVar12 + 0x18) - *(float *)(pPVar12 + 8)) * fVar18 +
                         *(float *)(pPVar12 + 8);
                fVar17 = (*(float *)(pPVar12 + 0x1c) - *(float *)(pPVar12 + 0xc)) * fVar18 +
                         *(float *)(pPVar12 + 0xc);
                auVar13._0_4_ =
                     (uint)((((*(float *)(pPVar8 + 0x10) - *(float *)pPVar8) * fVar18 +
                             *(float *)pPVar8) - fVar14) * fVar19 + fVar14) & (uint)_kfl4RGBMask;
                auVar13._4_4_ =
                     (uint)((((*(float *)(pPVar8 + 0x14) - *(float *)(pPVar8 + 4)) * fVar18 +
                             *(float *)(pPVar8 + 4)) - fVar15) * fVar19 + fVar15) & uRam101d81e4;
                auVar13._8_4_ =
                     (uint)((((*(float *)(pPVar8 + 0x18) - *(float *)(pPVar8 + 8)) * fVar18 +
                             *(float *)(pPVar8 + 8)) - fVar16) * fVar19 + fVar16) & uRam101d81e8;
                auVar13._12_4_ =
                     (uint)((((*(float *)(pPVar8 + 0x1c) - *(float *)(pPVar8 + 0xc)) * fVar18 +
                             *(float *)(pPVar8 + 0xc)) - fVar17) * fVar19 + fVar17) & uRam101d81ec;
                *(undefined1 (*) [16])local_94 = auVar13 | _kfl4AlphaMax;
              }
LAB_10067575:
              local_94 = local_94 + 0x10;
              local_a4 = local_80 + local_a4;
              local_a8 = fVar20 + local_a8;
              local_88 = local_88 + 1;
              iVar9 = *(int *)&param_2->field_0x8;
            } while (local_88 < iVar9);
          }
          local_ac = local_ac + 1;
          local_b4 = local_b4 + param_3 * 0x10;
        } while (local_ac < *(int *)((int)&param_2->field_0x8 + 4));
      }
      ExceptionList = local_1c;
      __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,0,0>
// Address: 10067660   Size: 1818 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$00$0A@$0A@$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1,0,0,0>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,class
   ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1,0,0,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  PixelABGR32F *pPVar11;
  PixelABGR32F *pPVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  PixelABGR32F *pPVar16;
  int iVar17;
  PixelABGR32F *unaff_EDI;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int local_c4;
  PixelABGR32F *local_b4;
  float local_b0;
  float local_a0;
  PixelABGR32F *local_94;
  int local_88;
  float local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_50;
  float local_4c;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  PixelABGR32F *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101c019d;
  local_1c = ExceptionList;
  pPVar11 = (PixelABGR32F *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_b4 = param_1;
  local_14 = 0;
  local_24 = pPVar11;
  Transform::GetInverse(param_7,(Transform *)&local_80);
  iVar10 = *(int *)param_5->pad_0x0;
  uVar14 = *(uint *)&param_5->field_0x8;
  uVar15 = *(uint *)param_5->pad_0x0;
  uVar1 = uVar14 - uVar15;
  fStack_34 = 0.0;
  uVar14 = (((int)uVar14 >> 0x1f) - ((int)uVar15 >> 0x1f)) - (uint)(uVar14 < uVar15);
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  local_40 = 0.0;
  if (((-2 < (int)uVar14) && (((uVar14 < 0x80000000 || (0x7fffffff < uVar1)) && ((int)uVar14 < 1))))
     && (((int)uVar14 < 0 || (uVar1 < 0x80000000)))) {
    uVar14 = *(uint *)(param_5->pad_0x0 + 4);
    uVar15 = *(uint *)((int)&param_5->field_0x8 + 4);
    uVar18 = uVar15 - uVar14;
    uVar15 = (((int)uVar15 >> 0x1f) - ((int)uVar14 >> 0x1f)) - (uint)(uVar15 < uVar14);
    if ((-2 < (int)uVar15) &&
       (((uVar15 < 0x80000000 || (0x7fffffff < uVar18)) &&
        (((int)uVar15 < 1 && (((int)uVar15 < 0 || (uVar18 < 0x80000000)))))))) {
      Transform::PreservesRectangles(param_7);
      local_c4 = *(int *)(param_2->pad_0x0 + 4);
      if (local_c4 < *(int *)((int)&param_2->field_0x8 + 4)) {
        iVar13 = *(int *)&param_2->field_0x8;
        do {
          local_88 = *(int *)param_2->pad_0x0;
          local_94 = local_b4;
          local_b0 = (local_80 * ((float)local_88 + 0.5) + ((float)local_c4 + 0.5) * local_70 +
                     local_50) - ((float)iVar10 + 0.5);
          local_a0 = (local_7c * ((float)local_88 + 0.5) + ((float)local_c4 + 0.5) * local_6c +
                     local_4c) - ((float)(int)uVar14 + 0.5);
          if (local_88 < iVar13) {
            do {
              iVar13 = (int)ROUND(local_b0);
              iVar2 = (int)ROUND(local_a0);
              if ((((iVar13 < 0) || ((int)(uVar1 - 1) <= iVar13)) || (iVar2 < 0)) ||
                 ((int)(uVar18 - 1) <= iVar2)) {
                if (((-2 < iVar13) && (iVar13 < (int)uVar1)) &&
                   ((-2 < iVar2 && (iVar2 < (int)uVar18)))) {
                  iVar17 = (int)ROUND(local_a0 + 0.5);
                  iVar9 = (int)ROUND(local_b0 + 0.5);
                  if ((((-1 < iVar9) && (iVar9 < (int)uVar1)) && (-1 < iVar17)) &&
                     ((iVar17 < (int)uVar18 &&
                      (param_4 + (param_6 * iVar17 + iVar9) * 0x10 != (PixelABGR32F *)0x0)))) {
                    iVar17 = iVar2 + 1;
                    if ((iVar13 < 0) || ((iVar17 < 0 || ((int)uVar18 <= iVar17)))) {
                      pPVar12 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar12 = param_4 + (param_6 * iVar17 + iVar13) * 0x10;
                    }
                    if ((((iVar13 + 1 < 0) || ((int)uVar1 <= iVar13 + 1)) || (iVar17 < 0)) ||
                       ((int)uVar18 <= iVar17)) {
                      pPVar16 = (PixelABGR32F *)0x0;
                    }
                    else {
                      pPVar16 = param_4 + (param_6 * iVar17 + iVar13 + 1) * 0x10;
                    }
                    BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                              (pPVar12,pPVar16,(PixelABGR32F *)(local_b0 - (float)iVar13),
                               (PixelABGR32F *)(local_a0 - (float)iVar2),(float)local_94,
                               (float)&local_40,pPVar11,unaff_EDI);
                    goto LAB_10067cc8;
                  }
                }
                *(float *)local_94 = local_40;
                *(float *)(local_94 + 4) = fStack_3c;
                *(float *)(local_94 + 8) = fStack_38;
                *(float *)(local_94 + 0xc) = fStack_34;
              }
              else {
                pPVar12 = param_4 + (param_6 * iVar2 + iVar13) * 0x10;
                fVar22 = local_b0 - (float)iVar13;
                pPVar16 = pPVar12 + param_6 * 0x10;
                fVar19 = local_a0 - (float)iVar2;
                fVar3 = *(float *)(pPVar16 + 0x18);
                fVar4 = *(float *)(pPVar16 + 8);
                fVar20 = (*(float *)(pPVar12 + 0x18) - *(float *)(pPVar12 + 8)) * fVar22 +
                         *(float *)(pPVar12 + 8);
                fVar23 = (*(float *)(pPVar12 + 0x10) - *(float *)pPVar12) * fVar22 +
                         *(float *)pPVar12;
                fVar21 = (*(float *)(pPVar12 + 0x14) - *(float *)(pPVar12 + 4)) * fVar22 +
                         *(float *)(pPVar12 + 4);
                fVar5 = *(float *)(pPVar16 + 8);
                fVar6 = *(float *)(pPVar16 + 0x14);
                fVar7 = *(float *)(pPVar16 + 4);
                fVar8 = *(float *)(pPVar16 + 4);
                *(float *)local_94 =
                     (((*(float *)(pPVar16 + 0x10) - *(float *)pPVar16) * fVar22 + *(float *)pPVar16
                      ) - fVar23) * fVar19 + fVar23;
                *(float *)(local_94 + 4) =
                     (((fVar6 - fVar7) * fVar22 + fVar8) - fVar21) * fVar19 + fVar21;
                *(float *)(local_94 + 8) =
                     (((fVar3 - fVar4) * fVar22 + fVar5) - fVar20) * fVar19 + fVar20;
                *(float *)(local_94 + 0xc) = 1.0;
              }
LAB_10067cc8:
              local_b0 = local_b0 + local_80;
              local_a0 = local_a0 + local_7c;
              local_94 = local_94 + 0x10;
              local_88 = local_88 + 1;
              iVar13 = *(int *)&param_2->field_0x8;
            } while (local_88 < iVar13);
          }
          local_c4 = local_c4 + 1;
          local_b4 = local_b4 + param_3 * 0x10;
        } while (local_c4 < *(int *)((int)&param_2->field_0x8 + 4));
      }
      ExceptionList = local_1c;
      __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,0,1,2>
// Address: 10067d90   Size: 103 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@U12@$01$0A@$00$01@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,2,0,1,2>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,2,0,1,2>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101c01d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0,1,0>
// Address: 10067e10   Size: 103 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$0A@$00$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelARGB8@1@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,2,0,1,0>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,2,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101c01d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,0,1,0>
// Address: 10067e90   Size: 126 bytes
// Mangled: ??$TransformPixels0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$01$0A@$00$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelABGR32F@1@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,2,0,1,0>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,2,0,1,0>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  void *local_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &DAT_101c0200;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0,1,0>
// Address: 10067f20   Size: 126 bytes
// Mangled: ??$TransformPixels0@UPixelABGR32F@ImagingEngine@@U12@$01$0A@$00$0A@@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixels0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,2,0,1,0>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,class
   ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixels0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,2,0,1,0>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  void *local_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &DAT_101c0200;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
            (this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
// Address: 10067fb0   Size: 645 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelARGB8@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixelsTwoPass<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,1>(struct ImagingEngine::PixelARGB8
   *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  Quadrilateral *pQVar5;
  PixelARGB8 *pPVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  RectT<ImagingEngine::IntegerTypes> *pRVar10;
  PixelARGB8 *pPVar11;
  bool *unaff_EDI;
  undefined2 in_FPUControlWord;
  ulonglong uVar12;
  undefined1 local_64 [8];
  undefined4 local_5c;
  RectT<ImagingEngine::IntegerTypes> *local_58;
  undefined1 local_54 [20];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  bool *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0245;
  local_10 = ExceptionList;
  local_14 = (bool *)(___security_cookie ^ (uint)(local_34 + 0x30));
  ExceptionList = &local_10;
  local_64._4_2_ = in_FPUControlWord;
  local_5c = CONCAT22(local_5c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = 0;
  local_64._4_4_ = local_64._4_4_ & 0xffffff00;
  local_64[0] = 1;
  AvoidBottleneck((Transform *)(local_64 + 4),(RectT<ImagingEngine::IntegerTypes> *)local_64,
                  local_14,unaff_EDI);
  local_8._0_1_ = 1;
  pRVar10 = (RectT<ImagingEngine::IntegerTypes> *)local_34;
  local_58 = (RectT<ImagingEngine::IntegerTypes> *)0x4;
  do {
    local_58 = (RectT<ImagingEngine::IntegerTypes> *)((int)local_58 + -1);
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar10);
    pRVar10 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar10->field_0x8;
  } while (local_58 != (RectT<ImagingEngine::IntegerTypes> *)0x0);
  local_58 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
  local_2c = (float)*(int *)&param_5->field_0x8;
  local_34._0_4_ = (BADTYPE)*(int *)param_5->pad_0x0;
  local_34._4_4_ = (BADTYPE)*(int *)(param_5->pad_0x0 + 4);
  local_20 = (float)*(int *)((int)&param_5->field_0x8 + 4);
  local_28 = (float)local_34._4_4_;
  local_24 = local_2c;
  local_1c = (float)local_34._0_4_;
  local_18 = local_20;
  pQVar5 = Transform::TransformQuadrilateral
                     (param_7,(Quadrilateral *)local_54,(Quadrilateral *)local_34);
  uVar2 = *(undefined4 *)(pQVar5->pad_0x0 + 4);
  uVar3 = *(undefined4 *)&pQVar5->field_0x8;
  uVar4 = *(undefined4 *)((int)&pQVar5->field_0x8 + 4);
  *(undefined4 *)&this->field_0x60 = *(undefined4 *)pQVar5->pad_0x0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = uVar2;
  *(undefined4 *)&this->field_0x68 = uVar3;
  *(undefined4 *)((int)&this->field_0x68 + 4) = uVar4;
  uVar2 = *(undefined4 *)((int)&pQVar5->field_0x10 + 4);
  uVar3 = *(undefined4 *)&pQVar5->field_0x18;
  uVar4 = *(undefined4 *)((int)&pQVar5->field_0x18 + 4);
  *(undefined4 *)&this->field_0x70 = *(undefined4 *)&pQVar5->field_0x10;
  *(undefined4 *)((int)&this->field_0x70 + 4) = uVar2;
  *(undefined4 *)&this->field_0x78 = uVar3;
  *(undefined4 *)((int)&this->field_0x78 + 4) = uVar4;
  if (local_64[0] == '\0') {
    local_58 = (RectT<ImagingEngine::IntegerTypes> *)(param_2->pad_0x0 + 4);
    if (local_64[4] == '\0') {
      local_5c = *(uint *)param_5->pad_0x0;
      local_3c = *(uint *)&param_5->field_0x8;
    }
    else {
      local_5c = *(uint *)(param_5->pad_0x0 + 4);
      local_3c = *(uint *)((int)&param_5->field_0x8 + 4);
    }
    local_38 = *(undefined4 *)((int)&param_2->field_0x8 + 4);
  }
  else {
    local_5c = *(uint *)param_2->pad_0x0;
    if (local_64[4] == '\0') {
      local_38 = *(undefined4 *)((int)&param_5->field_0x8 + 4);
      local_3c = *(uint *)&param_2->field_0x8;
    }
    else {
      local_38 = *(undefined4 *)&param_5->field_0x8;
      local_3c = *(uint *)&param_2->field_0x8;
      local_58 = param_5;
    }
  }
  local_40 = *(undefined4 *)local_58->pad_0x0;
  local_54._16_4_ = local_5c;
  local_8 = CONCAT31(local_8._1_3_,2);
  local_58 = (RectT<ImagingEngine::IntegerTypes> *)local_3c;
  uVar12 = RectT<ImagingEngine::IntegerTypes>::GetArea
                     ((RectT<ImagingEngine::IntegerTypes> *)(local_54 + 0x10));
  lVar1 = (uVar12 & 0xffffffff) * 4;
  pPVar6 = BasePrivate::New(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,true);
  pRVar10 = local_58;
  pPVar11 = (PixelARGB8 *)0x0;
  if (pPVar6 != (PixelARGB8 *)0x0) {
    pPVar11 = pPVar6;
  }
  iVar9 = (int)local_58 >> 0x1f;
  uVar8 = (int)local_58 - local_5c;
  uVar7 = (iVar9 - ((int)local_5c >> 0x1f)) - (uint)(local_58 < local_5c);
  local_58 = (RectT<ImagingEngine::IntegerTypes> *)iVar9;
  if ((((int)uVar7 < -1) || (((0x7fffffff < uVar7 && (uVar8 < 0x80000000)) || (0 < (int)uVar7)))) ||
     ((-1 < (int)uVar7 && (0x7fffffff < uVar8)))) {
                    /* WARNING: Subroutine does not return */
    Base::SafeIntOnOverflow();
  }
  TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
            (this,pPVar11,(RectT<ImagingEngine::IntegerTypes> *)(local_54 + 0x10),uVar8,param_4,
             param_5,param_6,param_7,local_64[4],local_64[0],true);
  TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
            (this,param_1,param_2,param_3,pPVar11,
             (RectT<ImagingEngine::IntegerTypes> *)(local_54 + 0x10),(int)pRVar10 - local_5c,param_7
             ,local_64[4],local_64[0] == '\0',false);
  if (pPVar11 != (PixelARGB8 *)0x0) {
    BasePrivate::Delete(pPVar11);
  }
  local_5c = CONCAT22(local_5c._2_2_,in_FPUControlWord);
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (uint)(local_34 + 0x30));
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 10068240   Size: 2371 bytes
// Mangled: ??$BilinearEdge@UPixelARGB8@ImagingEngine@@U12@@TransformEffect@ImagingEngine@@CGXPBUPixelARGB8@1@000MMPAU21@0@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::TransformEffect::BilinearEdge<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelARGB8 const *,struct
   ImagingEngine::PixelARGB8 const *,float,float,struct ImagingEngine::PixelARGB8 *,struct
   ImagingEngine::PixelARGB8 const *) */

void ImagingEngine::TransformEffect::
     BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
               (PixelARGB8 *param_1,PixelARGB8 *param_2,PixelARGB8 *param_3,PixelARGB8 *param_4,
               float param_5,float param_6,PixelARGB8 *param_7,PixelARGB8 *param_8)

{
  PixelARGB8 PVar1;
  byte bVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  int iVar6;
  byte *in_ECX;
  byte *in_EDX;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 local_28;
  undefined1 local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (in_ECX == (byte *)0x0) {
    fVar12 = 0.0;
    local_10 = 0.0;
    in_ECX = (byte *)param_6;
  }
  else {
    fVar12 = 1.0;
    local_10 = 1.0;
  }
  if (param_1 == (PixelARGB8 *)0x0) {
    fVar10 = 0.0;
    local_14 = 0.0;
    param_1 = (PixelARGB8 *)param_6;
  }
  else {
    fVar10 = 1.0;
    local_14 = 1.0;
  }
  if (in_EDX == (byte *)0x0) {
    local_8 = 0.0;
    in_EDX = (byte *)param_6;
  }
  else {
    local_8 = 1.0;
  }
  if (param_2 == (PixelARGB8 *)0x0) {
    fVar15 = 0.0;
    local_c = 0.0;
  }
  else {
    fVar15 = 1.0;
    local_c = 1.0;
  }
  PVar1 = param_1[3];
  if (param_2 == (PixelARGB8 *)0x0) {
    param_2 = (PixelARGB8 *)param_6;
  }
  bVar2 = in_ECX[3];
  fVar13 = (float)(byte)param_2[3];
  fVar8 = (float)in_EDX[3];
  fVar9 = (fVar8 * local_8 - (float)bVar2 * fVar12) * (float)param_3 + (float)bVar2 * fVar12;
  fVar9 = (((fVar13 * fVar15 - (float)(byte)PVar1 * fVar10) * (float)param_3 +
           (float)(byte)PVar1 * fVar10) - fVar9) * (float)param_4 + fVar9;
  local_18 = (local_8 - fVar12) * (float)param_3 + fVar12;
  local_18 = (((local_c - fVar10) * (float)param_3 + fVar10) - local_18) * (float)param_4 + local_18
  ;
  if (local_18 == 0.0) {
    *(undefined4 *)param_5 = *(undefined4 *)param_6;
    return;
  }
  if (fVar9 == 0.0) {
    local_18 = 1.0 / local_18;
    fVar12 = ((float)in_EDX[2] * local_8 - (float)in_ECX[2] * fVar12) * (float)param_3 +
             (float)in_ECX[2] * fVar12;
    PVar1 = param_1[1];
    PVar3 = param_2[1];
    fVar15 = ((float)in_EDX[1] * local_8 - (float)in_ECX[1] * local_10) * (float)param_3 +
             (float)in_ECX[1] * local_10;
    PVar4 = *param_1;
    PVar5 = *param_2;
    fVar8 = ((float)*in_EDX * local_8 - (float)*in_ECX * local_10) * (float)param_3 +
            (float)*in_ECX * local_10;
    local_20._0_1_ =
         (undefined1)
         (int)ROUND((((((float)(byte)param_2[2] * local_c - (float)(byte)param_1[2] * fVar10) *
                       (float)param_3 + (float)(byte)param_1[2] * fVar10) - fVar12) * (float)param_4
                    + fVar12) * local_18 + 0.5);
    *(undefined1 *)((int)param_5 + 2) = (undefined1)local_20;
    local_1c._0_1_ =
         (undefined1)
         (int)ROUND((((((float)(byte)PVar3 * local_c - (float)(byte)PVar1 * fVar10) * (float)param_3
                      + (float)(byte)PVar1 * fVar10) - fVar15) * (float)param_4 + fVar15) * local_18
                    + 0.5);
    *(undefined1 *)((int)param_5 + 1) = (undefined1)local_1c;
    local_18._0_1_ =
         (undefined1)
         (int)ROUND((((((float)(byte)PVar5 * local_c - (float)(byte)PVar4 * local_14) *
                       (float)param_3 + (float)(byte)PVar4 * local_14) - fVar8) * (float)param_4 +
                    fVar8) * local_18 + 0.5);
    *(undefined1 *)param_5 = local_18._0_1_;
    *(undefined1 *)((int)param_5 + 3) = 1;
    return;
  }
  local_18 = fVar9 / local_18;
  if ((local_18 == 255.0) || (local_18 == 0.0)) {
    fVar12 = ((float)in_EDX[2] - (float)in_ECX[2]) * (float)param_3 + (float)in_ECX[2];
    PVar1 = param_1[1];
    PVar3 = param_2[1];
    fVar10 = ((float)in_EDX[1] - (float)in_ECX[1]) * (float)param_3 + (float)in_ECX[1];
    PVar4 = *param_1;
    PVar5 = *param_2;
    fVar15 = ((float)*in_EDX - (float)*in_ECX) * (float)param_3 + (float)*in_ECX;
    local_28 = (undefined1)
               (int)ROUND(((((float)(byte)param_2[2] - (float)(byte)param_1[2]) * (float)param_3 +
                           (float)(byte)param_1[2]) - fVar12) * (float)param_4 + fVar12 + 0.5);
    *(undefined1 *)((int)param_5 + 2) = local_28;
    local_24 = (undefined1)
               (int)ROUND(((((float)(byte)PVar3 - (float)(byte)PVar1) * (float)param_3 +
                           (float)(byte)PVar1) - fVar10) * (float)param_4 + fVar10 + 0.5);
    *(undefined1 *)((int)param_5 + 1) = local_24;
    local_20._0_1_ =
         (undefined1)
         (int)ROUND(((((float)(byte)PVar5 - (float)(byte)PVar4) * (float)param_3 +
                     (float)(byte)PVar4) - fVar15) * (float)param_4 + fVar15 + 0.5);
    *(undefined1 *)param_5 = (undefined1)local_20;
    local_1c._0_1_ = (undefined1)(int)ROUND(local_18 + 0.5);
    local_28 = (undefined1)local_1c;
  }
  else {
    fVar12 = (float)in_ECX[2] * (float)bVar2;
    fVar12 = ((float)in_EDX[2] * fVar8 - fVar12) * (float)param_3 + fVar12;
    fVar10 = (float)in_ECX[1] * (float)bVar2;
    fVar12 = ((((float)(byte)param_2[2] * fVar13 - (float)(byte)param_1[2] * (float)(byte)PVar1) *
               (float)param_3 + (float)(byte)param_1[2] * (float)(byte)PVar1) - fVar12) *
             (float)param_4 + fVar12;
    fVar10 = ((float)in_EDX[1] * fVar8 - fVar10) * (float)param_3 + fVar10;
    fVar10 = ((((float)(byte)param_2[1] * fVar13 - (float)(byte)param_1[1] * (float)(byte)PVar1) *
               (float)param_3 + (float)(byte)param_1[1] * (float)(byte)PVar1) - fVar10) *
             (float)param_4 + fVar10;
    fVar15 = ((float)*in_EDX * fVar8 - (float)*in_ECX * (float)bVar2) * (float)param_3 +
             (float)*in_ECX * (float)bVar2;
    fVar15 = ((((float)(byte)*param_2 * fVar13 - (float)(byte)*param_1 * (float)(byte)PVar1) *
               (float)param_3 + (float)(byte)*param_1 * (float)(byte)PVar1) - fVar15) *
             (float)param_4 + fVar15;
    if (fVar9 != 1.0) {
      fVar8 = 1.0 / fVar9;
      fVar15 = fVar15 * fVar8;
      fVar12 = fVar12 * fVar8;
      fVar10 = fVar10 * fVar8;
    }
    local_20._0_1_ = (undefined1)(int)ROUND(fVar12 + 0.5);
    *(undefined1 *)((int)param_5 + 2) = (undefined1)local_20;
    local_1c._0_1_ = (undefined1)(int)ROUND(fVar10 + 0.5);
    *(undefined1 *)((int)param_5 + 1) = (undefined1)local_1c;
    local_24 = (undefined1)(int)ROUND(fVar15 + 0.5);
    *(undefined1 *)param_5 = local_24;
    local_28 = (undefined1)(int)ROUND(local_18 + 0.5);
  }
  local_18 = local_18 + 0.5;
  fVar9 = 1.0 / fVar9;
  *(undefined1 *)((int)param_5 + 3) = local_28;
  fVar16 = (float)in_ECX[3];
  fVar13 = (float)(byte)param_1[3];
  fVar14 = (float)(byte)param_2[3];
  fVar12 = (float)(byte)param_1[2] * local_14 * fVar13;
  fVar11 = (float)in_EDX[3];
  fVar10 = (float)in_ECX[2] * local_10 * fVar16;
  fVar10 = ((float)in_EDX[2] * local_8 * fVar11 - fVar10) * (float)param_3 + fVar10;
  fVar8 = (float)in_ECX[1] * local_10 * fVar16;
  fVar15 = (float)(byte)param_1[1] * local_14 * fVar13;
  fVar8 = ((float)in_EDX[1] * local_8 * fVar11 - fVar8) * (float)param_3 + fVar8;
  fVar16 = (float)*in_ECX * local_10 * fVar16;
  fVar13 = (float)(byte)*param_1 * local_14 * fVar13;
  fVar16 = ((float)*in_EDX * local_8 * fVar11 - fVar16) * (float)param_3 + fVar16;
  local_20 = (int)ROUND((((((float)(byte)param_2[2] * local_c * fVar14 - fVar12) * (float)param_3 +
                          fVar12) - fVar10) * (float)param_4 + fVar10) * fVar9 + 0.5);
  local_1c = (int)ROUND((((((float)(byte)param_2[1] * local_c * fVar14 - fVar15) * (float)param_3 +
                          fVar15) - fVar8) * (float)param_4 + fVar8) * fVar9 + 0.5);
  iVar7 = (int)ROUND((((((float)(byte)*param_2 * local_c * fVar14 - fVar13) * (float)param_3 +
                       fVar13) - fVar16) * (float)param_4 + fVar16) * fVar9 + 0.5);
  iVar6 = (int)ROUND(local_18);
  if (local_20 < 1) {
    local_20 = 0;
  }
  else if (0xfe < local_20) {
    local_20 = 0xff;
  }
  if (local_1c < 1) {
    local_1c = 0;
  }
  else if (0xfe < local_1c) {
    local_1c = 0xff;
  }
  if (iVar7 < 1) {
    iVar7 = 0;
  }
  else if (0xfe < iVar7) {
    iVar7 = 0xff;
  }
  if (iVar6 < 1) {
    iVar6 = 0;
  }
  else if (0xfe < iVar6) {
    iVar6 = 0xff;
  }
  *(char *)((int)param_5 + 2) = (char)local_20;
  *(char *)((int)param_5 + 1) = (char)local_1c;
  *(char *)param_5 = (char)iVar7;
  *(char *)((int)param_5 + 3) = (char)iVar6;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
// Address: 10068b90   Size: 644 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelARGB8@1@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixelsTwoPass<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,1>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  Quadrilateral *pQVar5;
  PixelABGR32F *pPVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  RectT<ImagingEngine::IntegerTypes> *pRVar10;
  PixelABGR32F *pPVar11;
  bool *unaff_EDI;
  undefined2 in_FPUControlWord;
  ulonglong uVar12;
  align_val_t aVar13;
  undefined1 local_64 [8];
  undefined4 local_5c;
  RectT<ImagingEngine::IntegerTypes> *local_58;
  undefined1 local_54 [20];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  bool *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0295;
  local_10 = ExceptionList;
  local_14 = (bool *)(___security_cookie ^ (uint)(local_34 + 0x30));
  ExceptionList = &local_10;
  local_64._4_2_ = in_FPUControlWord;
  local_5c = CONCAT22(local_5c._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_8 = 0;
  local_64._4_4_ = local_64._4_4_ & 0xffffff00;
  local_64[0] = 1;
  AvoidBottleneck((Transform *)(local_64 + 4),(RectT<ImagingEngine::IntegerTypes> *)local_64,
                  local_14,unaff_EDI);
  local_8._0_1_ = 1;
  pRVar10 = (RectT<ImagingEngine::IntegerTypes> *)local_34;
  local_58 = (RectT<ImagingEngine::IntegerTypes> *)0x4;
  do {
    local_58 = (RectT<ImagingEngine::IntegerTypes> *)((int)local_58 + -1);
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar10);
    pRVar10 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar10->field_0x8;
  } while (local_58 != (RectT<ImagingEngine::IntegerTypes> *)0x0);
  local_58 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
  local_2c = (float)*(int *)&param_5->field_0x8;
  local_34._0_4_ = (BADTYPE)*(int *)param_5->pad_0x0;
  local_34._4_4_ = (BADTYPE)*(int *)(param_5->pad_0x0 + 4);
  local_20 = (float)*(int *)((int)&param_5->field_0x8 + 4);
  local_28 = (float)local_34._4_4_;
  local_24 = local_2c;
  local_1c = (float)local_34._0_4_;
  local_18 = local_20;
  pQVar5 = Transform::TransformQuadrilateral
                     (param_7,(Quadrilateral *)local_54,(Quadrilateral *)local_34);
  uVar2 = *(undefined4 *)(pQVar5->pad_0x0 + 4);
  uVar3 = *(undefined4 *)&pQVar5->field_0x8;
  uVar4 = *(undefined4 *)((int)&pQVar5->field_0x8 + 4);
  *(undefined4 *)&this->field_0x60 = *(undefined4 *)pQVar5->pad_0x0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = uVar2;
  *(undefined4 *)&this->field_0x68 = uVar3;
  *(undefined4 *)((int)&this->field_0x68 + 4) = uVar4;
  uVar2 = *(undefined4 *)((int)&pQVar5->field_0x10 + 4);
  uVar3 = *(undefined4 *)&pQVar5->field_0x18;
  uVar4 = *(undefined4 *)((int)&pQVar5->field_0x18 + 4);
  *(undefined4 *)&this->field_0x70 = *(undefined4 *)&pQVar5->field_0x10;
  *(undefined4 *)((int)&this->field_0x70 + 4) = uVar2;
  *(undefined4 *)&this->field_0x78 = uVar3;
  *(undefined4 *)((int)&this->field_0x78 + 4) = uVar4;
  if (local_64[0] == '\0') {
    local_58 = (RectT<ImagingEngine::IntegerTypes> *)(param_2->pad_0x0 + 4);
    if (local_64[4] == '\0') {
      local_5c = *(uint *)param_5->pad_0x0;
      local_3c = *(uint *)&param_5->field_0x8;
    }
    else {
      local_5c = *(uint *)(param_5->pad_0x0 + 4);
      local_3c = *(uint *)((int)&param_5->field_0x8 + 4);
    }
    local_38 = *(undefined4 *)((int)&param_2->field_0x8 + 4);
  }
  else {
    local_5c = *(uint *)param_2->pad_0x0;
    if (local_64[4] == '\0') {
      local_38 = *(undefined4 *)((int)&param_5->field_0x8 + 4);
      local_3c = *(uint *)&param_2->field_0x8;
    }
    else {
      local_38 = *(undefined4 *)&param_5->field_0x8;
      local_3c = *(uint *)&param_2->field_0x8;
      local_58 = param_5;
    }
  }
  local_40 = *(undefined4 *)local_58->pad_0x0;
  local_54._16_4_ = local_5c;
  aVar13 = 0x10;
  local_8 = CONCAT31(local_8._1_3_,2);
  local_58 = (RectT<ImagingEngine::IntegerTypes> *)local_3c;
  uVar12 = RectT<ImagingEngine::IntegerTypes>::GetArea
                     ((RectT<ImagingEngine::IntegerTypes> *)(local_54 + 0x10));
  lVar1 = (uVar12 & 0xffffffff) * 0x10;
  pPVar6 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,aVar13);
  pRVar10 = local_58;
  pPVar11 = (PixelABGR32F *)0x0;
  if (pPVar6 != (PixelABGR32F *)0x0) {
    pPVar11 = pPVar6;
  }
  iVar9 = (int)local_58 >> 0x1f;
  uVar8 = (int)local_58 - local_5c;
  uVar7 = (iVar9 - ((int)local_5c >> 0x1f)) - (uint)(local_58 < local_5c);
  local_58 = (RectT<ImagingEngine::IntegerTypes> *)iVar9;
  if ((((int)uVar7 < -1) || (((0x7fffffff < uVar7 && (uVar8 < 0x80000000)) || (0 < (int)uVar7)))) ||
     ((-1 < (int)uVar7 && (0x7fffffff < uVar8)))) {
                    /* WARNING: Subroutine does not return */
    Base::SafeIntOnOverflow();
  }
  TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
            (this,pPVar11,(RectT<ImagingEngine::IntegerTypes> *)(local_54 + 0x10),uVar8,param_4,
             param_5,param_6,param_7,local_64[4],local_64[0],SUB41(uVar8,0));
  TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
            (this,param_1,param_2,param_3,pPVar11,
             (RectT<ImagingEngine::IntegerTypes> *)(local_54 + 0x10),(int)pRVar10 - local_5c,param_7
             ,local_64[4],local_64[0] == '\0',false);
  if (pPVar11 != (PixelABGR32F *)0x0) {
    operator_delete__(pPVar11,0x10);
  }
  local_5c = CONCAT22(local_5c._2_2_,in_FPUControlWord);
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (uint)(local_34 + 0x30));
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 10068e20   Size: 2467 bytes
// Mangled: ??$BilinearEdge@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@TransformEffect@ImagingEngine@@CGXPBUPixelARGB8@1@000MMPAUPixelABGR32F@1@0@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::TransformEffect::BilinearEdge<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelARGB8 const *,struct
   ImagingEngine::PixelARGB8 const *,float,float,struct ImagingEngine::PixelABGR32F *,struct
   ImagingEngine::PixelARGB8 const *) */

void ImagingEngine::TransformEffect::
     BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
               (PixelARGB8 *param_1,PixelARGB8 *param_2,PixelARGB8 *param_3,PixelARGB8 *param_4,
               float param_5,float param_6,PixelABGR32F *param_7,PixelARGB8 *param_8)

{
  PixelARGB8 PVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  void *pvVar7;
  byte *in_ECX;
  byte *in_EDX;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_28;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pvVar7 = ThreadLocalStoragePointer;
  if (in_ECX == (byte *)0x0) {
    fVar8 = 0.0;
    local_c = 0.0;
    in_ECX = (byte *)param_6;
  }
  else {
    fVar8 = 1.0;
    local_c = 1.0;
  }
  if (param_1 == (PixelARGB8 *)0x0) {
    fVar15 = 0.0;
    local_28 = 0.0;
    param_1 = (PixelARGB8 *)param_6;
  }
  else {
    fVar15 = 1.0;
    local_28 = 1.0;
  }
  if (in_EDX == (byte *)0x0) {
    local_8 = 0.0;
    in_EDX = (byte *)param_6;
  }
  else {
    local_8 = 1.0;
  }
  if (param_2 == (PixelARGB8 *)0x0) {
    fVar12 = 0.0;
    local_10 = 0.0;
    param_2 = (PixelARGB8 *)param_6;
  }
  else {
    fVar12 = 1.0;
    local_10 = 1.0;
  }
  PVar1 = param_1[3];
  fVar8 = (float)in_ECX[3] * fVar8;
  fVar16 = (float)(byte)param_2[3];
  fVar9 = (float)in_EDX[3];
  fVar8 = (fVar9 * local_8 - fVar8) * (float)param_3 + fVar8;
  fVar8 = (((fVar16 * fVar12 - (float)(byte)PVar1 * fVar15) * (float)param_3 +
           (float)(byte)PVar1 * fVar15) - fVar8) * (float)param_4 + fVar8;
  fVar12 = (local_8 - local_c) * (float)param_3 + local_c;
  fVar12 = (((local_10 - fVar15) * (float)param_3 + fVar15) - fVar12) * (float)param_4 + fVar12;
  if (fVar12 == 0.0) {
    *(undefined4 *)((int)param_5 + 0xc) = (&DAT_10012640)[*(byte *)((int)param_6 + 3)];
    *(undefined4 *)param_5 = (&DAT_10012640)[*(byte *)((int)param_6 + 2)];
    *(undefined4 *)((int)param_5 + 4) = (&DAT_10012640)[*(byte *)((int)param_6 + 1)];
    *(undefined4 *)((int)param_5 + 8) = (&DAT_10012640)[*(byte *)param_6];
    return;
  }
  if (fVar8 == 0.0) {
    fVar12 = 1.0 / fVar12;
    PVar1 = param_1[2];
    PVar2 = param_2[2];
    fVar8 = ((float)in_EDX[2] * local_8 - (float)in_ECX[2] * local_c) * (float)param_3 +
            (float)in_ECX[2] * local_c;
    PVar3 = param_1[1];
    PVar4 = param_2[1];
    fVar9 = ((float)in_EDX[1] * local_8 - (float)in_ECX[1] * local_c) * (float)param_3 +
            (float)in_ECX[1] * local_c;
    PVar5 = *param_1;
    PVar6 = *param_2;
    fVar16 = ((float)*in_EDX * local_8 - (float)*in_ECX * local_c) * (float)param_3 +
             (float)*in_ECX * local_c;
    if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
         `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
         ::__l10::_thread_safe_static_guard_0__) &&
       (__Init_thread_header
                  (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                    ::__l10::_thread_safe_static_guard_0__),
       `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
       ::__l10::_thread_safe_static_guard_0__ == -1)) {
      `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
      ::__l10::kflCoefficient = 0.003921569;
      __Init_thread_footer
                (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                  ::__l10::_thread_safe_static_guard_0__);
    }
    fVar10 = `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
             ::__l10::kflCoefficient * 0.0;
    fVar13 = (((((float)(byte)PVar4 * local_10 - (float)(byte)PVar3 * local_28) * (float)param_3 +
               (float)(byte)PVar3 * local_28) - fVar9) * (float)param_4 + fVar9) * fVar12 *
             `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
             ::__l10::kflCoefficient;
    fVar9 = (((((float)(byte)PVar6 * local_10 - (float)(byte)PVar5 * local_28) * (float)param_3 +
              (float)(byte)PVar5 * local_28) - fVar16) * (float)param_4 + fVar16) * fVar12 *
            `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
            ::__l10::kflCoefficient;
    *(float *)param_5 =
         (((((float)(byte)PVar2 * local_10 - (float)(byte)PVar1 * fVar15) * (float)param_3 +
           (float)(byte)PVar1 * fVar15) - fVar8) * (float)param_4 + fVar8) * fVar12 *
         `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
         ::__l10::kflCoefficient;
    *(float *)((int)param_5 + 4) = fVar13;
    *(float *)((int)param_5 + 8) = fVar9;
    *(float *)((int)param_5 + 0xc) = fVar10;
    return;
  }
  fVar12 = fVar8 / fVar12;
  if ((fVar12 == 255.0) || (fVar12 == 0.0)) {
    local_1c = ((float)in_EDX[2] - (float)in_ECX[2]) * (float)param_3 + (float)in_ECX[2];
    local_1c = ((((float)(byte)param_2[2] - (float)(byte)param_1[2]) * (float)param_3 +
                (float)(byte)param_1[2]) - local_1c) * (float)param_4 + local_1c;
    local_18 = ((float)in_EDX[1] - (float)in_ECX[1]) * (float)param_3 + (float)in_ECX[1];
    local_18 = ((((float)(byte)param_2[1] - (float)(byte)param_1[1]) * (float)param_3 +
                (float)(byte)param_1[1]) - local_18) * (float)param_4 + local_18;
    local_14 = ((float)*in_EDX - (float)*in_ECX) * (float)param_3 + (float)*in_ECX;
    local_14 = ((((float)(byte)*param_2 - (float)(byte)*param_1) * (float)param_3 +
                (float)(byte)*param_1) - local_14) * (float)param_4 + local_14;
  }
  else {
    fVar15 = (float)in_ECX[3];
    local_1c = ((float)in_EDX[2] * fVar9 - (float)in_ECX[2] * fVar15) * (float)param_3 +
               (float)in_ECX[2] * fVar15;
    local_1c = ((((float)(byte)param_2[2] * fVar16 - (float)(byte)param_1[2] * (float)(byte)PVar1) *
                 (float)param_3 + (float)(byte)param_1[2] * (float)(byte)PVar1) - local_1c) *
               (float)param_4 + local_1c;
    local_18 = ((float)in_EDX[1] * fVar9 - (float)in_ECX[1] * fVar15) * (float)param_3 +
               (float)in_ECX[1] * fVar15;
    local_18 = ((((float)(byte)param_2[1] * fVar16 - (float)(byte)param_1[1] * (float)(byte)PVar1) *
                 (float)param_3 + (float)(byte)param_1[1] * (float)(byte)PVar1) - local_18) *
               (float)param_4 + local_18;
    local_14 = ((float)*in_EDX * fVar9 - (float)*in_ECX * fVar15) * (float)param_3 +
               (float)*in_ECX * fVar15;
    local_14 = ((((float)(byte)*param_2 * fVar16 - (float)(byte)*param_1 * (float)(byte)PVar1) *
                 (float)param_3 + (float)(byte)*param_1 * (float)(byte)PVar1) - local_14) *
               (float)param_4 + local_14;
    if (fVar8 != 1.0) {
      fVar15 = 1.0 / fVar8;
      local_14 = fVar15 * local_14;
      local_1c = local_1c * fVar15;
      local_18 = local_18 * fVar15;
    }
  }
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
       ::__l10::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                  ::__l10::_thread_safe_static_guard_0__),
     `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
     ::__l10::_thread_safe_static_guard_0__ == -1)) {
    `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
    ::__l10::kflCoefficient = 0.003921569;
    __Init_thread_footer
              (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                ::__l10::_thread_safe_static_guard_0__);
  }
  fVar15 = fVar12 * `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                    ::__l10::kflCoefficient;
  local_14 = local_14 *
             `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
             ::__l10::kflCoefficient;
  local_18 = local_18 *
             `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
             ::__l10::kflCoefficient;
  *(float *)param_5 =
       local_1c *
       `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
       ::__l10::kflCoefficient;
  fVar8 = 1.0 / fVar8;
  *(float *)((int)param_5 + 4) = local_18;
  *(float *)((int)param_5 + 8) = local_14;
  *(float *)((int)param_5 + 0xc) = fVar15;
  fVar17 = (float)in_ECX[3];
  fVar13 = (float)(byte)param_1[3];
  fVar14 = (float)(byte)param_2[3];
  PVar1 = param_2[2];
  fVar15 = (float)(byte)param_1[2] * local_28 * fVar13;
  fVar9 = (float)in_ECX[2] * local_c * fVar17;
  fVar11 = (float)in_EDX[3];
  fVar9 = ((float)in_EDX[2] * local_8 * fVar11 - fVar9) * (float)param_3 + fVar9;
  PVar2 = param_2[1];
  fVar10 = (float)in_ECX[1] * local_c * fVar17;
  fVar16 = (float)(byte)param_1[1] * local_28 * fVar13;
  fVar10 = ((float)in_EDX[1] * local_8 * fVar11 - fVar10) * (float)param_3 + fVar10;
  PVar3 = *param_2;
  fVar17 = (float)*in_ECX * local_c * fVar17;
  fVar13 = (float)(byte)*param_1 * local_28 * fVar13;
  fVar17 = ((float)*in_EDX * local_8 * fVar11 - fVar17) * (float)param_3 + fVar17;
  if ((*(int *)(*(int *)((int)pvVar7 + _tls_index * 4) + 4) <
       `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
       ::__l10::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                  ::__l10::_thread_safe_static_guard_0__),
     `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
     ::__l10::_thread_safe_static_guard_0__ == -1)) {
    `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
    ::__l10::kflCoefficient = 0.003921569;
    __Init_thread_footer
              (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                ::__l10::_thread_safe_static_guard_0__);
  }
  fVar11 = `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
           ::__l10::kflCoefficient;
  fVar13 = (((((float)(byte)PVar3 * local_10 * fVar14 - fVar13) * (float)param_3 + fVar13) - fVar17)
            * (float)param_4 + fVar17) * fVar8 *
           `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
           ::__l10::kflCoefficient;
  *(float *)param_5 =
       (((((float)(byte)PVar1 * local_10 * fVar14 - fVar15) * (float)param_3 + fVar15) - fVar9) *
        (float)param_4 + fVar9) * fVar8 *
       `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
       ::__l10::kflCoefficient;
  *(float *)((int)param_5 + 4) =
       (((((float)(byte)PVar2 * local_10 * fVar14 - fVar16) * (float)param_3 + fVar16) - fVar10) *
        (float)param_4 + fVar10) * fVar8 * fVar11;
  *(float *)((int)param_5 + 8) = fVar13;
  *(float *)((int)param_5 + 0xc) = fVar12 * fVar11;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
// Address: 100697d0   Size: 708 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$00@TransformEffect@ImagingEngine@@AAEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelABGR32F@1@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixelsTwoPass<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsTwoPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  Quadrilateral *pQVar5;
  PixelARGB8 *pPVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  PixelARGB8 *pPVar10;
  bool *unaff_EDI;
  undefined2 in_FPUControlWord;
  ulonglong uVar11;
  undefined1 local_74 [12];
  undefined1 local_68 [4];
  undefined1 local_64 [8];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 local_44 [20];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  bool *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_44 + 0x40;
  puStack_18 = &DAT_101c02e5;
  local_1c = ExceptionList;
  local_24 = (bool *)(___security_cookie ^ (uint)(local_44 + 0x34));
  ExceptionList = &local_1c;
  local_74._4_2_ = in_FPUControlWord;
  local_68._1_3_ = (uint3)(CONCAT22(local_68._2_2_,in_FPUControlWord) >> 8) & 0xfffff7 | 4;
  local_14 = 0;
  local_68 = (undefined1  [4])((uint)(uint3)local_68._1_3_ << 8);
  local_74[0] = 1;
  AvoidBottleneck((Transform *)local_68,(RectT<ImagingEngine::IntegerTypes> *)local_74,local_24,
                  unaff_EDI);
  local_14._0_1_ = 1;
  this_00 = (RectT<ImagingEngine::IntegerTypes> *)local_64;
  local_74._8_4_ = 4;
  do {
    local_74._8_4_ = local_74._8_4_ + -1;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(this_00);
    this_00 = (RectT<ImagingEngine::IntegerTypes> *)&this_00->field_0x8;
  } while (local_74._8_4_ != 0);
  local_74._8_4_ = param_5->pad_0x0 + 4;
  local_5c = (float)*(int *)&param_5->field_0x8;
  local_64._0_4_ = (BADTYPE)*(int *)param_5->pad_0x0;
  local_64._4_4_ = (BADTYPE)*(int *)(param_5->pad_0x0 + 4);
  local_50 = (float)*(int *)((int)&param_5->field_0x8 + 4);
  local_58 = (float)local_64._4_4_;
  local_54 = local_5c;
  local_4c = (float)local_64._0_4_;
  local_48 = local_50;
  pQVar5 = Transform::TransformQuadrilateral
                     (param_7,(Quadrilateral *)local_44,(Quadrilateral *)local_64);
  uVar2 = *(undefined4 *)(pQVar5->pad_0x0 + 4);
  uVar3 = *(undefined4 *)&pQVar5->field_0x8;
  uVar4 = *(undefined4 *)((int)&pQVar5->field_0x8 + 4);
  *(undefined4 *)&this->field_0x60 = *(undefined4 *)pQVar5->pad_0x0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = uVar2;
  *(undefined4 *)&this->field_0x68 = uVar3;
  *(undefined4 *)((int)&this->field_0x68 + 4) = uVar4;
  uVar2 = *(undefined4 *)((int)&pQVar5->field_0x10 + 4);
  uVar3 = *(undefined4 *)&pQVar5->field_0x18;
  uVar4 = *(undefined4 *)((int)&pQVar5->field_0x18 + 4);
  *(undefined4 *)&this->field_0x70 = *(undefined4 *)&pQVar5->field_0x10;
  *(undefined4 *)((int)&this->field_0x70 + 4) = uVar2;
  *(undefined4 *)&this->field_0x78 = uVar3;
  *(undefined4 *)((int)&this->field_0x78 + 4) = uVar4;
  if (local_74[0] == '\0') {
    local_74._8_4_ = param_2->pad_0x0 + 4;
    if (local_68[0] == '\0') {
      local_74._4_4_ = *(undefined4 *)param_5->pad_0x0;
      local_2c = *(uint *)&param_5->field_0x8;
    }
    else {
      local_74._4_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      local_2c = *(uint *)((int)&param_5->field_0x8 + 4);
    }
    local_28 = *(undefined4 *)((int)&param_2->field_0x8 + 4);
  }
  else {
    local_74._4_4_ = *(undefined4 *)param_2->pad_0x0;
    if (local_68[0] == '\0') {
      local_28 = *(undefined4 *)((int)&param_5->field_0x8 + 4);
      local_2c = *(uint *)&param_2->field_0x8;
    }
    else {
      local_28 = *(undefined4 *)&param_5->field_0x8;
      local_2c = *(uint *)&param_2->field_0x8;
      local_74._8_4_ = param_5;
    }
  }
  local_30 = *(undefined4 *)((RectT<ImagingEngine::IntegerTypes> *)local_74._8_4_)->pad_0x0;
  local_44._16_4_ = local_74._4_4_;
  local_14 = CONCAT31(local_14._1_3_,2);
  local_74._8_4_ = local_2c;
  uVar11 = RectT<ImagingEngine::IntegerTypes>::GetArea
                     ((RectT<ImagingEngine::IntegerTypes> *)(local_44 + 0x10));
  lVar1 = (uVar11 & 0xffffffff) * 4;
  pPVar6 = BasePrivate::New(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,true);
  pPVar10 = (PixelARGB8 *)0x0;
  if (pPVar6 != (PixelARGB8 *)0x0) {
    pPVar10 = pPVar6;
  }
  iVar9 = (int)local_74._8_4_ >> 0x1f;
  uVar8 = local_74._8_4_ - local_74._4_4_;
  uVar7 = (iVar9 - ((int)local_74._4_4_ >> 0x1f)) -
          (uint)((uint)local_74._8_4_ < (uint)local_74._4_4_);
  local_74._8_4_ = iVar9;
  if ((-2 < (int)uVar7) &&
     ((((uVar7 < 0x80000000 || (0x7fffffff < uVar8)) && ((int)uVar7 < 1)) &&
      (((int)uVar7 < 0 || (uVar8 < 0x80000000)))))) {
    TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
              (this,pPVar10,(RectT<ImagingEngine::IntegerTypes> *)(local_44 + 0x10),uVar8,param_4,
               param_5,param_6,param_7,local_68[0],local_74[0],SUB41(uVar8,0));
    uVar8 = local_2c - local_44._16_4_;
    uVar7 = (((int)local_2c >> 0x1f) - ((int)local_44._16_4_ >> 0x1f)) -
            (uint)(local_2c < (uint)local_44._16_4_);
    if ((-2 < (int)uVar7) &&
       (((uVar7 < 0x80000000 || (0x7fffffff < uVar8)) &&
        (((int)uVar7 < 1 && (((int)uVar7 < 0 || (uVar8 < 0x80000000)))))))) {
      TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
                (this,param_1,param_2,param_3,pPVar10,
                 (RectT<ImagingEngine::IntegerTypes> *)(local_44 + 0x10),uVar8,param_7,local_68[0],
                 local_74[0] == '\0',false);
      if (pPVar10 != (PixelARGB8 *)0x0) {
        BasePrivate::Delete(pPVar10);
      }
      local_68._0_2_ = in_FPUControlWord;
      ExceptionList = local_1c;
      __security_check_cookie((uint)local_24 ^ (uint)(local_44 + 0x34));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 10069aa0   Size: 2549 bytes
// Mangled: ??$BilinearEdge@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@TransformEffect@ImagingEngine@@CGXPBUPixelABGR32F@1@000MMPAUPixelARGB8@1@0@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x10069e99) */
/* private: static void __stdcall ImagingEngine::TransformEffect::BilinearEdge<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(struct ImagingEngine::PixelABGR32F
   const *,struct ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F const
   *,struct ImagingEngine::PixelABGR32F const *,float,float,struct ImagingEngine::PixelARGB8
   *,struct ImagingEngine::PixelABGR32F const *) */

void ImagingEngine::TransformEffect::
     BilinearEdge<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
               (PixelABGR32F *param_1,PixelABGR32F *param_2,PixelABGR32F *param_3,
               PixelABGR32F *param_4,float param_5,float param_6,PixelARGB8 *param_7,
               PixelABGR32F *param_8)

{
  uint uVar1;
  float *in_ECX;
  float *in_EDX;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_20;
  float local_1c;
  uint local_18;
  float local_14;
  float local_c;
  float local_8;
  
  if (in_ECX == (float *)0x0) {
    fVar5 = 0.0;
    local_8 = 0.0;
    in_ECX = (float *)param_6;
  }
  else {
    fVar5 = 1.0;
    local_8 = 1.0;
  }
  if (param_1 == (PixelABGR32F *)0x0) {
    fVar4 = 0.0;
    local_c = 0.0;
    param_1 = (PixelABGR32F *)param_6;
  }
  else {
    fVar4 = 1.0;
    local_c = 1.0;
  }
  if (in_EDX == (float *)0x0) {
    fVar8 = 0.0;
    local_14 = 0.0;
    in_EDX = (float *)param_6;
  }
  else {
    fVar8 = 1.0;
    local_14 = 1.0;
  }
  if (param_2 == (PixelABGR32F *)0x0) {
    fVar7 = 0.0;
    local_1c = 0.0;
  }
  else {
    fVar7 = 1.0;
    local_1c = 1.0;
  }
  if (param_2 == (PixelABGR32F *)0x0) {
    param_2 = (PixelABGR32F *)param_6;
  }
  fVar10 = *(float *)(param_2 + 0xc);
  fVar8 = (in_EDX[3] * fVar8 - in_ECX[3] * fVar5) * (float)param_3 + in_ECX[3] * fVar5;
  fVar5 = (local_14 - local_8) * (float)param_3 + local_8;
  fVar8 = (((fVar10 * fVar7 - *(float *)(param_1 + 0xc) * fVar4) * (float)param_3 +
           *(float *)(param_1 + 0xc) * fVar4) - fVar8) * (float)param_4 + fVar8;
  fVar5 = (((fVar7 - local_c) * (float)param_3 + local_c) - fVar5) * (float)param_4 + fVar5;
  if (fVar5 == 0.0) {
    uVar1 = (uint)ROUND(*(float *)((int)param_6 + 0xc) * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((*(float *)((int)param_6 + 0xc) <= 0.0) - 1);
    }
    *(char *)((int)param_5 + 3) = (char)uVar1;
    uVar1 = (uint)ROUND(*(float *)param_6 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((*(float *)param_6 <= 0.0) - 1);
    }
    *(char *)((int)param_5 + 2) = (char)uVar1;
    uVar1 = (uint)ROUND(*(float *)((int)param_6 + 4) * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((*(float *)((int)param_6 + 4) <= 0.0) - 1);
    }
    *(char *)((int)param_5 + 1) = (char)uVar1;
    uVar1 = (uint)ROUND(*(float *)((int)param_6 + 8) * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((*(float *)((int)param_6 + 8) <= 0.0) - 1);
    }
    *(char *)param_5 = (char)uVar1;
    return;
  }
  if (fVar8 == 0.0) {
    fVar5 = 1.0 / fVar5;
    fVar4 = (local_14 * *in_EDX - local_8 * *in_ECX) * (float)param_3 + local_8 * *in_ECX;
    fVar10 = ((((fVar7 * *(float *)param_2 - local_c * *(float *)param_1) * (float)param_3 +
               local_c * *(float *)param_1) - fVar4) * (float)param_4 + fVar4) * fVar5;
    fVar4 = (local_14 * in_EDX[1] - local_8 * in_ECX[1]) * (float)param_3 + local_8 * in_ECX[1];
    fVar8 = ((((fVar7 * *(float *)(param_2 + 4) - local_c * *(float *)(param_1 + 4)) *
               (float)param_3 + local_c * *(float *)(param_1 + 4)) - fVar4) * (float)param_4 + fVar4
            ) * fVar5;
    fVar4 = (local_14 * in_EDX[2] - local_8 * in_ECX[2]) * (float)param_3 + local_8 * in_ECX[2];
    fVar5 = ((((fVar7 * *(float *)(param_2 + 8) - local_c * *(float *)(param_1 + 8)) *
               (float)param_3 + local_c * *(float *)(param_1 + 8)) - fVar4) * (float)param_4 + fVar4
            ) * fVar5;
    uVar1 = (uint)ROUND(fVar10 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar10 <= 0.0) - 1);
    }
    *(char *)((int)param_5 + 2) = (char)uVar1;
    uVar1 = (uint)ROUND(fVar8 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar8 <= 0.0) - 1);
    }
    *(char *)((int)param_5 + 1) = (char)uVar1;
    uVar1 = (uint)ROUND(fVar5 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar5 <= 0.0) - 1);
    }
    *(char *)param_5 = (char)uVar1;
    *(undefined1 *)((int)param_5 + 3) = 1;
    return;
  }
  fVar4 = fVar8 / fVar5;
  if ((fVar4 == 1.0) || (fVar4 == 0.0)) {
    fVar7 = (*in_EDX - *in_ECX) * (float)param_3 + *in_ECX;
    fVar7 = (((*(float *)param_2 - *(float *)param_1) * (float)param_3 + *(float *)param_1) - fVar7)
            * (float)param_4 + fVar7;
    fVar2 = (in_EDX[1] - in_ECX[1]) * (float)param_3 + in_ECX[1];
    fVar2 = (((*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) * (float)param_3 +
             *(float *)(param_1 + 4)) - fVar2) * (float)param_4 + fVar2;
    fVar10 = (in_EDX[2] - in_ECX[2]) * (float)param_3 + in_ECX[2];
    fVar10 = (((*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) * (float)param_3 +
              *(float *)(param_1 + 8)) - fVar10) * (float)param_4 + fVar10;
    uVar1 = (uint)ROUND(fVar7 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar7 <= 0.0) - 1);
    }
    *(char *)((int)param_5 + 2) = (char)uVar1;
    uVar1 = (uint)ROUND(fVar2 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar2 <= 0.0) - 1);
    }
    *(char *)((int)param_5 + 1) = (char)uVar1;
    uVar1 = (uint)ROUND(fVar10 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar10 <= 0.0) - 1);
    }
    *(char *)param_5 = (char)uVar1;
  }
  else {
    fVar6 = (in_EDX[3] * *in_EDX - in_ECX[3] * *in_ECX) * (float)param_3 + in_ECX[3] * *in_ECX;
    fVar6 = (((fVar10 * *(float *)param_2 - *(float *)(param_1 + 0xc) * *(float *)param_1) *
              (float)param_3 + *(float *)(param_1 + 0xc) * *(float *)param_1) - fVar6) *
            (float)param_4 + fVar6;
    fVar7 = (in_EDX[3] * in_EDX[1] - in_ECX[3] * in_ECX[1]) * (float)param_3 + in_ECX[3] * in_ECX[1]
    ;
    fVar7 = (((fVar10 * *(float *)(param_2 + 4) -
              *(float *)(param_1 + 0xc) * *(float *)(param_1 + 4)) * (float)param_3 +
             *(float *)(param_1 + 0xc) * *(float *)(param_1 + 4)) - fVar7) * (float)param_4 + fVar7;
    fVar2 = (in_EDX[3] * in_EDX[2] - in_ECX[3] * in_ECX[2]) * (float)param_3 + in_ECX[3] * in_ECX[2]
    ;
    fVar2 = (((fVar10 * *(float *)(param_2 + 8) -
              *(float *)(param_1 + 0xc) * *(float *)(param_1 + 8)) * (float)param_3 +
             *(float *)(param_1 + 0xc) * *(float *)(param_1 + 8)) - fVar2) * (float)param_4 + fVar2;
    if (fVar8 != 1.0) {
      fVar10 = 1.0 / fVar8;
      fVar2 = fVar2 * fVar10;
      fVar6 = fVar6 * fVar10;
      fVar7 = fVar7 * fVar10;
    }
    uVar1 = (uint)ROUND(fVar6 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar6 <= 0.0) - 1);
    }
    *(char *)((int)param_5 + 2) = (char)uVar1;
    uVar1 = (uint)ROUND(fVar7 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar7 <= 0.0) - 1);
    }
    *(char *)((int)param_5 + 1) = (char)uVar1;
    uVar1 = (uint)ROUND(fVar2 * 255.0 + 0.5);
    if ((uVar1 & 0xffffff00) != 0) {
      uVar1 = (uint)(byte)((fVar2 <= 0.0) - 1);
    }
    *(char *)param_5 = (char)uVar1;
  }
  local_18 = (uint)ROUND(fVar4 * 255.0 + 0.5);
  local_20 = fVar4 * 255.0;
  if ((local_18 & 0xffffff00) != 0) {
    local_18 = (uint)(byte)((fVar4 <= 0.0) - 1);
  }
  fVar2 = 1.0 / fVar8;
  *(char *)((int)param_5 + 3) = (char)local_18;
  fVar4 = in_ECX[3];
  fVar7 = in_EDX[3];
  fVar6 = local_8 * *in_ECX * fVar4;
  fVar10 = *(float *)(param_1 + 0xc);
  fVar11 = local_c * *(float *)param_1 * fVar10;
  fVar6 = (local_14 * *in_EDX * fVar7 - fVar6) * (float)param_3 + fVar6;
  fVar9 = local_c * *(float *)(param_1 + 4) * fVar10;
  fVar3 = local_8 * in_ECX[1] * fVar4;
  fVar3 = (local_14 * in_EDX[1] * fVar7 - fVar3) * (float)param_3 + fVar3;
  fVar4 = local_8 * in_ECX[2] * fVar4;
  fVar10 = local_c * *(float *)(param_1 + 8) * fVar10;
  fVar4 = (local_14 * in_EDX[2] * fVar7 - fVar4) * (float)param_3 + fVar4;
  fVar7 = *(float *)(param_2 + 0xc);
  fVar6 = ((((local_1c * *(float *)param_2 * fVar7 - fVar11) * (float)param_3 + fVar11) - fVar6) *
           (float)param_4 + fVar6) * fVar2;
  fVar3 = ((((local_1c * *(float *)(param_2 + 4) * fVar7 - fVar9) * (float)param_3 + fVar9) - fVar3)
           * (float)param_4 + fVar3) * fVar2;
  fVar2 = ((((local_1c * *(float *)(param_2 + 8) * fVar7 - fVar10) * (float)param_3 + fVar10) -
           fVar4) * (float)param_4 + fVar4) * fVar2;
  uVar1 = (uint)ROUND(fVar6 * 255.0 + 0.5);
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (uint)(byte)((fVar6 <= 0.0) - 1);
  }
  *(char *)((int)param_5 + 2) = (char)uVar1;
  uVar1 = (uint)ROUND(fVar3 * 255.0 + 0.5);
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (uint)(byte)((fVar3 <= 0.0) - 1);
  }
  *(char *)((int)param_5 + 1) = (char)uVar1;
  uVar1 = (uint)ROUND(fVar2 * 255.0 + 0.5);
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (uint)(byte)((fVar2 <= 0.0) - 1);
  }
  *(char *)param_5 = (char)uVar1;
  uVar1 = (uint)ROUND(local_20 + 0.5);
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (uint)(byte)((fVar8 / fVar5 <= 0.0) - 1);
  }
  *(char *)((int)param_5 + 3) = (char)uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
// Address: 1006a4a0   Size: 709 bytes
// Mangled: ??$TransformPixelsTwoPass@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@AAEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixelsTwoPass<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,class
   ImagingEngine::Transform const &) */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsTwoPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  Quadrilateral *pQVar5;
  PixelABGR32F *pPVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  PixelABGR32F *pPVar10;
  bool *unaff_EDI;
  undefined2 in_FPUControlWord;
  ulonglong uVar11;
  align_val_t aVar12;
  undefined1 local_74 [12];
  undefined1 local_68 [4];
  undefined1 local_64 [8];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined1 local_44 [20];
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  bool *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_44 + 0x40;
  puStack_18 = &DAT_101c0335;
  local_1c = ExceptionList;
  local_24 = (bool *)(___security_cookie ^ (uint)(local_44 + 0x34));
  ExceptionList = &local_1c;
  local_74._4_2_ = in_FPUControlWord;
  local_68._1_3_ = (uint3)(CONCAT22(local_68._2_2_,in_FPUControlWord) >> 8) & 0xfffff7 | 4;
  local_14 = 0;
  local_68 = (undefined1  [4])((uint)(uint3)local_68._1_3_ << 8);
  local_74[0] = 1;
  AvoidBottleneck((Transform *)local_68,(RectT<ImagingEngine::IntegerTypes> *)local_74,local_24,
                  unaff_EDI);
  local_14._0_1_ = 1;
  this_00 = (RectT<ImagingEngine::IntegerTypes> *)local_64;
  local_74._8_4_ = 4;
  do {
    local_74._8_4_ = local_74._8_4_ + -1;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(this_00);
    this_00 = (RectT<ImagingEngine::IntegerTypes> *)&this_00->field_0x8;
  } while (local_74._8_4_ != 0);
  local_74._8_4_ = param_5->pad_0x0 + 4;
  local_5c = (float)*(int *)&param_5->field_0x8;
  local_64._0_4_ = (BADTYPE)*(int *)param_5->pad_0x0;
  local_64._4_4_ = (BADTYPE)*(int *)(param_5->pad_0x0 + 4);
  local_50 = (float)*(int *)((int)&param_5->field_0x8 + 4);
  local_58 = (float)local_64._4_4_;
  local_54 = local_5c;
  local_4c = (float)local_64._0_4_;
  local_48 = local_50;
  pQVar5 = Transform::TransformQuadrilateral
                     (param_7,(Quadrilateral *)local_44,(Quadrilateral *)local_64);
  uVar2 = *(undefined4 *)(pQVar5->pad_0x0 + 4);
  uVar3 = *(undefined4 *)&pQVar5->field_0x8;
  uVar4 = *(undefined4 *)((int)&pQVar5->field_0x8 + 4);
  *(undefined4 *)&this->field_0x60 = *(undefined4 *)pQVar5->pad_0x0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = uVar2;
  *(undefined4 *)&this->field_0x68 = uVar3;
  *(undefined4 *)((int)&this->field_0x68 + 4) = uVar4;
  uVar2 = *(undefined4 *)((int)&pQVar5->field_0x10 + 4);
  uVar3 = *(undefined4 *)&pQVar5->field_0x18;
  uVar4 = *(undefined4 *)((int)&pQVar5->field_0x18 + 4);
  *(undefined4 *)&this->field_0x70 = *(undefined4 *)&pQVar5->field_0x10;
  *(undefined4 *)((int)&this->field_0x70 + 4) = uVar2;
  *(undefined4 *)&this->field_0x78 = uVar3;
  *(undefined4 *)((int)&this->field_0x78 + 4) = uVar4;
  if (local_74[0] == '\0') {
    local_74._8_4_ = param_2->pad_0x0 + 4;
    if (local_68[0] == '\0') {
      local_74._4_4_ = *(undefined4 *)param_5->pad_0x0;
      local_2c = *(uint *)&param_5->field_0x8;
    }
    else {
      local_74._4_4_ = *(undefined4 *)(param_5->pad_0x0 + 4);
      local_2c = *(uint *)((int)&param_5->field_0x8 + 4);
    }
    local_28 = *(undefined4 *)((int)&param_2->field_0x8 + 4);
  }
  else {
    local_74._4_4_ = *(undefined4 *)param_2->pad_0x0;
    if (local_68[0] == '\0') {
      local_28 = *(undefined4 *)((int)&param_5->field_0x8 + 4);
      local_2c = *(uint *)&param_2->field_0x8;
    }
    else {
      local_28 = *(undefined4 *)&param_5->field_0x8;
      local_2c = *(uint *)&param_2->field_0x8;
      local_74._8_4_ = param_5;
    }
  }
  local_30 = *(undefined4 *)((RectT<ImagingEngine::IntegerTypes> *)local_74._8_4_)->pad_0x0;
  local_44._16_4_ = local_74._4_4_;
  aVar12 = 0x10;
  local_14 = CONCAT31(local_14._1_3_,2);
  local_74._8_4_ = local_2c;
  uVar11 = RectT<ImagingEngine::IntegerTypes>::GetArea
                     ((RectT<ImagingEngine::IntegerTypes> *)(local_44 + 0x10));
  lVar1 = (uVar11 & 0xffffffff) * 0x10;
  pPVar6 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,aVar12);
  pPVar10 = (PixelABGR32F *)0x0;
  if (pPVar6 != (PixelABGR32F *)0x0) {
    pPVar10 = pPVar6;
  }
  iVar9 = (int)local_74._8_4_ >> 0x1f;
  uVar8 = local_74._8_4_ - local_74._4_4_;
  uVar7 = (iVar9 - ((int)local_74._4_4_ >> 0x1f)) -
          (uint)((uint)local_74._8_4_ < (uint)local_74._4_4_);
  local_74._8_4_ = iVar9;
  if ((-2 < (int)uVar7) &&
     ((((uVar7 < 0x80000000 || (0x7fffffff < uVar8)) && ((int)uVar7 < 1)) &&
      (((int)uVar7 < 0 || (uVar8 < 0x80000000)))))) {
    TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
              (this,pPVar10,(RectT<ImagingEngine::IntegerTypes> *)(local_44 + 0x10),uVar8,param_4,
               param_5,param_6,param_7,local_68[0],local_74[0],true);
    uVar8 = local_2c - local_44._16_4_;
    uVar7 = (((int)local_2c >> 0x1f) - ((int)local_44._16_4_ >> 0x1f)) -
            (uint)(local_2c < (uint)local_44._16_4_);
    if ((-2 < (int)uVar7) &&
       (((uVar7 < 0x80000000 || (0x7fffffff < uVar8)) &&
        (((int)uVar7 < 1 && (((int)uVar7 < 0 || (uVar8 < 0x80000000)))))))) {
      TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
                (this,param_1,param_2,param_3,pPVar10,
                 (RectT<ImagingEngine::IntegerTypes> *)(local_44 + 0x10),uVar8,param_7,local_68[0],
                 local_74[0] == '\0',false);
      if (pPVar10 != (PixelABGR32F *)0x0) {
        operator_delete__(pPVar10,0x10);
      }
      local_68._0_2_ = in_FPUControlWord;
      ExceptionList = local_1c;
      __security_check_cookie((uint)local_24 ^ (uint)(local_44 + 0x34));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::TransformEffect::BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
// Address: 1006a770   Size: 1527 bytes
// Mangled: ??$BilinearEdge@UPixelABGR32F@ImagingEngine@@U12@@TransformEffect@ImagingEngine@@CGXPBUPixelABGR32F@1@000MMPAU21@0@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::TransformEffect::BilinearEdge<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F const *,float,float,struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::PixelABGR32F const *) */

void ImagingEngine::TransformEffect::
     BilinearEdge<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
               (PixelABGR32F *param_1,PixelABGR32F *param_2,PixelABGR32F *param_3,
               PixelABGR32F *param_4,float param_5,float param_6,PixelABGR32F *param_7,
               PixelABGR32F *param_8)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *in_ECX;
  float *in_EDX;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_20;
  float local_1c;
  float local_10;
  float local_8;
  
  if (in_ECX == (float *)0x0) {
    fVar11 = 0.0;
    local_8 = 0.0;
    in_ECX = (float *)param_6;
  }
  else {
    fVar11 = 1.0;
    local_8 = 1.0;
  }
  if (param_1 == (PixelABGR32F *)0x0) {
    fVar9 = 0.0;
    local_10 = 0.0;
    param_1 = (PixelABGR32F *)param_6;
  }
  else {
    fVar9 = 1.0;
    local_10 = 1.0;
  }
  if (in_EDX == (float *)0x0) {
    fVar14 = 0.0;
    local_20 = 0.0;
    in_EDX = (float *)param_6;
  }
  else {
    fVar14 = 1.0;
    local_20 = 1.0;
  }
  if (param_2 == (PixelABGR32F *)0x0) {
    fVar16 = 0.0;
    local_1c = 0.0;
  }
  else {
    fVar16 = 1.0;
    local_1c = 1.0;
  }
  if (param_2 == (PixelABGR32F *)0x0) {
    param_2 = (PixelABGR32F *)param_6;
  }
  fVar10 = (in_EDX[3] * fVar14 - in_ECX[3] * fVar11) * (float)param_3 + in_ECX[3] * fVar11;
  fVar11 = *(float *)(param_2 + 0xc);
  fVar6 = (fVar14 - local_8) * (float)param_3 + local_8;
  fVar10 = (((fVar11 * fVar16 - *(float *)(param_1 + 0xc) * fVar9) * (float)param_3 +
            *(float *)(param_1 + 0xc) * fVar9) - fVar10) * (float)param_4 + fVar10;
  fVar6 = (((fVar16 - local_10) * (float)param_3 + local_10) - fVar6) * (float)param_4 + fVar6;
  if (fVar6 == 0.0) {
    uVar3 = *(undefined4 *)((int)param_6 + 4);
    uVar4 = *(undefined4 *)((int)param_6 + 8);
    uVar5 = *(undefined4 *)((int)param_6 + 0xc);
    *(undefined4 *)param_5 = *(undefined4 *)param_6;
    *(undefined4 *)((int)param_5 + 4) = uVar3;
    *(undefined4 *)((int)param_5 + 8) = uVar4;
    *(undefined4 *)((int)param_5 + 0xc) = uVar5;
    return;
  }
  if (fVar10 == 0.0) {
    fVar6 = 1.0 / fVar6;
    fVar11 = *(float *)(param_2 + 4);
    fVar9 = *(float *)param_1;
    fVar13 = (fVar14 * *in_EDX - local_8 * *in_ECX) * (float)param_3 + local_8 * *in_ECX;
    fVar10 = in_EDX[2];
    fVar15 = *(float *)(param_1 + 4);
    fVar12 = (fVar14 * in_EDX[1] - local_8 * in_ECX[1]) * (float)param_3 + local_8 * in_ECX[1];
    fVar1 = *(float *)(param_1 + 8);
    fVar2 = in_ECX[2];
    fVar7 = *(float *)param_2;
    fVar8 = *(float *)(param_2 + 8);
    *(undefined4 *)((int)param_5 + 0xc) = 0;
    fVar14 = (fVar14 * fVar10 - local_8 * fVar2) * (float)param_3 + local_8 * fVar2;
    *(float *)((int)param_5 + 4) =
         ((((fVar16 * fVar11 - local_10 * fVar15) * (float)param_3 + local_10 * fVar15) - fVar12) *
          (float)param_4 + fVar12) * fVar6;
    *(float *)param_5 =
         ((((fVar16 * fVar7 - local_10 * fVar9) * (float)param_3 + local_10 * fVar9) - fVar13) *
          (float)param_4 + fVar13) * fVar6;
    *(float *)((int)param_5 + 8) =
         ((((fVar16 * fVar8 - local_10 * fVar1) * (float)param_3 + local_10 * fVar1) - fVar14) *
          (float)param_4 + fVar14) * fVar6;
    return;
  }
  fVar6 = fVar10 / fVar6;
  if ((fVar6 == 1.0) || (fVar6 == 0.0)) {
    fVar15 = (in_EDX[2] - in_ECX[2]) * (float)param_3 + in_ECX[2];
    fVar9 = (*in_EDX - *in_ECX) * (float)param_3 + *in_ECX;
    fVar14 = (in_EDX[1] - in_ECX[1]) * (float)param_3 + in_ECX[1];
    fVar15 = (((*(float *)(param_2 + 8) - *(float *)(param_1 + 8)) * (float)param_3 +
              *(float *)(param_1 + 8)) - fVar15) * (float)param_4 + fVar15;
    fVar9 = (((*(float *)param_2 - *(float *)param_1) * (float)param_3 + *(float *)param_1) - fVar9)
            * (float)param_4 + fVar9;
    fVar14 = (((*(float *)(param_2 + 4) - *(float *)(param_1 + 4)) * (float)param_3 +
              *(float *)(param_1 + 4)) - fVar14) * (float)param_4 + fVar14;
    fVar16 = local_1c;
  }
  else {
    fVar9 = (in_EDX[3] * *in_EDX - in_ECX[3] * *in_ECX) * (float)param_3 + in_ECX[3] * *in_ECX;
    fVar9 = (((fVar11 * *(float *)param_2 - *(float *)(param_1 + 0xc) * *(float *)param_1) *
              (float)param_3 + *(float *)(param_1 + 0xc) * *(float *)param_1) - fVar9) *
            (float)param_4 + fVar9;
    fVar14 = (in_EDX[3] * in_EDX[1] - in_ECX[3] * in_ECX[1]) * (float)param_3 +
             in_ECX[3] * in_ECX[1];
    fVar14 = (((fVar11 * *(float *)(param_2 + 4) -
               *(float *)(param_1 + 0xc) * *(float *)(param_1 + 4)) * (float)param_3 +
              *(float *)(param_1 + 0xc) * *(float *)(param_1 + 4)) - fVar14) * (float)param_4 +
             fVar14;
    fVar15 = (in_EDX[3] * in_EDX[2] - in_ECX[3] * in_ECX[2]) * (float)param_3 +
             in_ECX[3] * in_ECX[2];
    fVar15 = (((fVar11 * *(float *)(param_2 + 8) -
               *(float *)(param_1 + 0xc) * *(float *)(param_1 + 8)) * (float)param_3 +
              *(float *)(param_1 + 0xc) * *(float *)(param_1 + 8)) - fVar15) * (float)param_4 +
             fVar15;
    if (fVar10 != 1.0) {
      fVar11 = 1.0 / fVar10;
      fVar15 = fVar11 * fVar15;
      fVar9 = fVar9 * fVar11;
      fVar14 = fVar14 * fVar11;
    }
  }
  fVar10 = 1.0 / fVar10;
  *(float *)param_5 = fVar9;
  *(float *)((int)param_5 + 4) = fVar14;
  *(float *)((int)param_5 + 8) = fVar15;
  *(float *)((int)param_5 + 0xc) = fVar6;
  fVar11 = in_ECX[3];
  fVar9 = in_EDX[3];
  fVar14 = *(float *)(param_1 + 0xc);
  fVar12 = local_10 * *(float *)param_1 * fVar14;
  fVar7 = local_8 * *in_ECX * fVar11;
  fVar6 = *(float *)(param_2 + 0xc);
  fVar7 = (local_20 * *in_EDX * fVar9 - fVar7) * (float)param_3 + fVar7;
  fVar8 = local_10 * *(float *)(param_1 + 4) * fVar14;
  fVar13 = local_8 * in_ECX[1] * fVar11;
  fVar11 = local_8 * in_ECX[2] * fVar11;
  fVar13 = (local_20 * in_EDX[1] * fVar9 - fVar13) * (float)param_3 + fVar13;
  fVar14 = local_10 * *(float *)(param_1 + 8) * fVar14;
  fVar15 = *(float *)param_2;
  fVar1 = *(float *)(param_2 + 8);
  fVar2 = in_EDX[2];
  *(float *)((int)param_5 + 4) =
       ((((fVar16 * *(float *)(param_2 + 4) * fVar6 - fVar8) * (float)param_3 + fVar8) - fVar13) *
        (float)param_4 + fVar13) * fVar10;
  fVar11 = (local_20 * fVar2 * fVar9 - fVar11) * (float)param_3 + fVar11;
  *(float *)param_5 =
       ((((local_1c * fVar15 * fVar6 - fVar12) * (float)param_3 + fVar12) - fVar7) * (float)param_4
       + fVar7) * fVar10;
  *(float *)((int)param_5 + 8) =
       ((((local_1c * fVar1 * fVar6 - fVar14) * (float)param_3 + fVar14) - fVar11) * (float)param_4
       + fVar11) * fVar10;
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
// Address: 1006ad70   Size: 1101 bytes
// Mangled: ??$TransformPixelsPass@UPixelARGB8@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@ABEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@_N44@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixelsPass<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,1>(struct ImagingEngine::PixelARGB8
   *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,struct
   ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,class ImagingEngine::Transform const &,bool,bool,bool)const  */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7,bool param_8,bool param_9,bool param_10)

{
  uint uVar1;
  PixelARGB8 *unaff_ESI;
  float unaff_EDI;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_68;
  int local_64 [2];
  TransformEffect *local_5c;
  float local_58;
  PixelARGB8 *local_54;
  uint local_50;
  float local_4c;
  float local_48;
  float local_44;
  uint local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  uint local_28;
  PixelARGB8 *local_24;
  uint local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_64[1] = 0;
  if (param_8) {
    local_8 = *(float *)((int)&param_7->field_0x18 + 4);
    local_c = *(float *)&param_7->field_0x10;
    local_18 = *(float *)((int)&param_7->field_0x10 + 4);
    local_14 = *(float *)param_7->pad_0x0;
    local_10 = *(float *)(param_7->pad_0x0 + 4);
    local_58 = *(float *)((int)&param_7->field_0x8 + 4);
  }
  else {
    local_8 = *(float *)((int)&param_7->field_0x8 + 4);
    local_c = *(float *)param_7->pad_0x0;
    local_18 = *(float *)(param_7->pad_0x0 + 4);
    local_14 = *(float *)&param_7->field_0x10;
    local_10 = *(float *)((int)&param_7->field_0x10 + 4);
    local_58 = *(float *)((int)&param_7->field_0x18 + 4);
  }
  local_48 = *(float *)&param_7->field_0x30;
  local_4c = *(float *)((int)&param_7->field_0x30 + 4);
  local_1c = *(float *)((int)&param_7->field_0x38 + 4);
  if (param_9) {
    local_24 = *(PixelARGB8 **)param_2->pad_0x0;
    iVar2 = *(int *)(param_2->pad_0x0 + 4);
    local_20 = *(uint *)&param_2->field_0x8;
    local_2c = *(int *)((int)&param_2->field_0x8 + 4);
    local_50 = 1;
    if ((!param_8) || (!param_10)) {
      local_40 = 1;
      local_28 = *(uint *)&param_5->field_0x8;
    }
    else {
      local_40 = param_6;
      local_28 = *(uint *)((int)&param_5->field_0x8 + 4);
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
    }
  }
  else {
    iVar2 = *(int *)param_2->pad_0x0;
    local_50 = param_3;
    local_24 = *(PixelARGB8 **)(param_2->pad_0x0 + 4);
    local_20 = *(uint *)((int)&param_2->field_0x8 + 4);
    local_2c = *(int *)&param_2->field_0x8;
    if ((!param_8) || (!param_10)) {
      local_40 = param_6;
      local_28 = *(uint *)((int)&param_5->field_0x8 + 4);
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
    }
    else {
      local_28 = *(uint *)&param_5->field_0x8;
      local_40 = 1;
    }
  }
  local_54 = *(PixelARGB8 **)param_5->pad_0x0;
  if (iVar2 < local_2c) {
    uVar1 = 1;
    if (param_9) {
      uVar1 = param_3;
    }
    local_5c = this;
    local_44 = local_8;
    do {
      fVar5 = (float)iVar2 + 0.5;
      if (param_9) {
        if (!param_10) {
          fVar3 = local_58 * fVar5 - local_10;
          fVar4 = local_4c - fVar5 * local_1c;
          fVar5 = local_18 - fVar5 * local_44;
          local_3c = fVar4 * local_58 + fVar3 * local_1c;
          local_38 = local_14 * fVar4 + fVar3 * local_48;
          local_34 = fVar3 * local_44 + fVar5 * local_58;
          local_30 = local_14 * fVar5 + fVar3 * local_c;
          goto LAB_1006b0eb;
        }
        local_3c = -(local_58 * fVar5 + local_1c);
        local_38 = local_14 * fVar5 + local_48;
        local_30 = local_c;
        local_34 = local_44;
      }
      else if (!param_10) {
        fVar3 = local_8 * fVar5 - local_c;
        fVar4 = local_14 - fVar5 * local_58;
        fVar5 = local_48 - fVar5 * local_1c;
        local_3c = fVar5 * local_44 + fVar3 * local_1c;
        local_38 = fVar5 * local_18 + fVar3 * local_4c;
        local_34 = fVar4 * local_44 + fVar3 * local_58;
        local_30 = local_10 * fVar3 + fVar4 * local_18;
LAB_1006b0eb:
        local_3c = -local_3c;
      }
      else {
        local_38 = fVar5 * local_18 + local_4c;
        local_3c = -(local_8 * fVar5 + local_1c);
        local_30 = local_10;
        local_34 = local_58;
      }
      local_30 = -local_30;
      ComputeExtent(local_5c,iVar2,(int)local_54,local_28,(int)local_24,local_20,param_7,param_10,
                    param_9,param_8,&local_68,local_64);
      BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
                (local_54,local_28,(int)param_1,local_50,local_24,local_20,local_68,local_64[0],
                 (int)local_3c,(int)local_38,local_34,local_30,(float)(local_64 + 1),unaff_EDI,
                 unaff_ESI);
      iVar2 = iVar2 + 1;
      param_1 = param_1 + uVar1 * 4;
    } while (iVar2 < local_2c);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
// Address: 1006b1d0   Size: 718 bytes
// Mangled: ??$TransformPixelsPass@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@TransformEffect@ImagingEngine@@ABEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelARGB8@1@1IABVTransform@1@_N44@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixelsPass<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,1>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const
   &,bool,bool,bool)const  */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelARGB8 *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,uint param_6,
          Transform *param_7,bool param_8,bool param_9,bool param_10)

{
  float fVar1;
  uint uVar2;
  PixelARGB8 *unaff_ESI;
  float unaff_EDI;
  int iVar3;
  float fVar4;
  int local_64;
  int local_60 [2];
  TransformEffect *local_58;
  float local_54;
  float local_50;
  float local_4c;
  PixelARGB8 *local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  uint local_1c;
  float local_18;
  int local_14;
  uint local_10;
  PixelABGR32F *local_c;
  uint local_8;
  
  local_60[1] = 0;
  if (param_8) {
    local_18 = *(float *)&param_7->field_0x10;
    local_2c = *(float *)((int)&param_7->field_0x10 + 4);
    local_20 = *(float *)((int)&param_7->field_0x18 + 4);
    local_28 = *(float *)param_7->pad_0x0;
    local_24 = *(float *)(param_7->pad_0x0 + 4);
    local_4c = *(float *)((int)&param_7->field_0x8 + 4);
  }
  else {
    local_18 = *(float *)param_7->pad_0x0;
    local_2c = *(float *)(param_7->pad_0x0 + 4);
    local_20 = *(float *)((int)&param_7->field_0x8 + 4);
    local_28 = *(float *)&param_7->field_0x10;
    local_24 = *(float *)((int)&param_7->field_0x10 + 4);
    local_4c = *(float *)((int)&param_7->field_0x18 + 4);
  }
  local_50 = *(float *)&param_7->field_0x30;
  local_54 = *(float *)((int)&param_7->field_0x30 + 4);
  local_34 = *(float *)((int)&param_7->field_0x38 + 4);
  if (param_9) {
    local_c = *(PixelABGR32F **)param_2->pad_0x0;
    iVar3 = *(int *)(param_2->pad_0x0 + 4);
    local_8 = *(uint *)&param_2->field_0x8;
    local_14 = *(int *)((int)&param_2->field_0x8 + 4);
    local_30 = 1;
    if (!param_8) {
LAB_1006b2d9:
      local_1c = 1;
      local_10 = *(uint *)&param_5->field_0x8;
      goto LAB_1006b323;
    }
    local_10 = *(uint *)((int)&param_5->field_0x8 + 4);
  }
  else {
    iVar3 = *(int *)param_2->pad_0x0;
    local_30 = param_3;
    local_c = *(PixelABGR32F **)(param_2->pad_0x0 + 4);
    local_8 = *(uint *)((int)&param_2->field_0x8 + 4);
    local_14 = *(int *)&param_2->field_0x8;
    if (param_8) goto LAB_1006b2d9;
    local_10 = *(uint *)((int)&param_5->field_0x8 + 4);
  }
  local_1c = param_6;
  param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
LAB_1006b323:
  local_48 = *(PixelARGB8 **)param_5->pad_0x0;
  if (iVar3 < local_14) {
    uVar2 = 1;
    if (param_9) {
      uVar2 = param_3;
    }
    local_58 = this;
    do {
      fVar4 = (float)iVar3 + 0.5;
      if (param_9) {
        local_40 = local_28 * fVar4 + local_50;
        local_38 = local_18;
        local_3c = local_20;
        fVar1 = local_4c;
      }
      else {
        local_40 = local_2c * fVar4 + local_54;
        local_3c = local_4c;
        local_38 = local_24;
        fVar1 = local_20;
      }
      local_44 = -(fVar1 * fVar4 + local_34);
      ComputeExtent(local_58,iVar3,(int)local_48,local_10,(int)local_c,local_8,param_7,true,param_9,
                    param_8,&local_64,local_60);
      BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
                (local_48,local_10,(int)param_1,local_30,local_c,local_8,local_64,local_60[0],
                 (int)local_44,(int)local_40,local_3c,-local_38,(float)(local_60 + 1),unaff_EDI,
                 unaff_ESI);
      iVar3 = iVar3 + 1;
      param_1 = param_1 + uVar2 * 0x10;
    } while (iVar3 < local_14);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
// Address: 1006b4b0   Size: 1336 bytes
// Mangled: ??$TransformPixelsPass@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@ABEXPAUPixelABGR32F@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBU21@1IABVTransform@1@_N44@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixelsPass<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned int,class
   ImagingEngine::Transform const &,bool,bool,bool)const  */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsPass<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
          (TransformEffect *this,PixelABGR32F *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7,bool param_8,bool param_9,bool param_10)

{
  uint uVar1;
  PixelABGR32F *unaff_ESI;
  float unaff_EDI;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_a8 [8];
  float local_a0;
  float local_9c;
  Transform *local_98;
  float local_94;
  float local_90;
  float local_8c;
  uint local_88;
  PixelABGR32F *local_84;
  uint local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  uint local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  PixelABGR32F *local_50;
  PixelABGR32F *local_4c;
  float local_48;
  PixelABGR32F *local_44;
  TransformEffect *local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_a8;
  local_4c = param_1;
  local_98 = param_7;
  local_50 = param_4;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  if (param_8) {
    local_9c = *(float *)((int)&param_7->field_0x18 + 4);
    local_94 = *(float *)&param_7->field_0x10;
    local_a0 = *(float *)((int)&param_7->field_0x10 + 4);
    local_8c = *(float *)param_7->pad_0x0;
    local_90 = *(float *)(param_7->pad_0x0 + 4);
    local_60 = *(float *)((int)&param_7->field_0x8 + 4);
  }
  else {
    local_9c = *(float *)((int)&param_7->field_0x8 + 4);
    local_94 = *(float *)param_7->pad_0x0;
    local_a0 = *(float *)(param_7->pad_0x0 + 4);
    local_8c = *(float *)&param_7->field_0x10;
    local_90 = *(float *)((int)&param_7->field_0x10 + 4);
    local_60 = *(float *)((int)&param_7->field_0x18 + 4);
  }
  local_5c = *(float *)&param_7->field_0x30;
  local_58 = *(float *)((int)&param_7->field_0x30 + 4);
  local_48 = *(float *)((int)&param_7->field_0x38 + 4);
  if (param_9) {
    local_84 = *(PixelABGR32F **)param_2->pad_0x0;
    local_88 = *(uint *)&param_2->field_0x8;
    local_7c = *(int *)((int)&param_2->field_0x8 + 4);
    iVar2 = *(int *)(param_2->pad_0x0 + 4);
    local_54 = 1;
    if ((param_8) && (param_10)) {
      local_68 = param_6;
      local_80 = *(uint *)((int)&param_5->field_0x8 + 4);
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
      local_98 = (Transform *)0x1;
      param_6 = 1;
    }
    else {
      local_98 = (Transform *)param_6;
      local_80 = *(uint *)&param_5->field_0x8;
      local_68 = 1;
    }
  }
  else {
    local_84 = *(PixelABGR32F **)(param_2->pad_0x0 + 4);
    local_88 = *(uint *)((int)&param_2->field_0x8 + 4);
    local_7c = *(int *)&param_2->field_0x8;
    iVar2 = *(int *)param_2->pad_0x0;
    if ((param_8) && (param_10)) {
      local_80 = *(uint *)&param_5->field_0x8;
      local_68 = 1;
    }
    else {
      local_80 = *(uint *)((int)&param_5->field_0x8 + 4);
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
      local_68 = param_6;
      param_6 = 1;
    }
    local_54 = param_3;
  }
  local_44 = *(PixelABGR32F **)param_5->pad_0x0;
  local_64 = local_9c;
  local_40 = this;
  if (iVar2 < local_7c) {
    local_98 = (Transform *)(param_6 << 4);
    uVar1 = 1;
    if (param_9) {
      uVar1 = param_3;
    }
    local_34 = uVar1 << 4;
    do {
      fVar5 = (float)iVar2 + 0.5;
      if (param_9) {
        if (param_10) {
          local_6c = -(local_60 * fVar5 + local_48);
          local_70 = local_8c * fVar5 + local_5c;
          local_78 = -local_94;
          local_74 = local_64;
        }
        else {
          fVar4 = local_60 * fVar5 - local_90;
          fVar3 = local_a0 - local_64 * fVar5;
          fVar5 = local_58 - fVar5 * local_48;
          local_6c = -(fVar4 * local_48 + local_60 * fVar5);
          local_70 = fVar4 * local_5c + local_8c * fVar5;
          local_74 = local_64 * fVar4 + local_60 * fVar3;
          local_78 = -(fVar4 * local_94 + local_8c * fVar3);
        }
      }
      else if (param_10) {
        local_6c = -(local_9c * fVar5 + local_48);
        local_70 = local_a0 * fVar5 + local_58;
        local_78 = -local_90;
        local_74 = local_60;
      }
      else {
        fVar3 = local_9c * fVar5 - local_94;
        fVar4 = local_8c - local_60 * fVar5;
        fVar5 = local_5c - fVar5 * local_48;
        local_6c = -(fVar3 * local_48 + local_64 * fVar5);
        local_74 = local_64 * fVar4 + local_60 * fVar3;
        local_70 = fVar3 * local_58 + local_a0 * fVar5;
        local_78 = -(local_90 * fVar3 + local_a0 * fVar4);
      }
      ComputeExtent(local_40,iVar2,(int)local_44,local_80,(int)local_84,local_88,param_7,param_10,
                    param_9,param_8,&local_38,&local_3c);
      BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
                (local_44,local_80,(int)local_4c,local_54,local_84,local_88,local_38,local_3c,
                 (int)local_6c,(int)local_70,local_74,local_78,(float)&local_30,unaff_EDI,unaff_ESI)
      ;
      iVar2 = iVar2 + 1;
      local_50 = local_50 + (int)local_98;
      local_4c = local_4c + local_34;
    } while (iVar2 < local_7c);
  }
  __security_check_cookie(local_14 ^ (uint)auStack_a8);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
// Address: 1006b9f0   Size: 846 bytes
// Mangled: ??$TransformPixelsPass@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$00@TransformEffect@ImagingEngine@@ABEXPAUPixelARGB8@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@IPBUPixelABGR32F@1@1IABVTransform@1@_N44@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::TransformEffect::TransformPixelsPass<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,unsigned int,struct ImagingEngine::PixelABGR32F const *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned int,class ImagingEngine::Transform const
   &,bool,bool,bool)const  */

void __thiscall
ImagingEngine::TransformEffect::
TransformPixelsPass<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
          (TransformEffect *this,PixelARGB8 *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          uint param_3,PixelABGR32F *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,
          uint param_6,Transform *param_7,bool param_8,bool param_9,bool param_10)

{
  float fVar1;
  uint uVar2;
  PixelABGR32F *unaff_ESI;
  float unaff_EDI;
  int iVar3;
  float fVar4;
  int local_98;
  int local_94;
  TransformEffect *local_90;
  float local_8c;
  float local_88;
  float local_84;
  PixelABGR32F *local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  PixelARGB8 *local_6c;
  PixelABGR32F *local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  float local_44;
  int local_40;
  PixelARGB8 *local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_14;
  
  local_14 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  local_6c = param_1;
  local_64 = (float)param_3;
  local_68 = param_4;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_30 = 0;
  if (param_8) {
    local_44 = *(float *)&param_7->field_0x10;
    local_60 = *(float *)((int)&param_7->field_0x10 + 4);
    local_54 = *(float *)((int)&param_7->field_0x18 + 4);
    local_5c = *(float *)param_7->pad_0x0;
    local_58 = *(float *)(param_7->pad_0x0 + 4);
    local_84 = *(float *)((int)&param_7->field_0x8 + 4);
  }
  else {
    local_44 = *(float *)param_7->pad_0x0;
    local_60 = *(float *)(param_7->pad_0x0 + 4);
    local_54 = *(float *)((int)&param_7->field_0x8 + 4);
    local_5c = *(float *)&param_7->field_0x10;
    local_58 = *(float *)((int)&param_7->field_0x10 + 4);
    local_84 = *(float *)((int)&param_7->field_0x18 + 4);
  }
  local_88 = *(float *)&param_7->field_0x30;
  local_8c = *(float *)((int)&param_7->field_0x30 + 4);
  local_70 = *(float *)((int)&param_7->field_0x38 + 4);
  if (param_9) {
    local_3c = *(PixelARGB8 **)param_2->pad_0x0;
    iVar3 = *(int *)(param_2->pad_0x0 + 4);
    local_38 = *(uint *)&param_2->field_0x8;
    local_40 = *(int *)((int)&param_2->field_0x8 + 4);
    local_48 = 1;
    if (param_8) {
      local_34 = *(uint *)((int)&param_5->field_0x8 + 4);
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
      local_50 = 1;
      local_4c = param_6;
      param_6 = 1;
    }
    else {
      local_50 = param_6;
      local_34 = *(uint *)&param_5->field_0x8;
      local_4c = 1;
    }
  }
  else {
    iVar3 = *(int *)param_2->pad_0x0;
    local_48 = param_3;
    local_3c = *(PixelARGB8 **)(param_2->pad_0x0 + 4);
    local_38 = *(uint *)((int)&param_2->field_0x8 + 4);
    local_40 = *(int *)&param_2->field_0x8;
    if (param_8) {
      local_34 = *(uint *)&param_5->field_0x8;
      local_4c = 1;
    }
    else {
      local_34 = *(uint *)((int)&param_5->field_0x8 + 4);
      param_5 = (RectT<ImagingEngine::IntegerTypes> *)(param_5->pad_0x0 + 4);
      local_4c = param_6;
      param_6 = 1;
    }
  }
  local_80 = *(PixelABGR32F **)param_5->pad_0x0;
  local_90 = this;
  if (iVar3 < local_40) {
    local_50 = param_6 << 4;
    uVar2 = 1;
    if (param_9) {
      uVar2 = param_3;
    }
    do {
      fVar4 = (float)iVar3 + 0.5;
      if (param_9) {
        local_7c = local_5c * fVar4 + local_88;
        local_74 = local_44;
        local_78 = local_54;
        fVar1 = local_84;
      }
      else {
        local_7c = local_60 * fVar4 + local_8c;
        local_78 = local_84;
        local_74 = local_58;
        fVar1 = local_54;
      }
      local_64 = -(fVar1 * fVar4 + local_70);
      ComputeExtent(local_90,iVar3,(int)local_80,local_34,(int)local_3c,local_38,param_7,true,
                    param_9,param_8,&local_98,&local_94);
      BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
                (local_80,local_34,(int)local_6c,local_48,local_3c,local_38,local_98,local_94,
                 (int)local_64,(int)local_7c,local_78,-local_74,(float)&local_30,unaff_EDI,unaff_ESI
                );
      iVar3 = iVar3 + 1;
      local_68 = local_68 + local_50;
      local_6c = local_6c + uVar2 * 4;
    } while (iVar3 < local_40);
  }
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
// Address: 1006bd50   Size: 4536 bytes
// Mangled: ??$BicubicProcessLine@UPixelARGB8@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@CGXPBUPixelARGB8@1@IHHPAU21@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::TransformEffect::BicubicProcessLine<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0,1>(struct ImagingEngine::PixelARGB8
   const *,unsigned int,int,int,struct ImagingEngine::PixelARGB8 *,unsigned
   int,int,int,int,int,float,float,float,float,struct ImagingEngine::PixelARGB8 const *) */

void ImagingEngine::TransformEffect::
     BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0,1>
               (PixelARGB8 *param_1,uint param_2,int param_3,int param_4,PixelARGB8 *param_5,
               uint param_6,int param_7,int param_8,int param_9,int param_10,float param_11,
               float param_12,float param_13,float param_14,PixelARGB8 *param_15)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  int iVar8;
  int in_ECX;
  undefined4 *puVar9;
  int iVar10;
  int in_EDX;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_3c;
  int local_38;
  int local_34;
  byte *local_2c;
  byte *local_24;
  byte *local_20;
  float local_18;
  byte *local_c;
  undefined4 *local_8;
  
  if (((int)param_5 < param_7) && (param_7 < (int)param_6)) {
    do {
      param_5 = param_5 + 1;
      *(undefined4 *)param_3 = *(undefined4 *)param_13;
      param_3 = param_3 + param_4 * 4;
    } while ((int)param_5 < param_7);
  }
  if (param_8 < (int)param_6) {
    puVar9 = (undefined4 *)(param_3 + (param_8 - (int)param_5) * param_4 * 4);
    do {
      param_6 = param_6 - 1;
      *puVar9 = *(undefined4 *)param_13;
      puVar9 = puVar9 + param_4;
    } while (param_8 < (int)param_6);
  }
  iVar11 = param_2 - (int)param_1;
  local_3c = (((float)(int)param_5 + 0.5) * ((float)param_9 / param_12) + (float)param_10 / param_12
             ) - ((float)(int)param_1 + 0.5);
  if ((int)param_5 < (int)param_6) {
    local_8 = (undefined4 *)param_3;
    do {
      fVar26 = 0.0;
      iVar12 = (int)ROUND(local_3c);
      if ((iVar12 < 1) || (iVar11 + -2 <= iVar12)) {
        if ((-3 < iVar12) &&
           (((iVar12 <= iVar11 && (-0.5 <= local_3c)) && (local_3c < (float)iVar11 - 0.5)))) {
          if ((iVar12 < 0) || (iVar11 <= iVar12)) {
            local_c = (byte *)0x0;
          }
          else {
            local_c = (byte *)(in_ECX + iVar12 * in_EDX * 4);
          }
          if (iVar12 < 1) {
            local_2c = (byte *)0x0;
          }
          else {
            local_2c = (byte *)((iVar12 * 4 + -4) * in_EDX + in_ECX);
          }
          if ((iVar12 < -1) || (iVar11 + -2 < iVar12)) {
            local_20 = (byte *)0x0;
          }
          else {
            local_20 = (byte *)(in_ECX + (iVar12 + 1) * in_EDX * 4);
          }
          if (iVar12 < iVar11 + -2) {
            local_24 = (byte *)(in_ECX + (iVar12 + 2) * in_EDX * 4);
          }
          else {
            local_24 = (byte *)0x0;
          }
          fVar19 = local_3c - (float)iVar12;
          fVar28 = 0.0;
          if (local_2c == (byte *)0x0) {
            fVar24 = fVar26;
            local_2c = (byte *)param_13;
          }
          else {
            fVar24 = 1.0;
          }
          if (local_c == (byte *)0x0) {
            local_c = (byte *)param_13;
          }
          else {
            fVar28 = 1.0;
          }
          if (local_20 == (byte *)0x0) {
            local_20 = (byte *)param_13;
          }
          else {
            fVar26 = 1.0;
          }
          if (local_24 == (byte *)0x0) {
            local_18 = 0.0;
            local_24 = (byte *)param_13;
          }
          else {
            local_18 = 1.0;
          }
          bVar3 = local_2c[3];
          bVar4 = local_20[3];
          bVar5 = local_24[3];
          bVar6 = local_c[3];
          fVar15 = (float)bVar3 * fVar24;
          fVar14 = (float)bVar6 * fVar28;
          fVar13 = (float)bVar4 * fVar26;
          fVar14 = (((((((fVar15 + fVar15) - fVar14 * 5.0) + fVar13 * 4.0) - (float)bVar5 * local_18
                      ) + ((fVar14 - fVar13) * 3.0 + ((float)bVar5 * local_18 - fVar15)) * fVar19) *
                     fVar19 + (fVar13 - fVar15)) * fVar19 + fVar14 + fVar14) * 0.5;
          fVar13 = (((((((fVar24 + fVar24) - fVar28 * 5.0) + fVar26 * 4.0) - local_18) +
                     ((fVar28 - fVar26) * 3.0 + (local_18 - fVar24)) * fVar19) * fVar19 +
                    (fVar26 - fVar24)) * fVar19 + fVar28 + fVar28) * 0.5;
          if (fVar13 != 0.0) {
            fVar15 = (float)local_24[2] * local_18;
            if (fVar14 == 0.0) {
              fVar13 = 1.0 / fVar13;
              fVar16 = fVar24 * (float)local_2c[2];
              fVar20 = fVar28 * (float)local_c[2];
              fVar14 = fVar26 * (float)local_20[2];
              fVar25 = (float)local_2c[1] * fVar24;
              fVar27 = (float)local_c[1] * fVar28;
              fVar17 = (float)local_20[1] * fVar26;
              fVar24 = (float)*local_2c * fVar24;
              fVar28 = (float)*local_c * fVar28;
              fVar26 = (float)*local_20 * fVar26;
              local_38 = (int)ROUND((((((((fVar16 + fVar16) - fVar20 * 5.0) + fVar14 * 4.0) - fVar15
                                       ) + ((fVar20 - fVar14) * 3.0 + (fVar15 - fVar16)) * fVar19) *
                                      fVar19 + (fVar14 - fVar16)) * fVar19 + fVar20 + fVar20) * 0.5
                                    * fVar13 + 0.5);
              local_34 = (int)ROUND((((((((fVar25 + fVar25) - fVar27 * 5.0) + fVar17 * 4.0) -
                                       (float)local_24[1] * local_18) +
                                      ((fVar27 - fVar17) * 3.0 +
                                      ((float)local_24[1] * local_18 - fVar25)) * fVar19) * fVar19 +
                                     (fVar17 - fVar25)) * fVar19 + fVar27 + fVar27) * 0.5 * fVar13 +
                                    0.5);
              iVar12 = (int)ROUND((((((((fVar24 + fVar24) - fVar28 * 5.0) + fVar26 * 4.0) -
                                     (float)*local_24 * local_18) +
                                    ((fVar28 - fVar26) * 3.0 +
                                    ((float)*local_24 * local_18 - fVar24)) * fVar19) * fVar19 +
                                   (fVar26 - fVar24)) * fVar19 + fVar28 + fVar28) * 0.5 * fVar13 +
                                  0.5);
              iVar10 = 1;
              if (local_38 < 1) goto LAB_1006ce81;
              if (0xfe < local_38) {
                local_38 = 0xff;
              }
            }
            else {
              fVar16 = 1.0 / fVar14;
              fVar21 = fVar28 * (float)local_c[2] * (float)bVar6;
              fVar27 = fVar24 * (float)local_2c[2] * (float)bVar3;
              fVar20 = fVar26 * (float)local_20[2] * (float)bVar4;
              fVar18 = (float)local_2c[1] * fVar24 * (float)bVar3;
              fVar22 = (float)local_c[1] * fVar28 * (float)bVar6;
              fVar25 = (float)local_20[1] * fVar26 * (float)bVar4;
              fVar17 = (float)local_24[1] * local_18 * (float)bVar5;
              fVar24 = (float)*local_2c * fVar24 * (float)bVar3;
              fVar23 = (float)*local_c * fVar28 * (float)bVar6;
              fVar28 = (float)*local_20 * fVar26 * (float)bVar4;
              fVar26 = (float)*local_24 * local_18 * (float)bVar5;
              local_38 = (int)ROUND((((((((fVar27 + fVar27) - fVar21 * 5.0) + fVar20 * 4.0) -
                                       (float)bVar5 * fVar15) +
                                      ((fVar21 - fVar20) * 3.0 + ((float)bVar5 * fVar15 - fVar27)) *
                                      fVar19) * fVar19 + (fVar20 - fVar27)) * fVar19 +
                                    fVar21 + fVar21) * 0.5 * fVar16 + 0.5);
              local_34 = (int)ROUND((((((((fVar18 + fVar18) - fVar22 * 5.0) + fVar25 * 4.0) - fVar17
                                       ) + ((fVar22 - fVar25) * 3.0 + (fVar17 - fVar18)) * fVar19) *
                                      fVar19 + (fVar25 - fVar18)) * fVar19 + fVar22 + fVar22) * 0.5
                                    * fVar16 + 0.5);
              iVar12 = (int)ROUND((((((((fVar24 + fVar24) - fVar23 * 5.0) + fVar28 * 4.0) - fVar26)
                                    + ((fVar23 - fVar28) * 3.0 + (fVar26 - fVar24)) * fVar19) *
                                    fVar19 + (fVar28 - fVar24)) * fVar19 + fVar23 + fVar23) * 0.5 *
                                  fVar16 + 0.5);
              iVar10 = (int)ROUND(fVar14 / fVar13 + 0.5);
              if (local_38 < 1) {
LAB_1006ce81:
                local_38 = 0;
              }
              else if (0xfe < local_38) {
                local_38 = 0xff;
              }
            }
            if (local_34 < 1) {
              local_34._0_1_ = 0;
            }
            else if (0xfe < local_34) {
              local_34._0_1_ = 0xff;
            }
            if (iVar12 < 1) {
              iVar12 = 0;
            }
            else if (0xfe < iVar12) {
              iVar12 = 0xff;
            }
            if (iVar10 < 1) {
              iVar10 = 0;
            }
            else if (0xfe < iVar10) {
              iVar10 = 0xff;
            }
            *(char *)((int)local_8 + 2) = (char)local_38;
            *(undefined1 *)((int)local_8 + 1) = (undefined1)local_34;
            *(char *)local_8 = (char)iVar12;
            *(char *)((int)local_8 + 3) = (char)iVar10;
            goto LAB_1006c84f;
          }
        }
        *local_8 = *(undefined4 *)param_13;
      }
      else {
        pbVar1 = (byte *)(in_ECX + iVar12 * in_EDX * 4);
        pbVar7 = pbVar1 + in_EDX * -4;
        pbVar2 = pbVar1 + in_EDX * 4;
        bVar3 = pbVar2[in_EDX * 4 + 3];
        bVar4 = pbVar2[3];
        fVar24 = local_3c - (float)iVar12;
        fVar28 = (float)pbVar7[3];
        fVar26 = (float)pbVar1[3];
        fVar19 = (float)bVar4;
        fVar19 = (((((((fVar28 + fVar28) - fVar26 * 5.0) + fVar19 * 4.0) - (float)bVar3) +
                   ((fVar26 - fVar19) * 3.0 + ((float)bVar3 - fVar28)) * fVar24) * fVar24 +
                  (fVar19 - fVar28)) * fVar24 + fVar26 + fVar26) * 0.5;
        if ((fVar19 == 255.0) || (fVar19 == 0.0)) {
          fVar14 = (float)pbVar7[2];
          fVar17 = (float)pbVar1[2];
          fVar26 = (float)pbVar2[2];
          fVar15 = (float)pbVar7[1];
          fVar20 = (float)pbVar1[1];
          fVar28 = (float)pbVar2[1];
          fVar16 = (float)*pbVar7;
          fVar25 = (float)*pbVar1;
          fVar13 = (float)*pbVar2;
          local_c = (byte *)(int)ROUND((((((((fVar14 + fVar14) - fVar17 * 5.0) + fVar26 * 4.0) -
                                          (float)pbVar2[in_EDX * 4 + 2]) +
                                         ((fVar17 - fVar26) * 3.0 +
                                         ((float)pbVar2[in_EDX * 4 + 2] - fVar14)) * fVar24) *
                                         fVar24 + (fVar26 - fVar14)) * fVar24 + fVar17 + fVar17) *
                                       0.5 + 0.5);
          iVar12 = (int)ROUND((((((((fVar15 + fVar15) - fVar20 * 5.0) + fVar28 * 4.0) -
                                 (float)pbVar2[in_EDX * 4 + 1]) +
                                ((fVar20 - fVar28) * 3.0 + ((float)pbVar2[in_EDX * 4 + 1] - fVar15))
                                * fVar24) * fVar24 + (fVar28 - fVar15)) * fVar24 + fVar20 + fVar20)
                              * 0.5 + 0.5);
          iVar10 = (int)ROUND((((((((fVar16 + fVar16) - fVar25 * 5.0) + fVar13 * 4.0) -
                                 (float)pbVar2[in_EDX * 4]) +
                                ((fVar25 - fVar13) * 3.0 + ((float)pbVar2[in_EDX * 4] - fVar16)) *
                                fVar24) * fVar24 + (fVar13 - fVar16)) * fVar24 + fVar25 + fVar25) *
                              0.5 + 0.5);
          iVar8 = (int)ROUND(fVar19 + 0.5);
          if ((int)local_c < 1) goto LAB_1006c512;
          if (0xfe < (int)local_c) {
            local_c = (byte *)0xff;
          }
        }
        else {
          fVar25 = (float)pbVar1[2] * fVar26;
          fVar17 = (float)pbVar2[2] * (float)bVar4;
          fVar20 = (float)pbVar7[2] * fVar28;
          fVar13 = (float)pbVar7[1] * fVar28;
          fVar26 = (float)pbVar1[1] * fVar26;
          fVar27 = (float)pbVar2[1] * (float)bVar4;
          fVar28 = (float)*pbVar7 * fVar28;
          fVar14 = (float)*pbVar1 * (float)pbVar1[3];
          fVar15 = (float)*pbVar2 * (float)bVar4;
          fVar16 = 1.0 / fVar19;
          local_c = (byte *)(int)ROUND((((((((fVar20 + fVar20) - fVar25 * 5.0) + fVar17 * 4.0) -
                                          (float)pbVar2[in_EDX * 4 + 2] * (float)bVar3) +
                                         ((fVar25 - fVar17) * 3.0 +
                                         ((float)pbVar2[in_EDX * 4 + 2] * (float)bVar3 - fVar20)) *
                                         fVar24) * fVar24 + (fVar17 - fVar20)) * fVar24 +
                                       fVar25 + fVar25) * 0.5 * fVar16 + 0.5);
          iVar12 = (int)ROUND((((((((fVar13 + fVar13) - fVar26 * 5.0) + fVar27 * 4.0) -
                                 (float)pbVar2[in_EDX * 4 + 1] * (float)bVar3) +
                                ((fVar26 - fVar27) * 3.0 +
                                ((float)pbVar2[in_EDX * 4 + 1] * (float)bVar3 - fVar13)) * fVar24) *
                                fVar24 + (fVar27 - fVar13)) * fVar24 + fVar26 + fVar26) * 0.5 *
                              fVar16 + 0.5);
          iVar10 = (int)ROUND((((((((fVar28 + fVar28) - fVar14 * 5.0) + fVar15 * 4.0) -
                                 (float)pbVar2[in_EDX * 4] * (float)bVar3) +
                                ((fVar14 - fVar15) * 3.0 +
                                ((float)pbVar2[in_EDX * 4] * (float)bVar3 - fVar28)) * fVar24) *
                                fVar24 + (fVar15 - fVar28)) * fVar24 + fVar14 + fVar14) * 0.5 *
                              fVar16 + 0.5);
          iVar8 = (int)ROUND(fVar19 + 0.5);
          if ((int)local_c < 1) {
LAB_1006c512:
            local_c = (byte *)0x0;
          }
          else if (0xfe < (int)local_c) {
            local_c = (byte *)0xff;
          }
        }
        if (iVar12 < 1) {
          iVar12 = 0;
        }
        else if (0xfe < iVar12) {
          iVar12 = 0xff;
        }
        if (iVar10 < 1) {
          iVar10 = 0;
        }
        else if (0xfe < iVar10) {
          iVar10 = 0xff;
        }
        if (iVar8 < 1) {
          iVar8 = 0;
        }
        else if (0xfe < iVar8) {
          iVar8 = 0xff;
        }
        *(char *)((int)local_8 + 2) = (char)local_c;
        *(char *)((int)local_8 + 1) = (char)iVar12;
        *(char *)local_8 = (char)iVar10;
        *(char *)((int)local_8 + 3) = (char)iVar8;
      }
LAB_1006c84f:
      local_3c = local_3c + (float)param_9 / param_12;
      param_5 = param_5 + 1;
      local_8 = local_8 + param_4;
    } while ((int)param_5 < (int)param_6);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
// Address: 1006cf20   Size: 4693 bytes
// Mangled: ??$BicubicProcessLine@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@TransformEffect@ImagingEngine@@CGXPBUPixelARGB8@1@IHHPAUPixelABGR32F@1@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::TransformEffect::BicubicProcessLine<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0,1>(struct
   ImagingEngine::PixelARGB8 const *,unsigned int,int,int,struct ImagingEngine::PixelABGR32F
   *,unsigned int,int,int,int,int,float,float,float,float,struct ImagingEngine::PixelARGB8 const *)
    */

void ImagingEngine::TransformEffect::
     BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0,1>
               (PixelARGB8 *param_1,uint param_2,int param_3,int param_4,PixelABGR32F *param_5,
               uint param_6,int param_7,int param_8,int param_9,int param_10,float param_11,
               float param_12,float param_13,float param_14,PixelARGB8 *param_15)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  void *pvVar10;
  int in_ECX;
  byte *pbVar11;
  int in_EDX;
  float *pfVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_44;
  float local_38;
  byte *local_34;
  float local_2c;
  byte *local_28;
  byte *local_24;
  byte *local_1c;
  float *local_14;
  float local_8;
  
  if (((int)param_5 < param_7) && (param_7 < (int)param_6)) {
    do {
      param_5 = param_5 + 1;
      *(undefined4 *)(param_3 + 0xc) = (&DAT_10012640)[*(byte *)((int)param_13 + 3)];
      *(undefined4 *)param_3 = (&DAT_10012640)[*(byte *)((int)param_13 + 2)];
      *(undefined4 *)(param_3 + 4) = (&DAT_10012640)[*(byte *)((int)param_13 + 1)];
      *(undefined4 *)(param_3 + 8) = (&DAT_10012640)[*(byte *)param_13];
      param_3 = param_3 + param_4 * 4 * 4;
    } while ((int)param_5 < param_7);
  }
  if (param_8 < (int)param_6) {
    pfVar12 = (float *)(param_3 + (param_8 - (int)param_5) * param_4 * 4 * 4);
    do {
      param_6 = param_6 - 1;
      pfVar12[3] = (float)(&DAT_10012640)[*(byte *)((int)param_13 + 3)];
      *pfVar12 = (float)(&DAT_10012640)[*(byte *)((int)param_13 + 2)];
      pfVar12[1] = (float)(&DAT_10012640)[*(byte *)((int)param_13 + 1)];
      pfVar12[2] = (float)(&DAT_10012640)[*(byte *)param_13];
      pfVar12 = pfVar12 + param_4 * 4;
    } while (param_8 < (int)param_6);
    param_4 = param_4 * 0x10;
  }
  else {
    param_4 = param_4 << 4;
  }
  pvVar10 = ThreadLocalStoragePointer;
  iVar9 = _tls_index;
  iVar13 = param_2 - (int)param_1;
  iVar1 = iVar13 + -2;
  local_44 = (((float)(int)param_5 + 0.5) * ((float)param_9 / param_12) + (float)param_10 / param_12
             ) - ((float)(int)param_1 + 0.5);
  if ((int)param_5 < (int)param_6) {
    param_6 = param_6 - (int)param_5;
    local_14 = (float *)param_3;
    do {
      fVar19 = 0.0;
      iVar4 = (int)ROUND(local_44);
      if ((iVar4 < 1) || (iVar1 <= iVar4)) {
        if ((-3 < iVar4) &&
           (((iVar4 <= iVar13 && (-0.5 <= local_44)) && (local_44 < (float)iVar13 - 0.5)))) {
          if ((iVar4 < 0) || (iVar13 <= iVar4)) {
            local_1c = (byte *)0x0;
          }
          else {
            local_1c = (byte *)(in_ECX + iVar4 * in_EDX * 4);
          }
          if (iVar4 < 1) {
            local_34 = (byte *)0x0;
          }
          else {
            local_34 = (byte *)((iVar4 * 4 + -4) * in_EDX + in_ECX);
          }
          if ((iVar4 < -1) || (iVar1 < iVar4)) {
            local_24 = (byte *)0x0;
          }
          else {
            local_24 = (byte *)(in_ECX + (iVar4 + 1) * in_EDX * 4);
          }
          if (iVar4 < iVar1) {
            local_28 = (byte *)(in_ECX + (iVar4 + 2) * in_EDX * 4);
          }
          else {
            local_28 = (byte *)0x0;
          }
          fVar28 = local_44 - (float)iVar4;
          if (local_34 == (byte *)0x0) {
            fVar25 = fVar19;
            local_34 = (byte *)param_13;
          }
          else {
            fVar25 = 1.0;
          }
          if (local_1c == (byte *)0x0) {
            local_1c = (byte *)param_13;
            fVar30 = fVar19;
          }
          else {
            fVar30 = 1.0;
          }
          if (local_24 == (byte *)0x0) {
            fVar14 = fVar19;
            local_24 = (byte *)param_13;
          }
          else {
            fVar14 = 1.0;
          }
          fVar15 = 1.0;
          if (local_28 == (byte *)0x0) {
            fVar15 = fVar19;
            local_28 = (byte *)param_13;
          }
          bVar5 = local_34[3];
          bVar6 = local_1c[3];
          bVar7 = local_24[3];
          bVar8 = local_28[3];
          fVar17 = (float)bVar5 * fVar25;
          fVar16 = (float)bVar6 * fVar30;
          fVar19 = (float)bVar7 * fVar14;
          fVar16 = (((((((fVar17 + fVar17) - fVar16 * 5.0) + fVar19 * 4.0) - fVar15 * (float)bVar8)
                     + ((fVar16 - fVar19) * 3.0 + (fVar15 * (float)bVar8 - fVar17)) * fVar28) *
                     fVar28 + (fVar19 - fVar17)) * fVar28 + fVar16 + fVar16) * 0.5;
          fVar19 = (((((((fVar25 + fVar25) - fVar30 * 5.0) + fVar14 * 4.0) - fVar15) +
                     ((fVar30 - fVar14) * 3.0 + (fVar15 - fVar25)) * fVar28) * fVar28 +
                    (fVar14 - fVar25)) * fVar28 + fVar30 + fVar30) * 0.5;
          if (fVar19 != 0.0) {
            fVar17 = (float)local_28[2] * fVar15;
            if (fVar16 == 0.0) {
              fVar18 = fVar25 * (float)local_34[2];
              fVar21 = fVar30 * (float)local_1c[2];
              fVar16 = fVar14 * (float)local_24[2];
              fVar19 = 1.0 / fVar19;
              fVar26 = (float)local_34[1] * fVar25;
              fVar29 = (float)local_1c[1] * fVar30;
              bVar5 = local_28[1];
              fVar20 = (float)local_24[1] * fVar14;
              fVar25 = (float)*local_34 * fVar25;
              fVar30 = (float)*local_1c * fVar30;
              bVar6 = *local_28;
              fVar14 = (float)*local_24 * fVar14;
              if ((*(int *)(*(int *)((int)pvVar10 + iVar9 * 4) + 4) <
                   `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                   ::__l10::_thread_safe_static_guard_0__) &&
                 (__Init_thread_header
                            (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                              ::__l10::_thread_safe_static_guard_0__),
                 `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                 ::__l10::_thread_safe_static_guard_0__ == -1)) {
                `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                ::__l10::kflCoefficient = 0.003921569;
                __Init_thread_footer
                          (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                            ::__l10::_thread_safe_static_guard_0__);
              }
              fVar31 = `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                       ::__l10::kflCoefficient * 0.0;
              fVar20 = (((((((fVar26 + fVar26) - fVar29 * 5.0) + fVar20 * 4.0) -
                          (float)bVar5 * fVar15) +
                         ((fVar29 - fVar20) * 3.0 + ((float)bVar5 * fVar15 - fVar26)) * fVar28) *
                         fVar28 + (fVar20 - fVar26)) * fVar28 + fVar29 + fVar29) * 0.5 * fVar19 *
                       `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                       ::__l10::kflCoefficient;
              fVar25 = (((((((fVar25 + fVar25) - fVar30 * 5.0) + fVar14 * 4.0) -
                          (float)bVar6 * fVar15) +
                         ((fVar30 - fVar14) * 3.0 + ((float)bVar6 * fVar15 - fVar25)) * fVar28) *
                         fVar28 + (fVar14 - fVar25)) * fVar28 + fVar30 + fVar30) * 0.5 * fVar19 *
                       `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                       ::__l10::kflCoefficient;
              *local_14 = (((((((fVar18 + fVar18) - fVar21 * 5.0) + fVar16 * 4.0) - fVar17) +
                            ((fVar21 - fVar16) * 3.0 + (fVar17 - fVar18)) * fVar28) * fVar28 +
                           (fVar16 - fVar18)) * fVar28 + fVar21 + fVar21) * 0.5 * fVar19 *
                          `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                          ::__l10::kflCoefficient;
              local_14[1] = fVar20;
              local_14[2] = fVar25;
              local_14[3] = fVar31;
            }
            else {
              fVar27 = 1.0 / fVar16;
              fVar26 = fVar25 * (float)local_34[2] * (float)bVar5;
              fVar22 = fVar30 * (float)local_1c[2] * (float)bVar6;
              fVar20 = fVar14 * (float)local_24[2] * (float)bVar7;
              fVar29 = (float)local_34[1] * fVar25 * (float)bVar5;
              fVar23 = (float)local_1c[1] * fVar30 * (float)bVar6;
              fVar21 = (float)local_24[1] * fVar14 * (float)bVar7;
              fVar18 = (float)local_28[1] * fVar15 * (float)bVar8;
              fVar31 = (float)*local_34 * fVar25 * (float)bVar5;
              fVar24 = (float)*local_1c * fVar30 * (float)bVar6;
              fVar30 = (float)*local_24 * fVar14 * (float)bVar7;
              fVar25 = (float)*local_28 * fVar15 * (float)bVar8;
              if ((*(int *)(*(int *)((int)pvVar10 + iVar9 * 4) + 4) <
                   `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                   ::__l10::_thread_safe_static_guard_0__) &&
                 (__Init_thread_header
                            (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                              ::__l10::_thread_safe_static_guard_0__),
                 `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                 ::__l10::_thread_safe_static_guard_0__ == -1)) {
                `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                ::__l10::kflCoefficient = 0.003921569;
                __Init_thread_footer
                          (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                            ::__l10::_thread_safe_static_guard_0__);
              }
              fVar14 = `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                       ::__l10::kflCoefficient;
              fVar19 = (fVar16 / fVar19) *
                       `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                       ::__l10::kflCoefficient;
              *local_14 = (((((((fVar26 + fVar26) - fVar22 * 5.0) + fVar20 * 4.0) -
                             (float)bVar8 * fVar17) +
                            ((fVar22 - fVar20) * 3.0 + ((float)bVar8 * fVar17 - fVar26)) * fVar28) *
                            fVar28 + (fVar20 - fVar26)) * fVar28 + fVar22 + fVar22) * 0.5 * fVar27 *
                          `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                          ::__l10::kflCoefficient;
              local_14[3] = fVar19;
              local_14[1] = (((((((fVar29 + fVar29) - fVar23 * 5.0) + fVar21 * 4.0) - fVar18) +
                              ((fVar23 - fVar21) * 3.0 + (fVar18 - fVar29)) * fVar28) * fVar28 +
                             (fVar21 - fVar29)) * fVar28 + fVar23 + fVar23) * 0.5 * fVar27 * fVar14;
              local_14[2] = (((((((fVar31 + fVar31) - fVar24 * 5.0) + fVar30 * 4.0) - fVar25) +
                              ((fVar24 - fVar30) * 3.0 + (fVar25 - fVar31)) * fVar28) * fVar28 +
                             (fVar30 - fVar31)) * fVar28 + fVar24 + fVar24) * 0.5 * fVar27 * fVar14;
            }
            goto LAB_1006da2b;
          }
        }
        local_14[3] = (float)(&DAT_10012640)[*(byte *)((int)param_13 + 3)];
        *local_14 = (float)(&DAT_10012640)[*(byte *)((int)param_13 + 2)];
        local_14[1] = (float)(&DAT_10012640)[*(byte *)((int)param_13 + 1)];
        local_14[2] = (float)(&DAT_10012640)[*(byte *)param_13];
      }
      else {
        pbVar2 = (byte *)(in_ECX + iVar4 * in_EDX * 4);
        pbVar11 = pbVar2 + in_EDX * -4;
        bVar5 = pbVar2[in_EDX * 4 + 3];
        bVar6 = pbVar2[in_EDX * 8 + 3];
        fVar30 = local_44 - (float)iVar4;
        fVar28 = (float)pbVar2[3];
        fVar19 = (float)pbVar11[3];
        fVar25 = (((((((fVar19 + fVar19) - fVar28 * 5.0) + (float)bVar5 * 4.0) - (float)bVar6) +
                   ((fVar28 - (float)bVar5) * 3.0 + ((float)bVar6 - fVar19)) * fVar30) * fVar30 +
                  ((float)bVar5 - fVar19)) * fVar30 + fVar28 + fVar28) * 0.5;
        if ((fVar25 == 255.0) || (fVar25 == 0.0)) {
          fVar14 = (float)pbVar11[2];
          fVar16 = (float)pbVar2[2];
          iVar4 = in_EDX * 4;
          pbVar3 = pbVar2 + iVar4;
          fVar19 = (float)pbVar2[iVar4 + 2];
          fVar15 = (float)pbVar11[1];
          fVar17 = (float)pbVar2[1];
          fVar28 = (float)pbVar3[1];
          local_8 = (((((((fVar14 + fVar14) - fVar16 * 5.0) + fVar19 * 4.0) -
                       (float)pbVar3[iVar4 + 2]) +
                      ((fVar16 - fVar19) * 3.0 + ((float)pbVar3[iVar4 + 2] - fVar14)) * fVar30) *
                      fVar30 + (fVar19 - fVar14)) * fVar30 + fVar16 + fVar16) * 0.5;
          fVar14 = (float)*pbVar11;
          local_38 = (((((((fVar15 + fVar15) - fVar17 * 5.0) + fVar28 * 4.0) -
                        (float)pbVar3[iVar4 + 1]) +
                       ((fVar17 - fVar28) * 3.0 + ((float)pbVar3[iVar4 + 1] - fVar15)) * fVar30) *
                       fVar30 + (fVar28 - fVar15)) * fVar30 + fVar17 + fVar17) * 0.5;
          fVar28 = (float)*pbVar2;
          fVar19 = (float)*pbVar3;
          local_2c = (((((((fVar14 + fVar14) - fVar28 * 5.0) + fVar19 * 4.0) - (float)pbVar3[iVar4])
                       + ((fVar28 - fVar19) * 3.0 + ((float)pbVar3[iVar4] - fVar14)) * fVar30) *
                       fVar30 + (fVar19 - fVar14)) * fVar30 + fVar28 + fVar28) * 0.5;
          if (*(int *)(*(int *)((int)pvVar10 + iVar9 * 4) + 4) <
              `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
              ::__l10::_thread_safe_static_guard_0__) goto LAB_1006e0d3;
        }
        else {
          fVar21 = (float)pbVar11[2] * fVar19;
          fVar26 = (float)pbVar2[2] * fVar28;
          fVar18 = (float)pbVar2[in_EDX * 4 + 2] * (float)bVar5;
          fVar17 = (float)pbVar2[in_EDX * 8 + 2] * (float)bVar6;
          fVar19 = (float)pbVar11[1] * fVar19;
          fVar28 = (float)pbVar2[1] * fVar28;
          fVar29 = (float)pbVar2[in_EDX * 4 + 1] * (float)bVar5;
          fVar20 = (float)pbVar2[in_EDX * 8 + 1] * (float)bVar6;
          fVar14 = (float)*pbVar11 * (float)pbVar11[3];
          fVar15 = (float)*pbVar2 * (float)pbVar2[3];
          fVar16 = (float)pbVar2[in_EDX * 4] * (float)bVar5;
          fVar31 = (float)(pbVar2 + in_EDX * 4)[in_EDX * 4] * (float)bVar6;
          local_2c = 1.0 / fVar25;
          local_8 = (((((((fVar21 + fVar21) - fVar26 * 5.0) + fVar18 * 4.0) - fVar17) +
                      ((fVar26 - fVar18) * 3.0 + (fVar17 - fVar21)) * fVar30) * fVar30 +
                     (fVar18 - fVar21)) * fVar30 + fVar26 + fVar26) * 0.5 * local_2c;
          local_38 = (((((((fVar19 + fVar19) - fVar28 * 5.0) + fVar29 * 4.0) - fVar20) +
                       ((fVar28 - fVar29) * 3.0 + (fVar20 - fVar19)) * fVar30) * fVar30 +
                      (fVar29 - fVar19)) * fVar30 + fVar28 + fVar28) * 0.5 * local_2c;
          local_2c = (((((((fVar14 + fVar14) - fVar15 * 5.0) + fVar16 * 4.0) - fVar31) +
                       ((fVar15 - fVar16) * 3.0 + (fVar31 - fVar14)) * fVar30) * fVar30 +
                      (fVar16 - fVar14)) * fVar30 + fVar15 + fVar15) * 0.5 * local_2c;
          if (*(int *)(*(int *)((int)pvVar10 + iVar9 * 4) + 4) <
              `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
              ::__l10::_thread_safe_static_guard_0__) {
LAB_1006e0d3:
            __Init_thread_header
                      (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                        ::__l10::_thread_safe_static_guard_0__);
            if (`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                ::__l10::_thread_safe_static_guard_0__ == -1) {
              `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
              ::__l10::kflCoefficient = 0.003921569;
              __Init_thread_footer
                        (&`private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                          ::__l10::_thread_safe_static_guard_0__);
            }
          }
        }
        fVar19 = `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                 ::__l10::kflCoefficient;
        local_38 = local_38 *
                   `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                   ::__l10::kflCoefficient;
        *local_14 = local_8 * `private:_static_void___stdcall_ImagingEngine::TransformEffect::CopyPixel<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>(ImagingEngine::PixelABGR32F*,float,float,float,float)'
                              ::__l10::kflCoefficient;
        local_14[1] = local_38;
        local_14[2] = local_2c * fVar19;
        local_14[3] = fVar25 * fVar19;
      }
LAB_1006da2b:
      local_14 = (float *)((int)local_14 + param_4);
      local_44 = local_44 + (float)param_9 / param_12;
      param_6 = param_6 - 1;
    } while (param_6 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
// Address: 1006e180   Size: 3312 bytes
// Mangled: ??$BicubicProcessLine@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@TransformEffect@ImagingEngine@@CGXPBUPixelABGR32F@1@IHHPAU21@IHHHHMMMM0@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::TransformEffect::BicubicProcessLine<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelABGR32F const *,unsigned int,int,int,struct ImagingEngine::PixelABGR32F
   *,unsigned int,int,int,int,int,float,float,float,float,struct ImagingEngine::PixelABGR32F const
   *) */

void ImagingEngine::TransformEffect::
     BicubicProcessLine<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0,1>
               (PixelABGR32F *param_1,uint param_2,int param_3,int param_4,PixelABGR32F *param_5,
               uint param_6,int param_7,int param_8,int param_9,int param_10,float param_11,
               float param_12,float param_13,float param_14,PixelABGR32F *param_15)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int in_EDX;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_34;
  float *local_28;
  float local_1c;
  
  if (((int)param_5 < param_7) && (param_7 < (int)param_6)) {
    do {
      fVar22 = *(float *)((int)param_13 + 4);
      fVar11 = *(float *)((int)param_13 + 8);
      fVar10 = *(float *)((int)param_13 + 0xc);
      param_5 = param_5 + 1;
      *(float *)param_3 = *(float *)param_13;
      *(float *)(param_3 + 4) = fVar22;
      *(float *)(param_3 + 8) = fVar11;
      *(float *)(param_3 + 0xc) = fVar10;
      param_3 = param_3 + param_4 * 4 * 4;
    } while ((int)param_5 < param_7);
  }
  if (param_8 < (int)param_6) {
    pfVar5 = (float *)(param_3 + (param_8 - (int)param_5) * param_4 * 4 * 4);
    do {
      fVar22 = *(float *)((int)param_13 + 4);
      fVar11 = *(float *)((int)param_13 + 8);
      fVar10 = *(float *)((int)param_13 + 0xc);
      param_6 = param_6 - 1;
      *pfVar5 = *(float *)param_13;
      pfVar5[1] = fVar22;
      pfVar5[2] = fVar11;
      pfVar5[3] = fVar10;
      pfVar5 = pfVar5 + param_4 * 4;
    } while (param_8 < (int)param_6);
  }
  iVar2 = param_2 - (int)param_1;
  iVar3 = iVar2 + -2;
  local_34 = (((float)(int)param_5 + 0.5) * ((float)param_9 / param_12) + (float)param_10 / param_12
             ) - ((float)(int)param_1 + 0.5);
  if ((int)param_5 < (int)param_6) {
    param_6 = param_6 - (int)param_5;
    local_28 = (float *)param_3;
    do {
      iVar1 = (int)ROUND(local_34);
      if ((iVar1 < 1) || (iVar3 <= iVar1)) {
        if ((-3 < iVar1) &&
           (((iVar1 <= iVar2 && (-0.5 <= local_34)) && (local_34 < (float)iVar2 - 0.5)))) {
          if ((iVar1 < 0) || (iVar2 <= iVar1)) {
            pfVar5 = (float *)0x0;
          }
          else {
            pfVar5 = (float *)(iVar1 * in_EDX * 0x10 + in_ECX);
          }
          if (iVar1 < 1) {
            pfVar4 = (float *)0x0;
          }
          else {
            pfVar4 = (float *)((iVar1 * 0x10 + -0x10) * in_EDX + in_ECX);
          }
          if ((iVar1 < -1) || (iVar3 < iVar1)) {
            pfVar6 = (float *)0x0;
          }
          else {
            pfVar6 = (float *)((iVar1 + 1) * in_EDX * 0x10 + in_ECX);
          }
          if (iVar1 < iVar3) {
            pfVar7 = (float *)((iVar1 + 2) * in_EDX * 0x10 + in_ECX);
          }
          else {
            pfVar7 = (float *)0x0;
          }
          fVar22 = local_34 - (float)iVar1;
          if (pfVar4 == (float *)0x0) {
            fVar11 = 0.0;
            local_1c = 0.0;
            pfVar4 = (float *)param_13;
          }
          else {
            fVar11 = 1.0;
            local_1c = 1.0;
          }
          if (pfVar5 == (float *)0x0) {
            fVar10 = 0.0;
            pfVar5 = (float *)param_13;
          }
          else {
            fVar10 = 1.0;
          }
          if (pfVar6 == (float *)0x0) {
            fVar15 = 0.0;
            pfVar6 = (float *)param_13;
          }
          else {
            fVar15 = 1.0;
          }
          if (pfVar7 == (float *)0x0) {
            fVar16 = 0.0;
            pfVar7 = (float *)param_13;
          }
          else {
            fVar16 = 1.0;
          }
          fVar17 = fVar15 * pfVar6[3];
          fVar11 = pfVar4[3] * fVar11;
          fVar12 = fVar10 * pfVar5[3];
          fVar17 = (((((((fVar11 + fVar11) - fVar12 * 5.0) + fVar17 * 4.0) - fVar16 * pfVar7[3]) +
                     ((fVar12 - fVar17) * 3.0 + (fVar16 * pfVar7[3] - fVar11)) * fVar22) * fVar22 +
                    (fVar17 - fVar11)) * fVar22 + fVar12 + fVar12) * 0.5;
          fVar11 = (((((((local_1c + local_1c) - fVar10 * 5.0) + fVar15 * 4.0) - fVar16) +
                     ((fVar10 - fVar15) * 3.0 + (fVar16 - local_1c)) * fVar22) * fVar22 +
                    (fVar15 - local_1c)) * fVar22 + fVar10 + fVar10) * 0.5;
          if (fVar11 != 0.0) {
            fVar12 = local_1c * *pfVar4;
            fVar23 = fVar16 * *pfVar7;
            if (fVar17 == 0.0) {
              fVar11 = 1.0 / fVar11;
              fVar14 = fVar10 * pfVar5[2];
              fVar19 = fVar10 * *pfVar5;
              fVar8 = local_1c * pfVar4[2];
              fVar18 = fVar15 * *pfVar6;
              fVar9 = fVar15 * pfVar6[2];
              fVar17 = pfVar7[2];
              local_1c = local_1c * pfVar4[1];
              fVar10 = fVar10 * pfVar5[1];
              fVar15 = fVar15 * pfVar6[1];
              fVar13 = pfVar7[1];
              *local_28 = (((((((fVar12 + fVar12) - fVar19 * 5.0) + fVar18 * 4.0) - fVar23) +
                            ((fVar19 - fVar18) * 3.0 + (fVar23 - fVar12)) * fVar22) * fVar22 +
                           (fVar18 - fVar12)) * fVar22 + fVar19 + fVar19) * 0.5 * fVar11;
              local_28[1] = (((((((local_1c + local_1c) - fVar10 * 5.0) + fVar15 * 4.0) -
                               fVar16 * fVar13) +
                              ((fVar10 - fVar15) * 3.0 + (fVar16 * fVar13 - local_1c)) * fVar22) *
                              fVar22 + (fVar15 - local_1c)) * fVar22 + fVar10 + fVar10) * 0.5 *
                            fVar11;
              local_28[3] = 0.0;
              local_28[2] = (((((((fVar8 + fVar8) - fVar14 * 5.0) + fVar9 * 4.0) - fVar16 * fVar17)
                              + ((fVar14 - fVar9) * 3.0 + (fVar16 * fVar17 - fVar8)) * fVar22) *
                              fVar22 + (fVar9 - fVar8)) * fVar22 + fVar14 + fVar14) * 0.5 * fVar11;
            }
            else {
              fVar13 = 1.0 / fVar17;
              fVar8 = fVar10 * pfVar5[1] * pfVar5[3];
              fVar18 = fVar10 * pfVar5[2] * pfVar5[3];
              fVar9 = local_1c * pfVar4[2] * pfVar4[3];
              fVar20 = fVar10 * *pfVar5 * pfVar5[3];
              fVar10 = fVar15 * pfVar6[2] * pfVar6[3];
              fVar12 = pfVar4[3] * fVar12;
              fVar14 = fVar16 * pfVar7[2] * pfVar7[3];
              fVar19 = fVar15 * *pfVar6 * pfVar6[3];
              fVar24 = local_1c * pfVar4[1] * pfVar4[3];
              fVar21 = fVar15 * pfVar6[1] * pfVar6[3];
              fVar15 = fVar16 * pfVar7[1] * pfVar7[3];
              *local_28 = (((((((fVar12 + fVar12) - fVar20 * 5.0) + fVar19 * 4.0) -
                             fVar23 * pfVar7[3]) +
                            ((fVar20 - fVar19) * 3.0 + (fVar23 * pfVar7[3] - fVar12)) * fVar22) *
                            fVar22 + (fVar19 - fVar12)) * fVar22 + fVar20 + fVar20) * 0.5 * fVar13;
              local_28[1] = (((((((fVar24 + fVar24) - fVar8 * 5.0) + fVar21 * 4.0) - fVar15) +
                              ((fVar8 - fVar21) * 3.0 + (fVar15 - fVar24)) * fVar22) * fVar22 +
                             (fVar21 - fVar24)) * fVar22 + fVar8 + fVar8) * 0.5 * fVar13;
              local_28[3] = fVar17 / fVar11;
              local_28[2] = (((((((fVar9 + fVar9) - fVar18 * 5.0) + fVar10 * 4.0) - fVar14) +
                              ((fVar18 - fVar10) * 3.0 + (fVar14 - fVar9)) * fVar22) * fVar22 +
                             (fVar10 - fVar9)) * fVar22 + fVar18 + fVar18) * 0.5 * fVar13;
            }
            goto LAB_1006ee36;
          }
        }
        fVar22 = *(float *)((int)param_13 + 4);
        fVar11 = *(float *)((int)param_13 + 8);
        fVar10 = *(float *)((int)param_13 + 0xc);
        *local_28 = *(float *)param_13;
        local_28[1] = fVar22;
        local_28[2] = fVar11;
        local_28[3] = fVar10;
      }
      else {
        pfVar5 = (float *)(iVar1 * in_EDX * 0x10 + in_ECX);
        fVar22 = pfVar5[in_EDX * 4 + 3];
        pfVar4 = pfVar5 + in_EDX * -4;
        fVar17 = local_34 - (float)iVar1;
        fVar11 = pfVar5[3];
        fVar10 = pfVar4[3];
        fVar15 = pfVar5[in_EDX * 8 + 3];
        fVar16 = (((((((fVar10 + fVar10) - fVar11 * 5.0) + fVar22 * 4.0) - fVar15) +
                   ((fVar11 - fVar22) * 3.0 + (fVar15 - fVar10)) * fVar17) * fVar17 +
                  (fVar22 - fVar10)) * fVar17 + fVar11 + fVar11) * 0.5;
        if ((fVar16 == 1.0) || (fVar16 == 0.0)) {
          fVar22 = pfVar4[1];
          fVar11 = pfVar5[1];
          fVar10 = *pfVar4;
          pfVar6 = pfVar5 + in_EDX * 4;
          fVar15 = pfVar6[1];
          fVar12 = pfVar6[in_EDX * 4 + 2];
          fVar23 = *pfVar6;
          fVar13 = pfVar6[in_EDX * 4 + 1];
          fVar8 = pfVar5[2];
          fVar9 = pfVar6[2];
          fVar14 = pfVar4[2];
          *local_28 = (((((((fVar10 + fVar10) - *pfVar5 * 5.0) + fVar23 * 4.0) - pfVar6[in_EDX * 4])
                        + ((*pfVar5 - fVar23) * 3.0 + (pfVar6[in_EDX * 4] - fVar10)) * fVar17) *
                        fVar17 + (fVar23 - fVar10)) * fVar17 + *pfVar5 + *pfVar5) * 0.5;
          fVar12 = (((((((fVar14 + fVar14) - fVar8 * 5.0) + fVar9 * 4.0) - fVar12) +
                     ((fVar8 - fVar9) * 3.0 + (fVar12 - fVar14)) * fVar17) * fVar17 +
                    (fVar9 - fVar14)) * fVar17 + fVar8 + fVar8) * 0.5;
          local_28[1] = (((((((fVar22 + fVar22) - fVar11 * 5.0) + fVar15 * 4.0) - fVar13) +
                          ((fVar11 - fVar15) * 3.0 + (fVar13 - fVar22)) * fVar17) * fVar17 +
                         (fVar15 - fVar22)) * fVar17 + fVar11 + fVar11) * 0.5;
        }
        else {
          fVar8 = fVar10 * pfVar4[1];
          fVar20 = fVar11 * *pfVar5;
          fVar9 = fVar11 * pfVar5[1];
          fVar19 = fVar10 * *pfVar4;
          pfVar6 = pfVar5 + in_EDX * 4;
          fVar10 = fVar10 * pfVar4[2];
          fVar14 = fVar22 * pfVar6[2];
          fVar11 = fVar11 * pfVar5[2];
          fVar18 = fVar22 * *pfVar6;
          fVar23 = pfVar6[in_EDX * 4 + 2];
          fVar12 = 1.0 / fVar16;
          fVar22 = fVar22 * pfVar6[1];
          fVar13 = pfVar6[in_EDX * 4 + 1];
          *local_28 = (((((((fVar19 + fVar19) - fVar20 * 5.0) + fVar18 * 4.0) -
                         fVar15 * pfVar6[in_EDX * 4]) +
                        ((fVar20 - fVar18) * 3.0 + (fVar15 * pfVar6[in_EDX * 4] - fVar19)) * fVar17)
                        * fVar17 + (fVar18 - fVar19)) * fVar17 + fVar20 + fVar20) * 0.5 * fVar12;
          local_28[1] = (((((((fVar8 + fVar8) - fVar9 * 5.0) + fVar22 * 4.0) - fVar15 * fVar13) +
                          ((fVar9 - fVar22) * 3.0 + (fVar15 * fVar13 - fVar8)) * fVar17) * fVar17 +
                         (fVar22 - fVar8)) * fVar17 + fVar9 + fVar9) * 0.5 * fVar12;
          fVar12 = (((((((fVar10 + fVar10) - fVar11 * 5.0) + fVar14 * 4.0) - fVar15 * fVar23) +
                     ((fVar11 - fVar14) * 3.0 + (fVar15 * fVar23 - fVar10)) * fVar17) * fVar17 +
                    (fVar14 - fVar10)) * fVar17 + fVar11 + fVar11) * 0.5 * fVar12;
        }
        local_28[2] = fVar12;
        local_28[3] = fVar16;
      }
LAB_1006ee36:
      local_34 = local_34 + (float)param_9 / param_12;
      local_28 = local_28 + param_4 * 4;
      param_6 = param_6 - 1;
    } while (param_6 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::TransformEffect::BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
// Address: 1006ee80   Size: 5476 bytes
// Mangled: ??$BicubicProcessLine@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$00@TransformEffect@ImagingEngine@@CGXPBUPixelABGR32F@1@IHHPAUPixelARGB8@1@IHHHHMMMM0@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1006fe9f) */
/* private: static void __stdcall ImagingEngine::TransformEffect::BicubicProcessLine<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0,1>(struct
   ImagingEngine::PixelABGR32F const *,unsigned int,int,int,struct ImagingEngine::PixelARGB8
   *,unsigned int,int,int,int,int,float,float,float,float,struct ImagingEngine::PixelABGR32F const
   *) */

void ImagingEngine::TransformEffect::
     BicubicProcessLine<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0,1>
               (PixelABGR32F *param_1,uint param_2,int param_3,int param_4,PixelARGB8 *param_5,
               uint param_6,int param_7,int param_8,int param_9,int param_10,float param_11,
               float param_12,float param_13,float param_14,PixelABGR32F *param_15)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int in_EDX;
  undefined1 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  uint local_58;
  int local_50;
  float *local_2c;
  
  if (((int)param_5 < param_7) && (param_7 < (int)param_6)) {
    do {
      uVar3 = (uint)ROUND(*(float *)((int)param_13 + 0xc) * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)((int)param_13 + 0xc) <= 0.0) - 1);
      }
      *(char *)(param_3 + 3) = (char)uVar3;
      uVar3 = (uint)ROUND(*(float *)param_13 * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)param_13 <= 0.0) - 1);
      }
      *(char *)(param_3 + 2) = (char)uVar3;
      uVar3 = (uint)ROUND(*(float *)((int)param_13 + 4) * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)((int)param_13 + 4) <= 0.0) - 1);
      }
      *(char *)(param_3 + 1) = (char)uVar3;
      uVar3 = (uint)ROUND(*(float *)((int)param_13 + 8) * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)((int)param_13 + 8) <= 0.0) - 1);
      }
      *(char *)param_3 = (char)uVar3;
      param_5 = param_5 + 1;
      param_3 = param_3 + param_4 * 4;
    } while ((int)param_5 < param_7);
  }
  if (param_8 < (int)param_6) {
    puVar4 = (undefined1 *)(param_3 + (param_8 - (int)param_5) * param_4 * 4);
    local_50 = param_4 * 4;
    do {
      uVar3 = (uint)ROUND(*(float *)((int)param_13 + 0xc) * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)((int)param_13 + 0xc) <= 0.0) - 1);
      }
      puVar4[3] = (char)uVar3;
      uVar3 = (uint)ROUND(*(float *)param_13 * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)param_13 <= 0.0) - 1);
      }
      puVar4[2] = (char)uVar3;
      uVar3 = (uint)ROUND(*(float *)((int)param_13 + 4) * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)((int)param_13 + 4) <= 0.0) - 1);
      }
      puVar4[1] = (char)uVar3;
      uVar3 = (uint)ROUND(*(float *)((int)param_13 + 8) * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)((int)param_13 + 8) <= 0.0) - 1);
      }
      *puVar4 = (char)uVar3;
      param_6 = param_6 - 1;
      puVar4 = puVar4 + local_50;
    } while (param_8 < (int)param_6);
  }
  else {
    local_50 = param_4 << 2;
  }
  iVar5 = param_2 - (int)param_1;
  iVar1 = iVar5 + -2;
  fVar14 = (((float)(int)param_5 + 0.5) * ((float)param_9 / param_12) + (float)param_10 / param_12)
           - ((float)(int)param_1 + 0.5);
  do {
    if ((int)param_6 <= (int)param_5) {
      return;
    }
    fVar22 = 0.0;
    iVar2 = (int)ROUND(fVar14);
    if ((iVar2 < 1) || (iVar1 <= iVar2)) {
      if ((iVar2 < -2) || (iVar5 < iVar2)) {
        uVar3 = (uint)ROUND(*(float *)((int)param_13 + 0xc) * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((*(float *)((int)param_13 + 0xc) <= 0.0) - 1);
        }
        *(char *)(param_3 + 3) = (char)uVar3;
        uVar3 = (uint)ROUND(*(float *)param_13 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((*(float *)param_13 <= 0.0) - 1);
        }
        *(char *)(param_3 + 2) = (char)uVar3;
        uVar3 = (uint)ROUND(*(float *)((int)param_13 + 4) * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((*(float *)((int)param_13 + 4) <= 0.0) - 1);
        }
        *(char *)(param_3 + 1) = (char)uVar3;
        fVar22 = *(float *)((int)param_13 + 8);
LAB_100703a5:
        local_58 = (uint)ROUND(fVar22 * 255.0 + 0.5);
        if ((local_58 & 0xffffff00) != 0) {
          local_58 = (uint)(byte)((fVar22 <= 0.0) - 1);
        }
      }
      else {
        if ((fVar14 < -0.5) || ((float)iVar5 - 0.5 <= fVar14)) {
          uVar3 = (uint)ROUND(*(float *)((int)param_13 + 0xc) * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)((int)param_13 + 0xc) <= 0.0) - 1);
          }
          *(char *)(param_3 + 3) = (char)uVar3;
          uVar3 = (uint)ROUND(*(float *)param_13 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)param_13 <= 0.0) - 1);
          }
          *(char *)(param_3 + 2) = (char)uVar3;
          uVar3 = (uint)ROUND(*(float *)((int)param_13 + 4) * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)((int)param_13 + 4) <= 0.0) - 1);
          }
          *(char *)(param_3 + 1) = (char)uVar3;
          fVar22 = *(float *)((int)param_13 + 8);
          goto LAB_100703a5;
        }
        if ((iVar2 < 0) || (iVar5 <= iVar2)) {
          local_2c = (float *)0x0;
        }
        else {
          local_2c = (float *)(iVar2 * in_EDX * 0x10 + in_ECX);
        }
        if (iVar2 < 1) {
          pfVar7 = (float *)0x0;
        }
        else {
          pfVar7 = (float *)((iVar2 * 0x10 + -0x10) * in_EDX + in_ECX);
        }
        if ((iVar2 < -1) || (iVar1 < iVar2)) {
          pfVar6 = (float *)0x0;
        }
        else {
          pfVar6 = (float *)((iVar2 + 1) * in_EDX * 0x10 + in_ECX);
        }
        if (iVar2 < iVar1) {
          pfVar8 = (float *)((iVar2 + 2) * in_EDX * 0x10 + in_ECX);
        }
        else {
          pfVar8 = (float *)0x0;
        }
        fVar13 = fVar14 - (float)iVar2;
        if (pfVar7 == (float *)0x0) {
          fVar24 = 0.0;
          pfVar7 = (float *)param_13;
        }
        else {
          fVar24 = 1.0;
        }
        if (local_2c == (float *)0x0) {
          fVar10 = 0.0;
          local_2c = (float *)param_13;
        }
        else {
          fVar10 = 1.0;
        }
        if (pfVar6 == (float *)0x0) {
          pfVar6 = (float *)param_13;
          fVar18 = fVar22;
        }
        else {
          fVar18 = 1.0;
        }
        if (pfVar8 == (float *)0x0) {
          pfVar8 = (float *)param_13;
        }
        else {
          fVar22 = 1.0;
        }
        fVar9 = pfVar7[3] * fVar24;
        fVar11 = local_2c[3] * fVar10;
        fVar15 = pfVar6[3] * fVar18;
        fVar15 = (((((((fVar9 + fVar9) - fVar11 * 5.0) + fVar15 * 4.0) - pfVar8[3] * fVar22) +
                   ((fVar11 - fVar15) * 3.0 + (pfVar8[3] * fVar22 - fVar9)) * fVar13) * fVar13 +
                  (fVar15 - fVar9)) * fVar13 + fVar11 + fVar11) * 0.5;
        fVar9 = (((((((fVar24 + fVar24) - fVar10 * 5.0) + fVar18 * 4.0) - fVar22) +
                  ((fVar10 - fVar18) * 3.0 + (fVar22 - fVar24)) * fVar13) * fVar13 +
                 (fVar18 - fVar24)) * fVar13 + fVar10 + fVar10) * 0.5;
        if (fVar9 != 0.0) {
          fVar11 = fVar24 * *pfVar7;
          fVar12 = fVar22 * pfVar8[1];
          fVar16 = fVar22 * *pfVar8;
          if (fVar15 != 0.0) {
            fVar21 = 1.0 / fVar15;
            fVar19 = pfVar7[3];
            fVar20 = *local_2c * fVar10 * local_2c[3];
            fVar11 = fVar19 * fVar11;
            fVar23 = *pfVar6 * fVar18 * pfVar6[3];
            fVar26 = fVar24 * pfVar7[2] * fVar19;
            fVar19 = pfVar7[1] * fVar24 * fVar19;
            fVar25 = local_2c[1] * fVar10 * local_2c[3];
            fVar24 = fVar10 * local_2c[2] * local_2c[3];
            fVar17 = pfVar6[1] * fVar18 * pfVar6[3];
            fVar10 = fVar18 * pfVar6[2] * pfVar6[3];
            fVar27 = fVar22 * pfVar8[2] * pfVar8[3];
            fVar18 = (((((((fVar11 + fVar11) - fVar20 * 5.0) + fVar23 * 4.0) - pfVar8[3] * fVar16) +
                       ((fVar20 - fVar23) * 3.0 + (pfVar8[3] * fVar16 - fVar11)) * fVar13) * fVar13
                      + (fVar23 - fVar11)) * fVar13 + fVar20 + fVar20) * 0.5 * fVar21;
            fVar22 = (((((((fVar19 + fVar19) - fVar25 * 5.0) + fVar17 * 4.0) - pfVar8[3] * fVar12) +
                       ((fVar25 - fVar17) * 3.0 + (pfVar8[3] * fVar12 - fVar19)) * fVar13) * fVar13
                      + (fVar17 - fVar19)) * fVar13 + fVar25 + fVar25) * 0.5 * fVar21;
            fVar15 = fVar15 / fVar9;
            fVar21 = (((((((fVar26 + fVar26) - fVar24 * 5.0) + fVar10 * 4.0) - fVar27) +
                       ((fVar24 - fVar10) * 3.0 + (fVar27 - fVar26)) * fVar13) * fVar13 +
                      (fVar10 - fVar26)) * fVar13 + fVar24 + fVar24) * 0.5 * fVar21;
            uVar3 = (uint)ROUND(fVar18 * 255.0 + 0.5);
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((fVar18 <= 0.0) - 1);
            }
            *(char *)(param_3 + 2) = (char)uVar3;
            uVar3 = (uint)ROUND(fVar22 * 255.0 + 0.5);
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((fVar22 <= 0.0) - 1);
            }
            *(char *)(param_3 + 1) = (char)uVar3;
            uVar3 = (uint)ROUND(fVar21 * 255.0 + 0.5);
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((fVar21 <= 0.0) - 1);
            }
            *(char *)param_3 = (char)uVar3;
            goto LAB_1006f7f0;
          }
          fVar9 = 1.0 / fVar9;
          fVar15 = *pfVar6 * fVar18;
          fVar19 = *local_2c * fVar10;
          fVar20 = pfVar7[1] * fVar24;
          fVar24 = fVar24 * pfVar7[2];
          fVar23 = local_2c[1] * fVar10;
          fVar10 = fVar10 * local_2c[2];
          fVar25 = pfVar6[1] * fVar18;
          fVar18 = fVar18 * pfVar6[2];
          fVar15 = (((((((fVar11 + fVar11) - fVar19 * 5.0) + fVar15 * 4.0) - fVar16) +
                     ((fVar19 - fVar15) * 3.0 + (fVar16 - fVar11)) * fVar13) * fVar13 +
                    (fVar15 - fVar11)) * fVar13 + fVar19 + fVar19) * 0.5 * fVar9;
          fVar11 = (((((((fVar20 + fVar20) - fVar23 * 5.0) + fVar25 * 4.0) - fVar12) +
                     ((fVar23 - fVar25) * 3.0 + (fVar12 - fVar20)) * fVar13) * fVar13 +
                    (fVar25 - fVar20)) * fVar13 + fVar23 + fVar23) * 0.5 * fVar9;
          fVar9 = (((((((fVar24 + fVar24) - fVar10 * 5.0) + fVar18 * 4.0) - fVar22 * pfVar8[2]) +
                    ((fVar10 - fVar18) * 3.0 + (fVar22 * pfVar8[2] - fVar24)) * fVar13) * fVar13 +
                   (fVar18 - fVar24)) * fVar13 + fVar10 + fVar10) * 0.5 * fVar9;
          uVar3 = (uint)ROUND(fVar15 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar15 <= 0.0) - 1);
          }
          *(char *)(param_3 + 2) = (char)uVar3;
          uVar3 = (uint)ROUND(fVar11 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          *(char *)(param_3 + 1) = (char)uVar3;
          uVar3 = (uint)ROUND(fVar9 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          *(char *)param_3 = (char)uVar3;
          uVar3 = 1;
          goto LAB_1006fea2;
        }
        uVar3 = (uint)ROUND(*(float *)((int)param_13 + 0xc) * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((*(float *)((int)param_13 + 0xc) <= 0.0) - 1);
        }
        *(char *)(param_3 + 3) = (char)uVar3;
        uVar3 = (uint)ROUND(*(float *)param_13 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((*(float *)param_13 <= 0.0) - 1);
        }
        *(char *)(param_3 + 2) = (char)uVar3;
        uVar3 = (uint)ROUND(*(float *)((int)param_13 + 4) * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((*(float *)((int)param_13 + 4) <= 0.0) - 1);
        }
        *(char *)(param_3 + 1) = (char)uVar3;
        local_58 = (uint)ROUND(*(float *)((int)param_13 + 8) * 255.0 + 0.5);
        if ((local_58 & 0xffffff00) != 0) {
          local_58 = (uint)(byte)((*(float *)((int)param_13 + 8) <= 0.0) - 1);
        }
      }
      *(char *)param_3 = (char)local_58;
    }
    else {
      pfVar6 = (float *)(iVar2 * in_EDX * 0x10 + in_ECX);
      fVar22 = pfVar6[in_EDX * 4 + 3];
      pfVar8 = pfVar6 + in_EDX * -4;
      fVar18 = fVar14 - (float)iVar2;
      pfVar7 = pfVar6 + in_EDX * 4;
      fVar13 = pfVar7[in_EDX * 4 + 3];
      fVar24 = pfVar6[3];
      fVar10 = pfVar8[3];
      fVar15 = (((((((fVar10 + fVar10) - fVar24 * 5.0) + fVar22 * 4.0) - pfVar7[in_EDX * 4 + 3]) +
                 ((fVar24 - pfVar7[3]) * 3.0 + (pfVar7[in_EDX * 4 + 3] - pfVar8[3])) * fVar18) *
                 fVar18 + (pfVar7[3] - pfVar8[3])) * fVar18 + fVar24 + fVar24) * 0.5;
      if ((fVar15 == 1.0) || (fVar15 == 0.0)) {
        fVar22 = *pfVar6;
        fVar13 = *pfVar7;
        fVar24 = *pfVar8;
        fVar10 = pfVar8[1];
        fVar9 = pfVar7[1];
        fVar11 = pfVar6[1];
        fVar12 = (((((((fVar24 + fVar24) - fVar22 * 5.0) + fVar13 * 4.0) - pfVar7[in_EDX * 4]) +
                   ((fVar22 - fVar13) * 3.0 + (pfVar7[in_EDX * 4] - fVar24)) * fVar18) * fVar18 +
                  (fVar13 - fVar24)) * fVar18 + fVar22 + fVar22) * 0.5;
        fVar22 = pfVar8[2];
        fVar13 = pfVar7[2];
        fVar24 = pfVar6[2];
        fVar10 = (((((((fVar10 + fVar10) - fVar11 * 5.0) + fVar9 * 4.0) - pfVar7[in_EDX * 4 + 1]) +
                   ((fVar11 - fVar9) * 3.0 + (pfVar7[in_EDX * 4 + 1] - fVar10)) * fVar18) * fVar18 +
                  (fVar9 - fVar10)) * fVar18 + fVar11 + fVar11) * 0.5;
        fVar22 = (((((((fVar22 + fVar22) - fVar24 * 5.0) + fVar13 * 4.0) - pfVar7[in_EDX * 4 + 2]) +
                   ((fVar24 - fVar13) * 3.0 + (pfVar7[in_EDX * 4 + 2] - fVar22)) * fVar18) * fVar18
                  + (fVar13 - fVar22)) * fVar18 + fVar24 + fVar24) * 0.5;
        uVar3 = (uint)ROUND(fVar12 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((fVar12 <= 0.0) - 1);
        }
        *(char *)(param_3 + 2) = (char)uVar3;
        uVar3 = (uint)ROUND(fVar10 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((fVar10 <= 0.0) - 1);
        }
        *(char *)(param_3 + 1) = (char)uVar3;
        uVar3 = (uint)ROUND(fVar22 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((fVar22 <= 0.0) - 1);
        }
        *(char *)param_3 = (char)uVar3;
      }
      else {
        fVar23 = fVar10 * pfVar8[1];
        fVar19 = fVar10 * *pfVar8;
        fVar20 = fVar24 * *pfVar6;
        fVar9 = fVar24 * pfVar6[1];
        fVar24 = fVar24 * pfVar6[2];
        fVar10 = fVar10 * pfVar8[2];
        fVar16 = pfVar7[3] * *pfVar7;
        fVar11 = fVar22 * pfVar7[2];
        fVar22 = fVar22 * pfVar7[1];
        fVar12 = 1.0 / fVar15;
        fVar16 = (((((((fVar19 + fVar19) - fVar20 * 5.0) + fVar16 * 4.0) -
                    fVar13 * pfVar7[in_EDX * 4]) +
                   ((fVar20 - fVar16) * 3.0 + (fVar13 * pfVar7[in_EDX * 4] - fVar19)) * fVar18) *
                   fVar18 + (fVar16 - fVar19)) * fVar18 + fVar20 + fVar20) * 0.5 * fVar12;
        fVar22 = (((((((fVar23 + fVar23) - fVar9 * 5.0) + fVar22 * 4.0) -
                    fVar13 * pfVar7[in_EDX * 4 + 1]) +
                   ((fVar9 - fVar22) * 3.0 + (fVar13 * pfVar7[in_EDX * 4 + 1] - fVar23)) * fVar18) *
                   fVar18 + (fVar22 - fVar23)) * fVar18 + fVar9 + fVar9) * 0.5 * fVar12;
        fVar12 = (((((((fVar10 + fVar10) - fVar24 * 5.0) + fVar11 * 4.0) -
                    fVar13 * pfVar7[in_EDX * 4 + 2]) +
                   ((fVar24 - fVar11) * 3.0 + (fVar13 * pfVar7[in_EDX * 4 + 2] - fVar10)) * fVar18)
                   * fVar18 + (fVar11 - fVar10)) * fVar18 + fVar24 + fVar24) * 0.5 * fVar12;
        uVar3 = (uint)ROUND(fVar16 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((fVar16 <= 0.0) - 1);
        }
        *(char *)(param_3 + 2) = (char)uVar3;
        uVar3 = (uint)ROUND(fVar22 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((fVar22 <= 0.0) - 1);
        }
        *(char *)(param_3 + 1) = (char)uVar3;
        uVar3 = (uint)ROUND(fVar12 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((fVar12 <= 0.0) - 1);
        }
        *(char *)param_3 = (char)uVar3;
      }
LAB_1006f7f0:
      uVar3 = (uint)ROUND(fVar15 * 255.0 + 0.5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((fVar15 <= 0.0) - 1);
      }
LAB_1006fea2:
      *(char *)(param_3 + 3) = (char)uVar3;
    }
    fVar14 = fVar14 + (float)param_9 / param_12;
    param_3 = param_3 + local_50;
    param_5 = param_5 + 1;
  } while( true );
}

