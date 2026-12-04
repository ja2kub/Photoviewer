// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ChannelMixerEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::Clone
// Address: 1003d290   Size: 84 bytes
// Mangled: ?Clone@ChannelMixerEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ChannelMixerEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void ImagingEngine::ChannelMixerEffect::Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((ChannelMixerEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::`scalar_deleting_destructor'
// Address: 100a7380   Size: 76 bytes
// Mangled: ??_GChannelMixerEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ChannelMixerEffect::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ChannelMixerEffect::_scalar_deleting_destructor_
          (ChannelMixerEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  this->vftable = (ChannelMixerEffect_vtbl *)&_vftable_;
  piVar1 = *(int **)((int)&this->field_0x48 + 4);
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  }
  this->vftable = (ChannelMixerEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::Create
// Address: 100a7480   Size: 188 bytes
// Mangled: ?Create@ChannelMixerEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ChannelMixerEffect::Create(class
   ImagingEngine::ChannelMixerEffect * *) */

void ImagingEngine::ChannelMixerEffect::Create(ChannelMixerEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate::New(0x5c,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[0x13] = 0;
  piVar2[1] = 1;
  Matrix::SetIdentity((Matrix *)(piVar2 + 3));
  piVar2[0x14] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[0x15] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__ChannelMixerEffect__;
  piVar2[0x14] = (int)&NativeObject<ImagingEngine::ChannelMixerEffect,Base::RefCountBase>::
                       _vftable__for__Base__RefCountBase__;
  piVar2[0x16] = 0;
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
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
// ImagingEngine::ChannelMixerEffect::CopyParameters
// Address: 100a7550   Size: 15 bytes
// Mangled: ?CopyParameters@ChannelMixerEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ChannelMixerEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::ChannelMixerEffect::CopyParameters(ChannelMixerEffect *this,IEffectNative *param_1)

{
  RedEyeFixEffect::SetMatrix((RedEyeFixEffect *)this,(Matrix *)(param_1 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::DoesModifyAlpha
// Address: 100a75e0   Size: 69 bytes
// Mangled: ?DoesModifyAlpha@ChannelMixerEffect@ImagingEngine@@IBE_NXZ
// ==========================================================================
/* protected: bool __thiscall ImagingEngine::ChannelMixerEffect::DoesModifyAlpha(void)const  */

bool __thiscall ImagingEngine::ChannelMixerEffect::DoesModifyAlpha(ChannelMixerEffect *this)

{
  if ((((*(float *)&this->field_0x18 == 0.0) && (*(float *)&this->field_0x28 == 0.0)) &&
      (*(float *)&this->field_0x38 == 0.0)) && (*(float *)&this->field_0x48 == 1.0)) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::SetShader
// Address: 100a7630   Size: 104 bytes
// Mangled: ?SetShader@ChannelMixerEffect@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ChannelMixerEffect::SetShader(class
   ImagingEngine::Shader *) */

void __thiscall
ImagingEngine::ChannelMixerEffect::SetShader(ChannelMixerEffect *this,Shader *param_1)

{
  CNodeVariable *pCVar1;
  DXEffectCompilerMacro *in_stack_ffffffe8;
  Shader *in_stack_ffffffec;
  Shader *pSVar2;
  
  if (param_1 != (Shader *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall_0x4;
    in_stack_ffffffec = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x100a7651;
    (*(code *)pCVar1)();
  }
  pSVar2 = *(Shader **)((int)&this->field_0x48 + 4);
  if (pSVar2 != (Shader *)0x0) {
    pCVar1 = pSVar2->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x100a7668;
    (*(code *)pCVar1)();
    in_stack_ffffffec = pSVar2;
  }
  *(Shader **)((int)&this->field_0x48 + 4) = param_1;
  DXEffect::Load((DXEffect *)&param_1->field_0x8,&kabChannelMixerEffectFx,0x488,in_stack_ffffffe8,
                 (ulong)in_stack_ffffffec);
  *(undefined1 *)&param_1[1].vftable = 1;
  Shader::SetTechnique(*(Shader **)((int)&this->field_0x48 + 4),(ushort *)L"ChannelMixer");
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::PreProcess
// Address: 100a76a0   Size: 539 bytes
// Mangled: ?PreProcess@ChannelMixerEffect@ImagingEngine@@AAE_NPAVImageBuffer@2@ABUViewContext@2@PAUSourceContext@2@PAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAV32@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::ChannelMixerEffect::PreProcess(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::ViewContext const &,struct
   ImagingEngine::SourceContext *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::ChannelMixerEffect::PreProcess
          (ChannelMixerEffect *this,ImageBuffer *param_1,ViewContext *param_2,SourceContext *param_3
          ,RectT<ImagingEngine::IntegerTypes> *param_4,ImageBuffer **param_5)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined1 uVar3;
  Matrix *pMVar4;
  int *piVar5;
  SourceContext *extraout_EDX;
  SourceContext *pSVar6;
  uint uVar7;
  Matrix *unaff_EDI;
  bool bVar8;
  float fVar9;
  undefined4 *puVar10;
  float fVar11;
  undefined4 *puVar12;
  float fVar13;
  float fVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  ImageBuffer *pIVar17;
  undefined1 auStack_98 [4];
  ChannelMixerEffect *local_94;
  float local_90;
  undefined4 *local_8c;
  ImageBuffer **local_88;
  SourceContext *local_84;
  undefined1 local_80 [8];
  float fStack_78;
  undefined4 *puStack_74;
  tagRECT local_68 [5];
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_98;
  local_84 = param_3;
  local_88 = param_5;
  *param_5 = (ImageBuffer *)0x0;
  local_94 = this;
  if (param_1 != (ImageBuffer *)0x0) {
    fVar14 = *(float *)(param_2 + 8);
    fVar13 = *(float *)(param_2 + 0x10);
    fVar9 = fVar14;
    if (*(float *)param_2 <= fVar14) {
      fVar9 = *(float *)param_2;
    }
    puVar16 = *(undefined4 **)(param_2 + 0xc);
    puVar15 = *(undefined4 **)(param_2 + 0x14);
    if (fVar14 <= *(float *)param_2) {
      fVar14 = *(float *)param_2;
    }
    fVar11 = fVar13;
    if (fVar9 <= fVar13) {
      fVar11 = fVar9;
    }
    if (fVar13 <= fVar14) {
      fVar13 = fVar14;
    }
    local_90 = *(float *)(param_2 + 0x18);
    if (fVar11 <= *(float *)(param_2 + 0x18)) {
      local_90 = fVar11;
    }
    fStack_78 = *(float *)(param_2 + 0x18);
    if (*(float *)(param_2 + 0x18) <= fVar13) {
      fStack_78 = fVar13;
    }
    puVar10 = puVar16;
    if ((float)*(undefined4 **)(param_2 + 4) <= (float)puVar16) {
      puVar10 = *(undefined4 **)(param_2 + 4);
    }
    if ((float)puVar16 <= (float)*(undefined4 **)(param_2 + 4)) {
      puVar16 = *(undefined4 **)(param_2 + 4);
    }
    puVar12 = puVar15;
    if ((float)puVar10 <= (float)puVar15) {
      puVar12 = puVar10;
    }
    if ((float)puVar15 <= (float)puVar16) {
      puVar15 = puVar16;
    }
    local_8c = *(undefined4 **)(param_2 + 0x1c);
    if ((float)puVar12 <= (float)*(undefined4 **)(param_2 + 0x1c)) {
      local_8c = puVar12;
    }
    puStack_74 = *(undefined4 **)(param_2 + 0x1c);
    if ((float)*(undefined4 **)(param_2 + 0x1c) <= (float)puVar15) {
      puStack_74 = puVar15;
    }
    if ((((local_90 < -2.1474836e+09) || (2.1474836e+09 < fStack_78)) ||
        ((float)local_8c < -2.1474836e+09)) || (2.1474836e+09 < (float)puStack_74)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafef8);
    }
    local_80._0_4_ = local_90;
    local_80._4_4_ = local_8c;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)local_68,(RectF *)local_80);
    iVar1 = *(int *)&param_1->field_0x4;
    local_80._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_80._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    fStack_78 = *(float *)(iVar1 + 0x10);
    puStack_74 = *(undefined4 **)(iVar1 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)local_80,local_68);
    *(undefined4 *)param_4->pad_0x0 = local_80._0_4_;
    *(undefined4 *)(param_4->pad_0x0 + 4) = local_80._4_4_;
    *(float *)&param_4->field_0x8 = fStack_78;
    *(undefined4 **)((int)&param_4->field_0x8 + 4) = puStack_74;
    if ((*(int *)param_4->pad_0x0 < *(int *)&param_4->field_0x8) &&
       (*(int *)(param_4->pad_0x0 + 4) < *(int *)((int)&param_4->field_0x8 + 4))) {
      pMVar4 = Matrix::Identity(unaff_EDI);
      piVar5 = (int *)&local_94->field_0xc;
      uVar7 = 0x3c;
      do {
        if (*piVar5 != *(int *)pMVar4->pad_0x0) {
          pSVar6 = local_84;
          if (local_84->pad_0x0[0] == '\0') {
            bVar8 = DoesModifyAlpha(local_94);
            pSVar6 = extraout_EDX;
            if (!bVar8) {
              extraout_EDX->pad_0x0[0] = 0;
              uVar3 = __security_check_cookie(local_14 ^ (uint)auStack_98);
              return (bool)uVar3;
            }
          }
          pSVar6->pad_0x0[0] = 1;
          uVar3 = __security_check_cookie(local_14 ^ (uint)auStack_98);
          return (bool)uVar3;
        }
        piVar5 = piVar5 + 1;
        pMVar4 = (Matrix *)(pMVar4->pad_0x0 + 4);
        bVar8 = 3 < uVar7;
        uVar7 = uVar7 - 4;
      } while (bVar8);
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar17 = param_1;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar17);
      *local_8c = param_1;
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar17 = param_1;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar17);
      pCVar2 = param_1->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(param_1);
    }
  }
  uVar3 = __security_check_cookie(local_14 ^ (uint)auStack_98);
  return (bool)uVar3;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::HardwareRender
// Address: 100a78d0   Size: 362 bytes
// Mangled: ?HardwareRender@ChannelMixerEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ChannelMixerEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::ChannelMixerEffect::HardwareRender
          (ChannelMixerEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  Shader *this_00;
  bool bVar2;
  uint uVar3;
  ImageBuffer *pIVar4;
  ChannelMixerEffect *pCVar5;
  ChannelMixerEffect *pCVar6;
  undefined4 uVar7;
  ViewContext *pVVar8;
  SourceContext *pSVar9;
  ImageBuffer **ppIVar10;
  RectT<ImagingEngine::IntegerTypes> local_34;
  wchar_t *local_24;
  ImageBuffer *local_20;
  undefined4 local_1c;
  ChannelMixerEffect *local_18;
  ImageBuffer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c12f8;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (ImageBuffer *)0x0;
  local_8 = 0;
  pCVar1 = param_1->vftable->GetInputBuffer;
  ppIVar10 = &local_14;
  uVar7 = 0;
  pVVar8 = param_2;
  pSVar9 = param_5;
  local_18 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar7,pVVar8,pSVar9,ppIVar10,uVar3);
  pCVar5 = local_18;
  bVar2 = PreProcess(local_18,local_14,param_2,param_5,&local_34,param_6);
  if (!bVar2) {
    this_00 = *(Shader **)((int)&pCVar5->field_0x48 + 4);
    if (this_00 == (Shader *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    Shader::SetMatrix(this_00,(ushort *)L"mixerMatrix",(D3DXMATRIX *)&pCVar5->field_0xc);
    local_18 = (ChannelMixerEffect *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    BufferSource::CreateBuffer(param_1,&local_34,param_3,(ImageBuffer **)&local_18);
    local_24 = L"Input0";
    local_20 = local_14;
    if (local_14 != (ImageBuffer *)0x0) {
      pCVar1 = local_14->vftable->__o__purecall_0x4;
      pIVar4 = local_14;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar4);
    }
    pCVar6 = local_18;
    local_1c = 0;
    local_8 = CONCAT31(local_8._1_3_,2);
    Shader::Render(*(Shader **)((int)&pCVar5->field_0x48 + 4),(ImageBuffer *)local_18,
                   (VertexBuffer *)0x0,(RenderInputInternal *)&local_24,1);
    *param_6 = (ImageBuffer *)pCVar6;
    if (pCVar6 != (ChannelMixerEffect *)0x0) {
      pCVar1 = pCVar6->vftable->__o__purecall_0x4;
      pCVar5 = pCVar6;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pCVar5);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    _eh_vector_destructor_iterator_(&local_24,0xc,1,Tile::~Tile);
    if (pCVar6 != (ChannelMixerEffect *)0x0) {
      pCVar1 = pCVar6->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pCVar6);
    }
  }
  if (local_14 != (ImageBuffer *)0x0) {
    pCVar1 = local_14->vftable->__o__purecall_0x8;
    pIVar4 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4);
  }
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::SoftwareRender
// Address: 100a7a40   Size: 680 bytes
// Mangled: ?SoftwareRender@ChannelMixerEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ChannelMixerEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::ChannelMixerEffect::SoftwareRender
          (ChannelMixerEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  int iVar2;
  SystemImageReader_vtbl *pSVar3;
  bool bVar4;
  uint uVar5;
  SystemImageReader *pSVar6;
  ImageBuffer *this_00;
  ImageBuffer *pIVar7;
  BufferSource *pBVar8;
  CNodeVariable *pCVar9;
  PixelFormat PVar10;
  SourceContext *pSVar11;
  CNodeVariable **ppCVar12;
  undefined1 local_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  ImageBuffer **local_44;
  SystemImageReader *pSStack_40;
  CNodeVariable *pCStack_3c;
  ViewContext *local_38;
  ChannelMixerEffect *local_34;
  BufferSource *local_30;
  ImageBuffer *local_2c;
  CNodeVariable *local_28;
  RectT<ImagingEngine::IntegerTypes> RStack_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_101c134d;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (uint)(auStack_7 + 3);
  ExceptionList = &local_10;
  local_30 = param_1;
  local_38 = param_2;
  local_44 = param_6;
  local_28 = (CNodeVariable *)0x0;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  pCVar1 = param_1->vftable->GetInputBuffer;
  ppCVar12 = &local_28;
  PVar10 = 0;
  pSVar11 = param_5;
  local_34 = this;
  local_14 = uVar5;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(PVar10,param_2,pSVar11,ppCVar12,uVar5);
  bVar4 = PreProcess(local_34,(ImageBuffer *)local_28,local_38,param_5,
                     (RectT<ImagingEngine::IntegerTypes> *)local_54,local_44);
  if (!bVar4) {
    local_2c = (ImageBuffer *)0x0;
    _local_8 = CONCAT31(auStack_7,2);
    ImageBuffer::Create(param_3,(RectT<ImagingEngine::IntegerTypes> *)&local_2c,PVar10,
                        (ImageBuffer **)param_2);
    this_00 = local_2c;
    if (local_2c != (ImageBuffer *)0x0) {
      pCVar1 = local_2c->vftable->__o__purecall_0x4;
      pIVar7 = local_2c;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar7);
    }
    local_8 = 1;
    if (this_00 != (ImageBuffer *)0x0) {
      pCVar1 = this_00->vftable->__o__purecall_0x8;
      pIVar7 = this_00;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar7);
    }
    switch(param_3) {
    case 0:
      ProcessBuffers<ImagingEngine::PixelARGB8>(local_34,(ImageBuffer *)local_28,this_00);
      break;
    default:
switchD_100a7b2f_caseD_1:
                    /* WARNING: Could not recover jumptable at 0x100a7ce2. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
      Base::Throw(PVar10);
      return;
    case 3:
      pCStack_3c = local_28;
      pSStack_40 = (SystemImageReader *)0x0;
      local_8 = 3;
      iVar2 = *(int *)&this_00->field_0x4;
      local_54._0_4_ = *(undefined4 *)(iVar2 + 8);
      local_54._4_4_ = *(undefined4 *)(iVar2 + 0xc);
      uStack_4c = *(undefined4 *)(iVar2 + 0x10);
      uStack_48 = *(undefined4 *)(iVar2 + 0x14);
      ImageBuffer::GetSystemImageReader
                ((ImageBuffer *)local_28,(RectT<ImagingEngine::IntegerTypes> *)local_54,&pSStack_40)
      ;
      local_30 = (BufferSource *)0x0;
      local_8 = 4;
      ImageBuffer::GetSystemImageWriter
                (this_00,(RectT<ImagingEngine::IntegerTypes> *)local_54,
                 (SystemImageWriter **)&local_30);
      local_8 = 5;
      iVar2 = *(int *)&this_00->field_0x4;
      RStack_24.pad_0x0._0_4_ = *(undefined4 *)(iVar2 + 8);
      RStack_24.pad_0x0._4_4_ = *(undefined4 *)(iVar2 + 0xc);
      RStack_24.field_0x8._0_4_ = *(undefined4 *)(iVar2 + 0x10);
      RStack_24.field_0x8._4_4_ = *(undefined4 *)(iVar2 + 0x14);
      RectT<ImagingEngine::IntegerTypes>::Size(&RStack_24);
      pSVar6 = pSStack_40;
      local_8 = 4;
      local_38 = *(ViewContext **)&local_30->field_0x10;
      local_2c = *(ImageBuffer **)((int)&local_30->field_0x8 + 4);
      pSVar3 = pSStack_40[1].vftable;
      switch(*(undefined4 *)(*(int *)&pCStack_3c->field_0x4 + 0x18)) {
      case 0:
        if ((((*(float *)&local_34->field_0x18 == 0.0) && (*(float *)&local_34->field_0x28 == 0.0))
            && (*(float *)&local_34->field_0x38 == 0.0)) && (*(float *)&local_34->field_0x48 == 1.0)
           ) {
          ProcessPixels<0,ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
                    (local_34,(PixelARGB8 *)pSVar3,(PixelABGR32F *)local_38,
                     (SizeT<ImagingEngine::IntegerTypes> *)&uStack_4c,
                     *(int *)((int)&pSStack_40->field_0x8 + 4),(int)local_2c);
        }
        else {
          ProcessPixels<1,ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
                    (local_34,(PixelARGB8 *)pSVar3,(PixelABGR32F *)local_38,
                     (SizeT<ImagingEngine::IntegerTypes> *)&uStack_4c,
                     *(int *)((int)&pSStack_40->field_0x8 + 4),(int)local_2c);
        }
        break;
      default:
        goto switchD_100a7b2f_caseD_1;
      case 3:
        ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                  (local_34,(PixelABGR32F *)pSVar3,(PixelABGR32F *)local_38,
                   (SizeT<ImagingEngine::IntegerTypes> *)&uStack_4c,
                   *(int *)((int)&pSStack_40->field_0x8 + 4),(int)local_2c);
      }
      pCStack_3c = local_30->vftable->__o__purecall_0x8;
      pBVar8 = local_30;
      D3DXShader::CNodeVariable::Print(pCStack_3c);
      (*(code *)pCStack_3c)(pBVar8);
      pCVar1 = pSVar6->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pSVar6);
    }
    *local_44 = this_00;
    if (this_00 != (ImageBuffer *)0x0) {
      pCVar1 = this_00->vftable->__o__purecall_0x4;
      pIVar7 = this_00;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar7);
      pCVar1 = this_00->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(this_00);
    }
  }
  if (local_28 != (CNodeVariable *)0x0) {
    pCVar1 = local_28->vftable->Print;
    pCVar9 = local_28;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pCVar9);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(auStack_7 + 3));
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
// Address: 100a8190   Size: 486 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@ChannelMixerEffect@ImagingEngine@@AAEXPAVImageBuffer@1@0@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ChannelMixerEffect::ProcessBuffers<struct
   ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *)
    */

void __thiscall
ImagingEngine::ChannelMixerEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
          (ChannelMixerEffect *this,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  SystemImageReader_vtbl *pSVar2;
  CNodeVariable *pCVar3;
  SystemImageReader *pSVar4;
  SystemImageWriter *pSVar5;
  undefined1 local_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  ImageBuffer *local_34;
  ChannelMixerEffect *local_30;
  SystemImageWriter *local_2c;
  SystemImageReader *local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c13c5;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  local_34 = param_1;
  local_28 = (SystemImageReader *)0x0;
  local_8 = 0;
  iVar1 = *(int *)&param_2->field_0x4;
  local_44._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_44._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  uStack_3c = *(undefined4 *)(iVar1 + 0x10);
  uStack_38 = *(undefined4 *)(iVar1 + 0x14);
  local_30 = this;
  ImageBuffer::GetSystemImageReader
            (param_1,(RectT<ImagingEngine::IntegerTypes> *)local_44,&local_28);
  local_2c = (SystemImageWriter *)0x0;
  local_8._0_1_ = 1;
  ImageBuffer::GetSystemImageWriter
            (param_2,(RectT<ImagingEngine::IntegerTypes> *)local_44,&local_2c);
  local_8._0_1_ = 2;
  iVar1 = *(int *)&param_2->field_0x4;
  local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
  pSVar4 = local_28;
  pSVar5 = local_2c;
  local_8 = CONCAT31(local_8._1_3_,1);
  pSVar2 = local_28[1].vftable;
  switch(*(undefined4 *)(*(int *)&local_34->field_0x4 + 0x18)) {
  case 0:
    if (((*(float *)&local_30->field_0x18 == 0.0) && (*(float *)&local_30->field_0x28 == 0.0)) &&
       ((*(float *)&local_30->field_0x38 == 0.0 && (*(float *)&local_30->field_0x48 == 1.0)))) {
      ProcessPixels<0,ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                (local_30,(PixelARGB8 *)pSVar2,(PixelARGB8 *)local_2c[1].vftable,
                 (SizeT<ImagingEngine::IntegerTypes> *)&uStack_3c,
                 *(int *)((int)&local_28->field_0x8 + 4),*(int *)((int)&local_2c->field_0x8 + 4));
    }
    else {
      ProcessPixels<1,ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                (local_30,(PixelARGB8 *)pSVar2,(PixelARGB8 *)local_2c[1].vftable,
                 (SizeT<ImagingEngine::IntegerTypes> *)&uStack_3c,
                 *(int *)((int)&local_28->field_0x8 + 4),*(int *)((int)&local_2c->field_0x8 + 4));
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  case 3:
    if ((((*(float *)&local_30->field_0x18 == 0.0) && (*(float *)&local_30->field_0x28 == 0.0)) &&
        (*(float *)&local_30->field_0x38 == 0.0)) && (*(float *)&local_30->field_0x48 == 1.0)) {
      ProcessPixels<0,ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                (local_30,(PixelABGR32F *)pSVar2,(PixelARGB8 *)local_2c[1].vftable,
                 (SizeT<ImagingEngine::IntegerTypes> *)&uStack_3c,
                 *(int *)((int)&local_28->field_0x8 + 4),*(int *)((int)&local_2c->field_0x8 + 4));
    }
    else {
      ProcessPixels<1,ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                (local_30,(PixelABGR32F *)pSVar2,(PixelARGB8 *)local_2c[1].vftable,
                 (SizeT<ImagingEngine::IntegerTypes> *)&uStack_3c,
                 *(int *)((int)&local_28->field_0x8 + 4),*(int *)((int)&local_2c->field_0x8 + 4));
    }
  }
  pCVar3 = pSVar5->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)(pSVar5);
  pCVar3 = pSVar4->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)(pSVar4);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_44 + 0x40));
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
// Address: 100a83a0   Size: 716 bytes
// Mangled: ??$ProcessPixels@UPixelABGR32F@ImagingEngine@@U12@@ChannelMixerEffect@ImagingEngine@@AAEXPBUPixelABGR32F@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ChannelMixerEffect::ProcessPixels<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::ChannelMixerEffect::
ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
          (ChannelMixerEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelABGR32F *pPVar1;
  PixelABGR32F *pPVar2;
  PixelABGR32F *pPVar3;
  float fVar4;
  PixelABGR32F *pPVar5;
  int iVar6;
  PixelABGR32F *pPVar7;
  PixelABGR32F *pPVar8;
  int iVar9;
  
  if ((((*(float *)&this->field_0x18 == 0.0) && (*(float *)&this->field_0x28 == 0.0)) &&
      (*(float *)&this->field_0x38 == 0.0)) && (*(float *)&this->field_0x48 == 1.0)) {
    iVar6 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      pPVar8 = param_1;
      do {
        iVar9 = *(int *)param_3 + -1;
        if (-1 < iVar9) {
          pPVar7 = param_2 + 8 + (int)(pPVar8 + ((param_5 - param_4) * iVar6 * 0x10 - (int)param_1))
          ;
          pPVar5 = pPVar8;
          do {
            *(float *)(pPVar7 + -8) =
                 *(float *)pPVar5 * *(float *)&this->field_0xc +
                 *(float *)(pPVar5 + 4) * *(float *)((int)&this->field_0x18 + 4) +
                 *(float *)((int)&this->field_0x28 + 4) * *(float *)(pPVar5 + 8) +
                 *(float *)((int)&this->field_0x38 + 4) * *(float *)(pPVar5 + 0xc);
            *(float *)(pPVar7 + -4) =
                 *(float *)pPVar5 * *(float *)&this->field_0x10 +
                 *(float *)&this->field_0x20 * *(float *)(pPVar5 + 4) +
                 *(float *)(pPVar5 + 8) * *(float *)&this->field_0x30 +
                 *(float *)(pPVar5 + 0xc) * *(float *)&this->field_0x40;
            *(float *)pPVar7 =
                 *(float *)((int)&this->field_0x20 + 4) * *(float *)(pPVar5 + 4) +
                 *(float *)((int)&this->field_0x10 + 4) * *(float *)pPVar5 +
                 *(float *)(pPVar5 + 8) * *(float *)((int)&this->field_0x30 + 4) +
                 *(float *)((int)&this->field_0x40 + 4) * *(float *)(pPVar5 + 0xc);
            pPVar1 = pPVar5 + 0xc;
            pPVar5 = pPVar5 + 0x10;
            *(float *)(pPVar7 + 4) = *(float *)pPVar1;
            pPVar7 = pPVar7 + 0x10;
            iVar9 = iVar9 + -1;
          } while (-1 < iVar9);
        }
        pPVar8 = pPVar8 + param_4 * 0x10;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_3 + 4));
      return;
    }
  }
  else {
    iVar6 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      pPVar8 = param_1;
      do {
        iVar9 = *(int *)param_3 + -1;
        if (-1 < iVar9) {
          pPVar7 = pPVar8 + ((param_5 - param_4) * iVar6 * 0x10 - (int)param_1) + (int)(param_2 + 8)
          ;
          pPVar5 = pPVar8;
          do {
            *(float *)(pPVar7 + -8) =
                 *(float *)pPVar5 * *(float *)&this->field_0xc +
                 *(float *)(pPVar5 + 4) * *(float *)((int)&this->field_0x18 + 4) +
                 *(float *)((int)&this->field_0x28 + 4) * *(float *)(pPVar5 + 8) +
                 *(float *)((int)&this->field_0x38 + 4) * *(float *)(pPVar5 + 0xc);
            *(float *)(pPVar7 + -4) =
                 *(float *)pPVar5 * *(float *)&this->field_0x10 +
                 *(float *)&this->field_0x20 * *(float *)(pPVar5 + 4) +
                 *(float *)(pPVar5 + 8) * *(float *)&this->field_0x30 +
                 *(float *)(pPVar5 + 0xc) * *(float *)&this->field_0x40;
            *(float *)pPVar7 =
                 *(float *)pPVar5 * *(float *)((int)&this->field_0x10 + 4) +
                 *(float *)((int)&this->field_0x20 + 4) * *(float *)(pPVar5 + 4) +
                 *(float *)(pPVar5 + 8) * *(float *)((int)&this->field_0x30 + 4) +
                 *(float *)((int)&this->field_0x40 + 4) * *(float *)(pPVar5 + 0xc);
            pPVar1 = pPVar5 + 4;
            fVar4 = *(float *)pPVar5;
            pPVar2 = pPVar5 + 8;
            pPVar3 = pPVar5 + 0xc;
            pPVar5 = pPVar5 + 0x10;
            *(float *)(pPVar7 + 4) =
                 fVar4 * *(float *)&this->field_0x18 +
                 *(float *)pPVar1 * *(float *)&this->field_0x28 +
                 *(float *)pPVar2 * *(float *)&this->field_0x38 +
                 *(float *)pPVar3 * *(float *)&this->field_0x48;
            pPVar7 = pPVar7 + 0x10;
            iVar9 = iVar9 + -1;
          } while (-1 < iVar9);
        }
        pPVar8 = pPVar8 + param_4 * 0x10;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_3 + 4));
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::ProcessPixels<1,ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 100a8680   Size: 676 bytes
// Mangled: ??$ProcessPixels@$00UPixelARGB8@ImagingEngine@@U12@@ChannelMixerEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ChannelMixerEffect::ProcessPixels<1,struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::ChannelMixerEffect::
ProcessPixels<1,ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
          (ChannelMixerEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  uint uVar1;
  PixelARGB8 *pPVar2;
  PixelARGB8 *pPVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  float fVar6;
  int local_10;
  
  local_10 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    pPVar2 = param_1;
    do {
      iVar4 = *(int *)param_3 + -1;
      if (-1 < iVar4) {
        pPVar5 = param_2 + 1 + (int)(pPVar2 + ((param_5 - param_4) * local_10 * 4 - (int)param_1));
        pPVar3 = pPVar2;
        do {
          fVar6 = (float)(byte)pPVar3[2] * *(float *)&this->field_0xc +
                  (float)(byte)pPVar3[1] * *(float *)((int)&this->field_0x18 + 4) +
                  (float)(byte)*pPVar3 * *(float *)((int)&this->field_0x28 + 4) +
                  (float)(byte)pPVar3[3] * *(float *)((int)&this->field_0x38 + 4);
          uVar1 = (uint)ROUND(fVar6 + 0.5);
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          pPVar5[1] = SUB41(uVar1,0);
          fVar6 = (float)(byte)pPVar3[2] * *(float *)&this->field_0x10 +
                  (float)(byte)pPVar3[1] * *(float *)&this->field_0x20 +
                  (float)(byte)*pPVar3 * *(float *)&this->field_0x30 +
                  (float)(byte)pPVar3[3] * *(float *)&this->field_0x40;
          uVar1 = (uint)ROUND(fVar6 + 0.5);
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          *pPVar5 = SUB41(uVar1,0);
          fVar6 = (float)(byte)pPVar3[2] * *(float *)((int)&this->field_0x10 + 4) +
                  (float)(byte)pPVar3[1] * *(float *)((int)&this->field_0x20 + 4) +
                  (float)(byte)*pPVar3 * *(float *)((int)&this->field_0x30 + 4) +
                  (float)(byte)pPVar3[3] * *(float *)((int)&this->field_0x40 + 4);
          uVar1 = (uint)ROUND(fVar6 + 0.5);
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          pPVar5[-1] = SUB41(uVar1,0);
          fVar6 = (float)(byte)pPVar3[2] * *(float *)&this->field_0x18 +
                  (float)(byte)pPVar3[1] * *(float *)&this->field_0x28 +
                  (float)(byte)*pPVar3 * *(float *)&this->field_0x38 +
                  (float)(byte)pPVar3[3] * *(float *)&this->field_0x48;
          uVar1 = (uint)ROUND(fVar6 + 0.5);
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          pPVar5[2] = SUB41(uVar1,0);
          pPVar3 = pPVar3 + 4;
          pPVar5 = pPVar5 + 4;
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      local_10 = local_10 + 1;
      pPVar2 = pPVar2 + param_4 * 4;
    } while (local_10 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::ProcessPixels<0,ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 100a8930   Size: 560 bytes
// Mangled: ??$ProcessPixels@$0A@UPixelARGB8@ImagingEngine@@U12@@ChannelMixerEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ChannelMixerEffect::ProcessPixels<0,struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::ChannelMixerEffect::
ProcessPixels<0,ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
          (ChannelMixerEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelARGB8 *pPVar1;
  uint uVar2;
  PixelARGB8 *pPVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  float fVar7;
  int local_10;
  
  local_10 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    pPVar3 = param_1;
    do {
      iVar5 = *(int *)param_3 + -1;
      if (-1 < iVar5) {
        pPVar6 = param_2 + 1 + (int)(pPVar3 + ((param_5 - param_4) * local_10 * 4 - (int)param_1));
        pPVar4 = pPVar3;
        do {
          fVar7 = (float)(byte)pPVar4[2] * *(float *)&this->field_0xc +
                  (float)(byte)pPVar4[1] * *(float *)((int)&this->field_0x18 + 4) +
                  (float)(byte)*pPVar4 * *(float *)((int)&this->field_0x28 + 4) +
                  (float)(byte)pPVar4[3] * *(float *)((int)&this->field_0x38 + 4);
          uVar2 = (uint)ROUND(fVar7 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          pPVar6[1] = SUB41(uVar2,0);
          fVar7 = (float)(byte)pPVar4[1] * *(float *)&this->field_0x20 +
                  (float)(byte)pPVar4[2] * *(float *)&this->field_0x10 +
                  (float)(byte)*pPVar4 * *(float *)&this->field_0x30 +
                  (float)(byte)pPVar4[3] * *(float *)&this->field_0x40;
          uVar2 = (uint)ROUND(fVar7 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          *pPVar6 = SUB41(uVar2,0);
          fVar7 = (float)(byte)pPVar4[2] * *(float *)((int)&this->field_0x10 + 4) +
                  (float)(byte)pPVar4[1] * *(float *)((int)&this->field_0x20 + 4) +
                  (float)(byte)*pPVar4 * *(float *)((int)&this->field_0x30 + 4) +
                  (float)(byte)pPVar4[3] * *(float *)((int)&this->field_0x40 + 4);
          uVar2 = (uint)ROUND(fVar7 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          pPVar6[-1] = SUB41(uVar2,0);
          pPVar1 = pPVar4 + 3;
          pPVar4 = pPVar4 + 4;
          pPVar6[2] = *pPVar1;
          pPVar6 = pPVar6 + 4;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      local_10 = local_10 + 1;
      pPVar3 = pPVar3 + param_4 * 4;
    } while (local_10 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::ProcessPixels<1,ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 100a8b70   Size: 593 bytes
// Mangled: ??$ProcessPixels@$00UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ChannelMixerEffect@ImagingEngine@@AAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ChannelMixerEffect::ProcessPixels<1,struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelABGR32F
   const *,struct ImagingEngine::PixelARGB8 *,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::ChannelMixerEffect::
ProcessPixels<1,ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
          (ChannelMixerEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  PixelABGR32F *pPVar3;
  PixelARGB8 *pPVar4;
  float fVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar1 = *(int *)param_3;
      pPVar3 = param_1;
      pPVar4 = param_2;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        fVar5 = (*(float *)((int)&this->field_0x18 + 4) * *(float *)(pPVar3 + 4) +
                 *(float *)&this->field_0xc * *(float *)pPVar3 +
                 *(float *)((int)&this->field_0x28 + 4) * *(float *)(pPVar3 + 8) +
                *(float *)((int)&this->field_0x38 + 4) * *(float *)(pPVar3 + 0xc)) * 255.0;
        uVar2 = (uint)ROUND(fVar5 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
        }
        pPVar4[2] = SUB41(uVar2,0);
        fVar5 = (*(float *)&this->field_0x10 * *(float *)pPVar3 +
                 *(float *)(pPVar3 + 4) * *(float *)&this->field_0x20 +
                 *(float *)(pPVar3 + 8) * *(float *)&this->field_0x30 +
                *(float *)&this->field_0x40 * *(float *)(pPVar3 + 0xc)) * 255.0;
        uVar2 = (uint)ROUND(fVar5 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
        }
        pPVar4[1] = SUB41(uVar2,0);
        fVar5 = (*(float *)((int)&this->field_0x10 + 4) * *(float *)pPVar3 +
                 *(float *)(pPVar3 + 4) * *(float *)((int)&this->field_0x20 + 4) +
                 *(float *)(pPVar3 + 8) * *(float *)((int)&this->field_0x30 + 4) +
                *(float *)((int)&this->field_0x40 + 4) * *(float *)(pPVar3 + 0xc)) * 255.0;
        uVar2 = (uint)ROUND(fVar5 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
        }
        *pPVar4 = SUB41(uVar2,0);
        fVar5 = (*(float *)(pPVar3 + 4) * *(float *)&this->field_0x28 +
                 *(float *)pPVar3 * *(float *)&this->field_0x18 +
                 *(float *)(pPVar3 + 8) * *(float *)&this->field_0x38 +
                *(float *)&this->field_0x48 * *(float *)(pPVar3 + 0xc)) * 255.0;
        uVar2 = (uint)ROUND(fVar5 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
        }
        pPVar4[3] = SUB41(uVar2,0);
        pPVar3 = pPVar3 + 0x10;
        pPVar4 = pPVar4 + 4;
      }
      local_8 = local_8 + 1;
      param_2 = param_2 + param_5 * 4;
      param_1 = param_1 + param_4 * 0x10;
    } while (local_8 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::ProcessPixels<0,ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 100a8dd0   Size: 547 bytes
// Mangled: ??$ProcessPixels@$0A@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ChannelMixerEffect@ImagingEngine@@AAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ChannelMixerEffect::ProcessPixels<0,struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelABGR32F
   const *,struct ImagingEngine::PixelARGB8 *,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::ChannelMixerEffect::
ProcessPixels<0,ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
          (ChannelMixerEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  PixelABGR32F *pPVar3;
  PixelARGB8 *pPVar4;
  float fVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar1 = *(int *)param_3;
      pPVar3 = param_1;
      pPVar4 = param_2;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        fVar5 = (*(float *)((int)&this->field_0x18 + 4) * *(float *)(pPVar3 + 4) +
                 *(float *)&this->field_0xc * *(float *)pPVar3 +
                 *(float *)((int)&this->field_0x28 + 4) * *(float *)(pPVar3 + 8) +
                *(float *)((int)&this->field_0x38 + 4) * *(float *)(pPVar3 + 0xc)) * 255.0;
        uVar2 = (uint)ROUND(fVar5 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
        }
        pPVar4[2] = SUB41(uVar2,0);
        fVar5 = (*(float *)&this->field_0x10 * *(float *)pPVar3 +
                 *(float *)(pPVar3 + 4) * *(float *)&this->field_0x20 +
                 *(float *)&this->field_0x30 * *(float *)(pPVar3 + 8) +
                *(float *)&this->field_0x40 * *(float *)(pPVar3 + 0xc)) * 255.0;
        uVar2 = (uint)ROUND(fVar5 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
        }
        pPVar4[1] = SUB41(uVar2,0);
        fVar5 = (*(float *)((int)&this->field_0x10 + 4) * *(float *)pPVar3 +
                 *(float *)(pPVar3 + 4) * *(float *)((int)&this->field_0x20 + 4) +
                 *(float *)((int)&this->field_0x30 + 4) * *(float *)(pPVar3 + 8) +
                *(float *)((int)&this->field_0x40 + 4) * *(float *)(pPVar3 + 0xc)) * 255.0;
        uVar2 = (uint)ROUND(fVar5 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
        }
        *pPVar4 = SUB41(uVar2,0);
        uVar2 = (uint)ROUND(*(float *)(pPVar3 + 0xc) * 255.0 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((*(float *)(pPVar3 + 0xc) <= 0.0) - 1);
        }
        pPVar4[3] = SUB41(uVar2,0);
        pPVar3 = pPVar3 + 0x10;
        pPVar4 = pPVar4 + 4;
      }
      local_8 = local_8 + 1;
      param_2 = param_2 + param_5 * 4;
      param_1 = param_1 + param_4 * 0x10;
    } while (local_8 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::ProcessPixels<1,ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 100a9000   Size: 460 bytes
// Mangled: ??$ProcessPixels@$00UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@ChannelMixerEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ChannelMixerEffect::ProcessPixels<1,struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelABGR32F *,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::ChannelMixerEffect::
ProcessPixels<1,ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
          (ChannelMixerEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 *pPVar2;
  PixelARGB8 *pPVar3;
  PixelARGB8 PVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  PixelABGR32F *pPVar7;
  int iVar8;
  
  iVar8 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar5 = *(int *)param_3;
      pPVar6 = param_1;
      pPVar7 = param_2;
      while (iVar5 = iVar5 + -1, -1 < iVar5) {
        *(float *)pPVar7 =
             ((float)(byte)pPVar6[2] * *(float *)&this->field_0xc +
              (float)(byte)pPVar6[1] * *(float *)((int)&this->field_0x18 + 4) +
              (float)(byte)*pPVar6 * *(float *)((int)&this->field_0x28 + 4) +
             (float)(byte)pPVar6[3] * *(float *)((int)&this->field_0x38 + 4)) * 0.003921569;
        *(float *)(pPVar7 + 4) =
             ((float)(byte)pPVar6[1] * *(float *)&this->field_0x20 +
              (float)(byte)pPVar6[2] * *(float *)&this->field_0x10 +
              (float)(byte)*pPVar6 * *(float *)&this->field_0x30 +
             (float)(byte)pPVar6[3] * *(float *)&this->field_0x40) * 0.003921569;
        *(float *)(pPVar7 + 8) =
             ((float)(byte)pPVar6[1] * *(float *)((int)&this->field_0x20 + 4) +
              (float)(byte)pPVar6[2] * *(float *)((int)&this->field_0x10 + 4) +
              (float)(byte)*pPVar6 * *(float *)((int)&this->field_0x30 + 4) +
             (float)(byte)pPVar6[3] * *(float *)((int)&this->field_0x40 + 4)) * 0.003921569;
        pPVar1 = pPVar6 + 1;
        pPVar2 = pPVar6 + 2;
        PVar4 = *pPVar6;
        pPVar3 = pPVar6 + 3;
        pPVar6 = pPVar6 + 4;
        *(float *)(pPVar7 + 0xc) =
             ((float)(byte)*pPVar1 * *(float *)&this->field_0x28 +
              (float)(byte)*pPVar2 * *(float *)&this->field_0x18 +
              (float)(byte)PVar4 * *(float *)&this->field_0x38 +
             (float)(byte)*pPVar3 * *(float *)&this->field_0x48) * 0.003921569;
        pPVar7 = pPVar7 + 0x10;
      }
      iVar8 = iVar8 + 1;
      param_1 = param_1 + param_4 * 4;
      param_2 = param_2 + param_5 * 0x10;
    } while (iVar8 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffect::ProcessPixels<0,ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 100a91e0   Size: 385 bytes
// Mangled: ??$ProcessPixels@$0A@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@ChannelMixerEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ChannelMixerEffect::ProcessPixels<0,struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelABGR32F *,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::ChannelMixerEffect::
ProcessPixels<0,ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
          (ChannelMixerEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelARGB8 *pPVar1;
  int iVar2;
  PixelARGB8 *pPVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  
  iVar4 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar2 = *(int *)param_3;
      pPVar3 = param_1;
      pPVar5 = param_2;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        *(float *)pPVar5 =
             ((float)(byte)pPVar3[2] * *(float *)&this->field_0xc +
              (float)(byte)pPVar3[1] * *(float *)((int)&this->field_0x18 + 4) +
              (float)(byte)*pPVar3 * *(float *)((int)&this->field_0x28 + 4) +
             (float)(byte)pPVar3[3] * *(float *)((int)&this->field_0x38 + 4)) * 0.003921569;
        *(float *)(pPVar5 + 4) =
             ((float)(byte)pPVar3[2] * *(float *)&this->field_0x10 +
              (float)(byte)pPVar3[1] * *(float *)&this->field_0x20 +
              (float)(byte)*pPVar3 * *(float *)&this->field_0x30 +
             (float)(byte)pPVar3[3] * *(float *)&this->field_0x40) * 0.003921569;
        *(float *)(pPVar5 + 8) =
             ((float)(byte)pPVar3[2] * *(float *)((int)&this->field_0x10 + 4) +
              (float)(byte)pPVar3[1] * *(float *)((int)&this->field_0x20 + 4) +
              (float)(byte)*pPVar3 * *(float *)((int)&this->field_0x30 + 4) +
             (float)(byte)pPVar3[3] * *(float *)((int)&this->field_0x40 + 4)) * 0.003921569;
        pPVar1 = pPVar3 + 3;
        pPVar3 = pPVar3 + 4;
        *(undefined4 *)(pPVar5 + 0xc) = (&DAT_10012640)[(byte)*pPVar1];
        pPVar5 = pPVar5 + 0x10;
      }
      iVar4 = iVar4 + 1;
      param_1 = param_1 + param_4 * 4;
      param_2 = param_2 + param_5 * 0x10;
    } while (iVar4 < *(int *)(param_3 + 4));
  }
  return;
}

