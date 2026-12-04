// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CropEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::CropEffect::Clone
// Address: 1003d1c0   Size: 84 bytes
// Mangled: ?Clone@CropEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CropEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void ImagingEngine::CropEffect::Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((CropEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::DoesModifyContext
// Address: 10045460   Size: 5 bytes
// Mangled: ?DoesModifyContext@CropEffect@ImagingEngine@@UBE_NI@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::CropEffect::DoesModifyContext(unsigned int)const
    */

bool __thiscall ImagingEngine::CropEffect::DoesModifyContext(CropEffect *this,uint param_1)

{
  return true;
}

// ==========================================================================
// ImagingEngine::CropEffect::Create
// Address: 100a3340   Size: 196 bytes
// Mangled: ?Create@CropEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::CropEffect::Create(class ImagingEngine::CropEffect *
   *) */

void ImagingEngine::CropEffect::Create(CropEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate::New(0x2c,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 1;
  piVar2[5] = 0;
  piVar2[4] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[1] = 1;
  piVar2[8] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[9] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::CropEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__CropEffect__;
  piVar2[8] = (int)&NativeObject<ImagingEngine::CropEffect,Base::RefCountBase>::
                    _vftable__for__Base__RefCountBase__;
  piVar2[10] = 0;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  *in_ECX = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar2);
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::CopyParameters
// Address: 100a3410   Size: 31 bytes
// Mangled: ?CopyParameters@CropEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CropEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall ImagingEngine::CropEffect::CopyParameters(CropEffect *this,IEffectNative *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(this->pad_0x0 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)&this->field_0x10 + 4) = uVar1;
  *(undefined4 *)&this->field_0x18 = uVar2;
  *(undefined4 *)((int)&this->field_0x18 + 4) = uVar3;
  Effect::EffectChanged((Effect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::ModifyContext
// Address: 100a3440   Size: 593 bytes
// Mangled: ?ModifyContext@CropEffect@ImagingEngine@@UAEXPBVBufferSource@2@IPAUViewContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CropEffect::ModifyContext(class
   ImagingEngine::BufferSource const *,unsigned int,struct ImagingEngine::ViewContext *) */

void __thiscall
ImagingEngine::CropEffect::ModifyContext
          (CropEffect *this,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_9c [4];
  float local_98;
  float local_94;
  undefined1 local_90 [8];
  float fStack_88;
  float fStack_84;
  RectT<ImagingEngine::IntegerTypes> local_80;
  tagRECT local_70;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  Quadrilateral local_40;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_9c;
  if (*(int *)(this->pad_0x0 + 0xc) != 0) {
LAB_100a3671:
    __security_check_cookie(local_14 ^ (uint)auStack_9c);
    return;
  }
  Quadrilateral::Quadrilateral
            ((Quadrilateral *)&local_60,(RectT<ImagingEngine::IntegerTypes> *)&this->field_0x10);
  Quadrilateral::TransformVertexes((Quadrilateral *)&local_60,(Transform *)(param_3 + 0x68));
  fVar3 = local_58;
  if (local_60 <= local_58) {
    fVar3 = local_60;
  }
  if (local_58 <= local_60) {
    local_58 = local_60;
  }
  fVar1 = local_50;
  if (fVar3 <= local_50) {
    fVar1 = fVar3;
  }
  if (local_50 <= local_58) {
    local_50 = local_58;
  }
  local_98 = local_48;
  if (fVar1 <= local_48) {
    local_98 = fVar1;
  }
  fVar3 = local_54;
  if (local_5c <= local_54) {
    fVar3 = local_5c;
  }
  if (local_54 <= local_5c) {
    local_54 = local_5c;
  }
  fVar1 = local_4c;
  if (fVar3 <= local_4c) {
    fVar1 = fVar3;
  }
  if (local_4c <= local_54) {
    local_4c = local_54;
  }
  local_94 = local_44;
  if (fVar1 <= local_44) {
    local_94 = fVar1;
  }
  if (local_44 <= local_4c) {
    local_44 = local_4c;
  }
  if (local_48 <= local_50) {
    local_48 = local_50;
  }
  if ((((-2.1474836e+09 <= local_98) && (local_48 <= 2.1474836e+09)) && (-2.1474836e+09 <= local_94)
      ) && (local_44 <= 2.1474836e+09)) {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              (&local_80,(RectF *)local_90);
    fVar3 = *(float *)(param_3 + 8);
    fVar1 = *(float *)(param_3 + 0x10);
    fVar2 = fVar3;
    if (*(float *)param_3 <= fVar3) {
      fVar2 = *(float *)param_3;
    }
    fVar6 = *(float *)(param_3 + 0xc);
    fVar5 = *(float *)(param_3 + 0x14);
    if (fVar3 <= *(float *)param_3) {
      fVar3 = *(float *)param_3;
    }
    fVar4 = fVar1;
    if (fVar2 <= fVar1) {
      fVar4 = fVar2;
    }
    if (fVar1 <= fVar3) {
      fVar1 = fVar3;
    }
    local_94 = *(float *)(param_3 + 0x18);
    if (fVar4 <= *(float *)(param_3 + 0x18)) {
      local_94 = fVar4;
    }
    fStack_88 = *(float *)(param_3 + 0x18);
    if (*(float *)(param_3 + 0x18) <= fVar1) {
      fStack_88 = fVar1;
    }
    fVar3 = fVar6;
    if (*(float *)(param_3 + 4) <= fVar6) {
      fVar3 = *(float *)(param_3 + 4);
    }
    if (fVar6 <= *(float *)(param_3 + 4)) {
      fVar6 = *(float *)(param_3 + 4);
    }
    fVar1 = fVar5;
    if (fVar3 <= fVar5) {
      fVar1 = fVar3;
    }
    if (fVar5 <= fVar6) {
      fVar5 = fVar6;
    }
    local_98 = *(float *)(param_3 + 0x1c);
    if (fVar1 <= *(float *)(param_3 + 0x1c)) {
      local_98 = fVar1;
    }
    fStack_84 = *(float *)(param_3 + 0x1c);
    if (*(float *)(param_3 + 0x1c) <= fVar5) {
      fStack_84 = fVar5;
    }
    if (((-2.1474836e+09 <= local_94) && (fStack_88 <= 2.1474836e+09)) &&
       ((-2.1474836e+09 <= local_98 && (fStack_84 <= 2.1474836e+09)))) {
      local_90._0_4_ = local_94;
      local_90._4_4_ = local_98;
      RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                ((RectT<ImagingEngine::IntegerTypes> *)&local_70,(RectF *)local_90);
      local_90._0_4_ = local_80.pad_0x0._0_4_;
      local_90._4_4_ = local_80.pad_0x0._4_4_;
      fStack_88 = (float)(undefined4)local_80.field_0x8;
      fStack_84 = (float)local_80.field_0x8._4_4_;
      RectT<ImagingEngine::IntegerTypes>::Intersect
                ((RectT<ImagingEngine::IntegerTypes> *)local_90,&local_70);
      Quadrilateral::Quadrilateral(&local_40,(RectT<ImagingEngine::IntegerTypes> *)local_90);
      *(undefined4 *)param_3 = local_40.pad_0x0._0_4_;
      *(undefined4 *)(param_3 + 4) = local_40.pad_0x0._4_4_;
      *(undefined4 *)(param_3 + 8) = (undefined4)local_40.field_0x8;
      *(undefined4 *)(param_3 + 0xc) = local_40.field_0x8._4_4_;
      *(undefined4 *)(param_3 + 0x10) = (undefined4)local_40.field_0x10;
      *(undefined4 *)(param_3 + 0x14) = local_40.field_0x10._4_4_;
      *(undefined4 *)(param_3 + 0x18) = (undefined4)local_40.field_0x18;
      *(undefined4 *)(param_3 + 0x1c) = local_40.field_0x18._4_4_;
      goto LAB_100a3671;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::CropEffect::GetTransformCapabilities
// Address: 100a36a0   Size: 24 bytes
// Mangled: ?GetTransformCapabilities@CropEffect@ImagingEngine@@UAEXPAK@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CropEffect::GetTransformCapabilities(unsigned long
   *) */

void __thiscall ImagingEngine::CropEffect::GetTransformCapabilities(CropEffect *this,ulong *param_1)

{
  if (*(int *)(this->pad_0x0 + 0xc) == 0) {
    *param_1 = *param_1 & 0xffffff1f;
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::GetBounds
// Address: 100a36c0   Size: 362 bytes
// Mangled: ?GetBounds@CropEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CropEffect::GetBounds(class
   ImagingEngine::BufferSource const *,enum API::BoundsType,struct ImagingEngine::Quadrilateral
   *)const  */

void __thiscall
ImagingEngine::CropEffect::GetBounds
          (CropEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_58;
  float local_54;
  undefined1 local_50 [8];
  float fStack_48;
  float fStack_44;
  Quadrilateral local_40;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&local_58;
  if (*(int *)(this->pad_0x0 + 0xc) != 0) {
    BufferSource::GetInputBounds(param_1,0,param_2,param_3);
    __security_check_cookie(local_14 ^ (uint)&local_58);
    return;
  }
  BufferSource::GetInputBounds(param_1,0,param_2,param_3);
  fVar6 = *(float *)&param_3->field_0x8;
  fVar8 = *(float *)&param_3->field_0x10;
  fVar5 = fVar6;
  if (*(float *)param_3->pad_0x0 <= fVar6) {
    fVar5 = *(float *)param_3->pad_0x0;
  }
  fVar10 = *(float *)((int)&param_3->field_0x8 + 4);
  fVar9 = *(float *)((int)&param_3->field_0x10 + 4);
  if (fVar6 <= *(float *)param_3->pad_0x0) {
    fVar6 = *(float *)param_3->pad_0x0;
  }
  fVar7 = fVar8;
  if (fVar5 <= fVar8) {
    fVar7 = fVar5;
  }
  if (fVar8 <= fVar6) {
    fVar8 = fVar6;
  }
  local_58 = *(float *)&param_3->field_0x18;
  if (fVar7 <= *(float *)&param_3->field_0x18) {
    local_58 = fVar7;
  }
  fStack_48 = *(float *)&param_3->field_0x18;
  if (*(float *)&param_3->field_0x18 <= fVar8) {
    fStack_48 = fVar8;
  }
  fVar6 = fVar10;
  if (*(float *)(param_3->pad_0x0 + 4) <= fVar10) {
    fVar6 = *(float *)(param_3->pad_0x0 + 4);
  }
  if (fVar10 <= *(float *)(param_3->pad_0x0 + 4)) {
    fVar10 = *(float *)(param_3->pad_0x0 + 4);
  }
  fVar8 = fVar9;
  if (fVar6 <= fVar9) {
    fVar8 = fVar6;
  }
  local_54 = *(float *)((int)&param_3->field_0x18 + 4);
  if (fVar9 <= fVar10) {
    fVar9 = fVar10;
  }
  if (fVar8 <= local_54) {
    local_54 = fVar8;
  }
  fStack_44 = *(float *)((int)&param_3->field_0x18 + 4);
  if (fStack_44 <= fVar9) {
    fStack_44 = fVar9;
  }
  if ((((-2.1474836e+09 <= local_58) && (fStack_48 <= 2.1474836e+09)) &&
      (-2.1474836e+09 <= local_54)) && (fStack_44 <= 2.1474836e+09)) {
    local_50._0_4_ = local_58;
    local_50._4_4_ = local_54;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)&local_40,(RectF *)local_50);
    local_50._0_4_ = local_40.pad_0x0._0_4_;
    local_50._4_4_ = local_40.pad_0x0._4_4_;
    fStack_48 = (float)(undefined4)local_40.field_0x8;
    fStack_44 = (float)local_40.field_0x8._4_4_;
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)local_50,(tagRECT *)&this->field_0x10);
    puVar4 = (undefined4 *)
             Quadrilateral::Quadrilateral(&local_40,(RectT<ImagingEngine::IntegerTypes> *)local_50);
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *(undefined4 *)param_3->pad_0x0 = *puVar4;
    *(undefined4 *)(param_3->pad_0x0 + 4) = uVar1;
    *(undefined4 *)&param_3->field_0x8 = uVar2;
    *(undefined4 *)((int)&param_3->field_0x8 + 4) = uVar3;
    uVar1 = puVar4[5];
    uVar2 = puVar4[6];
    uVar3 = puVar4[7];
    *(undefined4 *)&param_3->field_0x10 = puVar4[4];
    *(undefined4 *)((int)&param_3->field_0x10 + 4) = uVar1;
    *(undefined4 *)&param_3->field_0x18 = uVar2;
    *(undefined4 *)((int)&param_3->field_0x18 + 4) = uVar3;
    __security_check_cookie(local_14 ^ (uint)&local_58);
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::CropEffect::DoCommonRender
// Address: 100a3830   Size: 891 bytes
// Mangled: ?DoCommonRender@CropEffect@ImagingEngine@@AAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@W4PreferredBufferLocation@67@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CropEffect::DoCommonRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,enum
   API::IImageBuffer::PreferredBufferLocation,struct ImagingEngine::SourceContext *,class
   ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::CropEffect::DoCommonRender
          (CropEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,PreferredBufferLocation param_5,SourceContext *param_6,ImageBuffer **param_7)

{
  int iVar1;
  CNodeVariable *pCVar2;
  float fVar3;
  CropEffect *pCVar4;
  BufferSource *this_00;
  uint uVar5;
  int iVar6;
  ImageBuffer *pIVar7;
  CropEffect **ppCVar8;
  CropEffect *pCVar9;
  float fVar10;
  ImageBuffer **ppIVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  tagRECT local_f4;
  RectT<ImagingEngine::IntegerTypes> local_e4;
  CropEffect *local_d4;
  BufferSource *local_d0;
  ImageBuffer **local_cc;
  ImageBuffer *local_c8;
  CropEffect *local_c4;
  CropEffect *local_c0;
  float local_bc;
  CropEffect *local_b8;
  float local_b4;
  CropEffect *local_b0;
  float local_ac;
  CropEffect *local_a8;
  float local_a4;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c108b;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_d0 = param_1;
  local_d4 = (CropEffect *)param_6;
  local_cc = param_7;
  local_c4 = this;
  local_14 = uVar5;
  if (*(int *)(this->pad_0x0 + 0xc) != 0) {
    pCVar2 = param_1->vftable->GetInputBuffer;
    uVar12 = 0;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(uVar12,param_2,param_6,param_7,uVar5);
    goto LAB_100a3b8e;
  }
  iVar1 = *(int *)this->pad_0x0;
  ppCVar8 = &local_c0;
  for (iVar6 = 0x2b; iVar6 != 0; iVar6 = iVar6 + -1) {
    *ppCVar8 = *(CropEffect **)param_2;
    param_2 = param_2 + 4;
    ppCVar8 = ppCVar8 + 1;
  }
  pCVar2 = *(CNodeVariable **)(iVar1 + 0x2c);
  ppCVar8 = &local_c0;
  uVar13 = 0;
  uVar12 = 0;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(uVar12,uVar13,ppCVar8);
  pCVar9 = local_b8;
  if ((float)local_c0 <= (float)local_b8) {
    pCVar9 = local_c0;
  }
  if ((float)local_b8 <= (float)local_c0) {
    local_b8 = local_c0;
  }
  pCVar4 = local_b0;
  if ((float)pCVar9 <= (float)local_b0) {
    pCVar4 = pCVar9;
  }
  if ((float)local_b0 <= (float)local_b8) {
    local_b0 = local_b8;
  }
  local_f4.left = (LONG)local_a8;
  if ((float)pCVar4 <= (float)local_a8) {
    local_f4.left = (LONG)pCVar4;
  }
  fVar10 = local_b4;
  if (local_bc <= local_b4) {
    fVar10 = local_bc;
  }
  if (local_b4 <= local_bc) {
    local_b4 = local_bc;
  }
  fVar3 = local_ac;
  if (fVar10 <= local_ac) {
    fVar3 = fVar10;
  }
  if (local_ac <= local_b4) {
    local_ac = local_b4;
  }
  local_f4.top = (LONG)local_a4;
  if (fVar3 <= local_a4) {
    local_f4.top = (LONG)fVar3;
  }
  local_f4.bottom = (LONG)local_a4;
  if (local_a4 <= local_ac) {
    local_f4.bottom = (LONG)local_ac;
  }
  local_f4.right = (LONG)local_a8;
  if ((float)local_a8 <= (float)local_b0) {
    local_f4.right = (LONG)local_b0;
  }
  if (((((float)local_f4.left < -2.1474836e+09) || (2.1474836e+09 < (float)local_f4.right)) ||
      ((float)local_f4.top < -2.1474836e+09)) || (2.1474836e+09 < (float)local_f4.bottom)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  local_c4 = (CropEffect *)local_f4.left;
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            (&local_e4,(RectF *)&local_f4);
  this_00 = local_d0;
  local_c8 = (ImageBuffer *)0x0;
  local_8 = 0;
  pCVar2 = local_d0->vftable->GetInputBuffer;
  ppIVar11 = &local_c8;
  ppCVar8 = &local_c0;
  uVar12 = 0;
  pCVar9 = local_d4;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(uVar12,ppCVar8,pCVar9,ppIVar11);
  pIVar7 = local_c8;
  if (local_c8 == (ImageBuffer *)0x0) {
    *local_cc = (ImageBuffer *)0x0;
    goto LAB_100a3b8e;
  }
  iVar1 = *(int *)&local_c8->field_0x4;
  local_f4.left = *(int *)(iVar1 + 8);
  local_f4.top = *(LONG *)(iVar1 + 0xc);
  local_f4.right = *(int *)(iVar1 + 0x10);
  local_f4.bottom = *(LONG *)(iVar1 + 0x14);
  local_d4 = (CropEffect *)local_f4.right;
  if (local_f4.left < local_f4.right) {
    if ((local_f4.bottom <= local_f4.top) ||
       ((((int)local_e4.pad_0x0._0_4_ <= local_f4.left &&
         (local_f4.right <= (int)local_e4.field_0x8)) &&
        (((int)local_e4.pad_0x0._4_4_ <= local_f4.top &&
         (local_f4.bottom <= local_e4.field_0x8._4_4_)))))) goto LAB_100a3b39;
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_e4,&local_f4);
    if (((int)local_e4.pad_0x0._0_4_ < (int)local_e4.field_0x8) &&
       ((int)local_e4.pad_0x0._4_4_ < local_e4.field_0x8._4_4_)) {
      local_c4 = (CropEffect *)0x0;
      local_8 = CONCAT31(local_8._1_3_,1);
      BufferSource::CreateBuffer
                (this_00,&local_e4,*(PixelFormat *)(*(int *)&pIVar7->field_0x4 + 0x18),
                 (ImageBuffer **)&local_c4);
      pCVar9 = local_c4;
      ImageBuffer::PartialCopy
                ((ImageBuffer *)local_c4,local_c8,(RectT<ImagingEngine::IntegerTypes> *)0x0,param_5)
      ;
      *local_cc = (ImageBuffer *)pCVar9;
      if (pCVar9 != (CropEffect *)0x0) {
        pCVar2 = *(CNodeVariable **)(*(int *)pCVar9->pad_0x0 + 4);
        D3DXShader::CNodeVariable::Print(pCVar2);
        (*(code *)pCVar2)(pCVar9);
      }
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_c4);
      goto LAB_100a3b51;
    }
    *local_cc = (ImageBuffer *)0x0;
  }
  else {
LAB_100a3b39:
    *local_cc = local_c8;
    pCVar2 = local_c8->vftable->__o__purecall_0x4;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar7);
LAB_100a3b51:
    pIVar7 = local_c8;
  }
  if (pIVar7 != (ImageBuffer *)0x0) {
    pCVar2 = pIVar7->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar7);
  }
LAB_100a3b8e:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::HardwareRender
// Address: 100a3bc0   Size: 33 bytes
// Mangled: ?HardwareRender@CropEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::CropEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::CropEffect::HardwareRender
          (CropEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  PixelFormat in_stack_ffffffe8;
  Mode in_stack_ffffffec;
  
  DoCommonRender(this,param_1,param_2,in_stack_ffffffe8,in_stack_ffffffec,0,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::CropEffect::SoftwareRender
// Address: 100a3bf0   Size: 31 bytes
// Mangled: ?SoftwareRender@CropEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CropEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::CropEffect::SoftwareRender
          (CropEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  PixelFormat in_stack_ffffffe8;
  Mode in_stack_ffffffec;
  
  DoCommonRender(this,param_1,param_2,in_stack_ffffffe8,in_stack_ffffffec,1,param_5,param_6);
  return;
}

