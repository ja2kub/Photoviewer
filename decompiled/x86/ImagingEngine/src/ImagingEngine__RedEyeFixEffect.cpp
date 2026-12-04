// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeFixEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::Clone
// Address: 1003d3b0   Size: 84 bytes
// Mangled: ?Clone@RedEyeFixEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::RedEyeFixEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void ImagingEngine::RedEyeFixEffect::Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((RedEyeFixEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::SetMatrix
// Address: 100a7570   Size: 105 bytes
// Mangled: ?SetMatrix@RedEyeFixEffect@ImagingEngine@@QAEXABVMatrix@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RedEyeFixEffect::SetMatrix(class Matrix const &) */

void __thiscall ImagingEngine::RedEyeFixEffect::SetMatrix(RedEyeFixEffect *this,Matrix *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  Matrix *pMVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = 0x3c;
  piVar4 = (int *)&this->field_0xc;
  pMVar5 = param_1;
  do {
    if (*piVar4 != *(int *)pMVar5) {
      uVar1 = *(undefined4 *)(param_1 + 4);
      uVar2 = *(undefined4 *)(param_1 + 8);
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)&this->field_0xc = *(undefined4 *)param_1;
      *(undefined4 *)&this->field_0x10 = uVar1;
      *(undefined4 *)((int)&this->field_0x10 + 4) = uVar2;
      *(undefined4 *)&this->field_0x18 = uVar3;
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)&this->field_0x20 = uVar1;
      *(undefined4 *)((int)&this->field_0x20 + 4) = uVar2;
      *(undefined4 *)&this->field_0x28 = uVar3;
      uVar1 = *(undefined4 *)(param_1 + 0x24);
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      uVar3 = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)&this->field_0x30 = uVar1;
      *(undefined4 *)((int)&this->field_0x30 + 4) = uVar2;
      *(undefined4 *)&this->field_0x38 = uVar3;
      uVar1 = *(undefined4 *)(param_1 + 0x34);
      uVar2 = *(undefined4 *)(param_1 + 0x38);
      uVar3 = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)((int)&this->field_0x38 + 4) = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)&this->field_0x40 = uVar1;
      *(undefined4 *)((int)&this->field_0x40 + 4) = uVar2;
      *(undefined4 *)&this->field_0x48 = uVar3;
      Effect::EffectChanged((Effect *)this);
      return;
    }
    piVar4 = piVar4 + 1;
    pMVar5 = pMVar5 + 4;
    bVar7 = 3 < uVar6;
    uVar6 = uVar6 - 4;
  } while (bVar7);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::`scalar_deleting_destructor'
// Address: 100bfeb0   Size: 76 bytes
// Mangled: ??_GRedEyeFixEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::RedEyeFixEffect::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::RedEyeFixEffect::_scalar_deleting_destructor_(RedEyeFixEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  this->vftable = (RedEyeFixEffect_vtbl *)&_vftable_;
  piVar1 = *(int **)((int)&this->field_0x48 + 4);
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  }
  this->vftable = (RedEyeFixEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::Create
// Address: 100bffb0   Size: 188 bytes
// Mangled: ?Create@RedEyeFixEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::RedEyeFixEffect::Create(class
   ImagingEngine::RedEyeFixEffect * *) */

void ImagingEngine::RedEyeFixEffect::Create(RedEyeFixEffect **param_1)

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
  *piVar2 = (int)&NativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__RedEyeFixEffect__;
  piVar2[0x14] = (int)&NativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase>::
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
// ImagingEngine::RedEyeFixEffect::SetShader
// Address: 100c0080   Size: 104 bytes
// Mangled: ?SetShader@RedEyeFixEffect@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::RedEyeFixEffect::SetShader(class
   ImagingEngine::Shader *) */

void __thiscall ImagingEngine::RedEyeFixEffect::SetShader(RedEyeFixEffect *this,Shader *param_1)

{
  CNodeVariable *pCVar1;
  DXEffectCompilerMacro *in_stack_ffffffe8;
  Shader *in_stack_ffffffec;
  Shader *pSVar2;
  
  if (param_1 != (Shader *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall_0x4;
    in_stack_ffffffec = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x100c00a1;
    (*(code *)pCVar1)();
  }
  pSVar2 = *(Shader **)((int)&this->field_0x48 + 4);
  if (pSVar2 != (Shader *)0x0) {
    pCVar1 = pSVar2->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x100c00b8;
    (*(code *)pCVar1)();
    in_stack_ffffffec = pSVar2;
  }
  *(Shader **)((int)&this->field_0x48 + 4) = param_1;
  DXEffect::Load((DXEffect *)&param_1->field_0x8,&kabRedEyeFixEffectFx,0x484,in_stack_ffffffe8,
                 (ulong)in_stack_ffffffec);
  *(undefined1 *)&param_1[1].vftable = 1;
  Shader::SetTechnique(*(Shader **)((int)&this->field_0x48 + 4),(ushort *)L"RedEyeFix");
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::PreProcess
// Address: 100c00f0   Size: 482 bytes
// Mangled: ?PreProcess@RedEyeFixEffect@ImagingEngine@@AAE_NPAVImageBuffer@2@ABUViewContext@2@PAUSourceContext@2@PAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAV32@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::RedEyeFixEffect::PreProcess(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::ViewContext const &,struct
   ImagingEngine::SourceContext *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::RedEyeFixEffect::PreProcess
          (RedEyeFixEffect *this,ImageBuffer *param_1,ViewContext *param_2,SourceContext *param_3,
          RectT<ImagingEngine::IntegerTypes> *param_4,ImageBuffer **param_5)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined1 uVar3;
  Matrix *pMVar4;
  int *piVar5;
  uint uVar6;
  Matrix *unaff_EDI;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ImageBuffer *pIVar14;
  undefined1 auStack_98 [8];
  float local_90;
  float local_8c;
  RedEyeFixEffect *local_88;
  ImageBuffer **local_84;
  undefined1 local_80 [8];
  float fStack_78;
  float fStack_74;
  tagRECT local_68 [5];
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_98;
  local_84 = param_5;
  *param_5 = (ImageBuffer *)0x0;
  local_88 = this;
  if (param_1 != (ImageBuffer *)0x0) {
    fVar9 = *(float *)(param_2 + 8);
    fVar11 = *(float *)(param_2 + 0x10);
    fVar8 = fVar9;
    if (*(float *)param_2 <= fVar9) {
      fVar8 = *(float *)param_2;
    }
    fVar13 = *(float *)(param_2 + 0xc);
    fVar12 = *(float *)(param_2 + 0x14);
    if (fVar9 <= *(float *)param_2) {
      fVar9 = *(float *)param_2;
    }
    fVar10 = fVar11;
    if (fVar8 <= fVar11) {
      fVar10 = fVar8;
    }
    if (fVar11 <= fVar9) {
      fVar11 = fVar9;
    }
    local_90 = *(float *)(param_2 + 0x18);
    if (fVar10 <= *(float *)(param_2 + 0x18)) {
      local_90 = fVar10;
    }
    fStack_78 = *(float *)(param_2 + 0x18);
    if (*(float *)(param_2 + 0x18) <= fVar11) {
      fStack_78 = fVar11;
    }
    fVar9 = fVar13;
    if (*(float *)(param_2 + 4) <= fVar13) {
      fVar9 = *(float *)(param_2 + 4);
    }
    if (fVar13 <= *(float *)(param_2 + 4)) {
      fVar13 = *(float *)(param_2 + 4);
    }
    fVar11 = fVar12;
    if (fVar9 <= fVar12) {
      fVar11 = fVar9;
    }
    if (fVar12 <= fVar13) {
      fVar12 = fVar13;
    }
    local_8c = *(float *)(param_2 + 0x1c);
    if (fVar11 <= *(float *)(param_2 + 0x1c)) {
      local_8c = fVar11;
    }
    fStack_74 = *(float *)(param_2 + 0x1c);
    if (*(float *)(param_2 + 0x1c) <= fVar12) {
      fStack_74 = fVar12;
    }
    if ((((local_90 < -2.1474836e+09) || (2.1474836e+09 < fStack_78)) || (local_8c < -2.1474836e+09)
        ) || (2.1474836e+09 < fStack_74)) {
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
    fStack_74 = *(float *)(iVar1 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)local_80,local_68);
    *(undefined4 *)param_4->pad_0x0 = local_80._0_4_;
    *(undefined4 *)(param_4->pad_0x0 + 4) = local_80._4_4_;
    *(float *)&param_4->field_0x8 = fStack_78;
    *(float *)((int)&param_4->field_0x8 + 4) = fStack_74;
    if ((*(int *)param_4->pad_0x0 < *(int *)&param_4->field_0x8) &&
       (*(int *)(param_4->pad_0x0 + 4) < *(int *)((int)&param_4->field_0x8 + 4))) {
      pMVar4 = Matrix::Identity(unaff_EDI);
      piVar5 = (int *)&local_88->field_0xc;
      uVar6 = 0x3c;
      do {
        if (*piVar5 != *(int *)pMVar4->pad_0x0) {
          uVar3 = __security_check_cookie(local_14 ^ (uint)auStack_98);
          return (bool)uVar3;
        }
        piVar5 = piVar5 + 1;
        pMVar4 = (Matrix *)(pMVar4->pad_0x0 + 4);
        bVar7 = 3 < uVar6;
        uVar6 = uVar6 - 4;
      } while (bVar7);
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar14 = param_1;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar14);
      local_88->vftable = (RedEyeFixEffect_vtbl *)param_1;
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar14 = param_1;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar14);
      pCVar2 = param_1->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(param_1);
    }
  }
  uVar3 = __security_check_cookie(local_14 ^ (uint)auStack_98);
  return (bool)uVar3;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::HardwareRender
// Address: 100c02e0   Size: 357 bytes
// Mangled: ?HardwareRender@RedEyeFixEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::RedEyeFixEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::RedEyeFixEffect::HardwareRender
          (RedEyeFixEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  Shader *this_00;
  bool bVar2;
  uint uVar3;
  SourceContext *extraout_ECX;
  ImageBuffer *pIVar4;
  ImageBuffer *pIVar5;
  undefined4 uVar6;
  ViewContext *pVVar7;
  ImageBuffer **ppIVar8;
  RectT<ImagingEngine::IntegerTypes> local_34;
  wchar_t *local_24;
  ImageBuffer *local_20;
  undefined4 local_1c;
  ImageBuffer *local_18;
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
  ppIVar8 = &local_14;
  uVar6 = 0;
  pVVar7 = param_2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar6,pVVar7,param_5,ppIVar8,uVar3);
  bVar2 = PreProcess(this,local_14,param_2,extraout_ECX,&local_34,param_6);
  if (!bVar2) {
    this_00 = *(Shader **)((int)&this->field_0x48 + 4);
    if (this_00 == (Shader *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    Shader::SetMatrix(this_00,(ushort *)L"mixerMatrix",(D3DXMATRIX *)&this->field_0xc);
    local_18 = (ImageBuffer *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    BufferSource::CreateBuffer(param_1,&local_34,param_3,&local_18);
    local_24 = L"Input0";
    local_20 = local_14;
    if (local_14 != (ImageBuffer *)0x0) {
      pCVar1 = local_14->vftable->__o__purecall_0x4;
      pIVar4 = local_14;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar4);
    }
    pIVar4 = local_18;
    local_1c = 0;
    local_8 = CONCAT31(local_8._1_3_,2);
    Shader::Render(*(Shader **)((int)&this->field_0x48 + 4),local_18,(VertexBuffer *)0x0,
                   (RenderInputInternal *)&local_24,1);
    *param_6 = pIVar4;
    if (pIVar4 != (ImageBuffer *)0x0) {
      pCVar1 = pIVar4->vftable->__o__purecall_0x4;
      pIVar5 = pIVar4;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar5);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    _eh_vector_destructor_iterator_(&local_24,0xc,1,Tile::~Tile);
    if (pIVar4 != (ImageBuffer *)0x0) {
      pCVar1 = pIVar4->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar4);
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
// ImagingEngine::RedEyeFixEffect::SoftwareRender
// Address: 100c0450   Size: 586 bytes
// Mangled: ?SoftwareRender@RedEyeFixEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::RedEyeFixEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::RedEyeFixEffect::SoftwareRender
          (RedEyeFixEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  SourceContext *extraout_ECX;
  ImageBuffer *this_00;
  SystemImageReader *pSVar5;
  ImageBuffer *pIVar6;
  BufferSource *pBVar7;
  CNodeVariable *pCVar8;
  PixelFormat PVar9;
  ViewContext *pVVar10;
  CNodeVariable **ppCVar11;
  undefined1 local_5c [8];
  undefined4 uStack_54;
  undefined4 uStack_50;
  ImageBuffer *local_4c;
  ImageBuffer **local_48;
  PixelARGB8 *local_44;
  int local_40;
  SystemImageReader *local_3c;
  CNodeVariable *local_38;
  ImageBuffer *local_34;
  RedEyeFixEffect *local_30;
  BufferSource *local_2c;
  CNodeVariable *local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_101c237d;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (uint)(auStack_7 + 3);
  ExceptionList = &local_10;
  local_2c = param_1;
  local_48 = param_6;
  local_28 = (CNodeVariable *)0x0;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  pCVar1 = param_1->vftable->GetInputBuffer;
  ppCVar11 = &local_28;
  PVar9 = 0;
  pVVar10 = param_2;
  local_30 = this;
  local_14 = uVar4;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(PVar9,pVVar10,param_5,ppCVar11,uVar4);
  bVar3 = PreProcess(local_30,(ImageBuffer *)local_28,param_2,extraout_ECX,
                     (RectT<ImagingEngine::IntegerTypes> *)local_5c,local_48);
  if (!bVar3) {
    local_4c = (ImageBuffer *)0x0;
    local_34 = (ImageBuffer *)0x0;
    _local_8 = CONCAT31(auStack_7,2);
    ImageBuffer::Create(param_3,(RectT<ImagingEngine::IntegerTypes> *)&local_34,PVar9,
                        (ImageBuffer **)pVVar10);
    this_00 = local_34;
    local_4c = local_34;
    if (local_34 != (ImageBuffer *)0x0) {
      pCVar1 = local_34->vftable->__o__purecall_0x4;
      pIVar6 = local_34;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar6);
    }
    local_8 = 1;
    if (this_00 != (ImageBuffer *)0x0) {
      pCVar1 = this_00->vftable->__o__purecall_0x8;
      pIVar6 = this_00;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar6);
    }
    switch(param_3) {
    case 0:
      local_38 = local_28;
      local_3c = (SystemImageReader *)0x0;
      local_8 = 3;
      iVar2 = *(int *)&this_00->field_0x4;
      local_5c._0_4_ = *(undefined4 *)(iVar2 + 8);
      local_5c._4_4_ = *(undefined4 *)(iVar2 + 0xc);
      uStack_54 = *(undefined4 *)(iVar2 + 0x10);
      uStack_50 = *(undefined4 *)(iVar2 + 0x14);
      ImageBuffer::GetSystemImageReader
                ((ImageBuffer *)local_28,(RectT<ImagingEngine::IntegerTypes> *)local_5c,&local_3c);
      local_2c = (BufferSource *)0x0;
      local_8 = 4;
      ImageBuffer::GetSystemImageWriter
                (this_00,(RectT<ImagingEngine::IntegerTypes> *)local_5c,
                 (SystemImageWriter **)&local_2c);
      local_8 = 5;
      iVar2 = *(int *)&this_00->field_0x4;
      local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar2 + 8);
      local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar2 + 0xc);
      local_24.field_0x8._0_4_ = *(undefined4 *)(iVar2 + 0x10);
      local_24.field_0x8._4_4_ = *(undefined4 *)(iVar2 + 0x14);
      RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
      this_00 = local_34;
      pSVar5 = local_3c;
      local_8 = 4;
      local_44 = *(PixelARGB8 **)&local_2c->field_0x10;
      local_40 = *(int *)((int)&local_2c->field_0x8 + 4);
      iVar2 = *(int *)((int)&local_3c->field_0x8 + 4);
      switch(*(undefined4 *)(*(int *)&local_38->field_0x4 + 0x18)) {
      case 0:
        ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                  (local_30,(PixelARGB8 *)local_3c[1].vftable,local_44,
                   (SizeT<ImagingEngine::IntegerTypes> *)&uStack_54,iVar2,local_40);
        break;
      default:
        goto switchD_100c053a_caseD_1;
      case 3:
        ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                  (local_30,(PixelABGR32F *)local_3c[1].vftable,local_44,
                   (SizeT<ImagingEngine::IntegerTypes> *)&uStack_54,iVar2,local_40);
      }
      local_38 = local_2c->vftable->__o__purecall_0x8;
      pBVar7 = local_2c;
      D3DXShader::CNodeVariable::Print(local_38);
      (*(code *)local_38)(pBVar7);
      pCVar1 = pSVar5->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pSVar5);
      break;
    default:
switchD_100c053a_caseD_1:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    case 3:
      ProcessBuffers<ImagingEngine::PixelABGR32F>(local_30,(ImageBuffer *)local_28,this_00);
    }
    *local_48 = this_00;
    if (this_00 != (ImageBuffer *)0x0) {
      pCVar1 = this_00->vftable->__o__purecall_0x4;
      pIVar6 = this_00;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar6);
      pCVar1 = this_00->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(this_00);
    }
  }
  if (local_28 != (CNodeVariable *)0x0) {
    pCVar1 = local_28->vftable->Print;
    pCVar8 = local_28;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pCVar8);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(auStack_7 + 3));
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
// Address: 100c09e0   Size: 883 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@RedEyeFixEffect@ImagingEngine@@AAEXPAVImageBuffer@1@0@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::RedEyeFixEffect::ProcessBuffers<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer
   *) */

void __thiscall
ImagingEngine::RedEyeFixEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
          (RedEyeFixEffect *this,ImageBuffer *param_1,ImageBuffer *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CNodeVariable *pCVar13;
  void **ppvVar14;
  RedEyeFixEffect *pRVar15;
  uint uVar16;
  int iVar17;
  RedEyeFixEffect *pRVar18;
  SystemImageReader_vtbl *pSVar19;
  SystemImageWriter_vtbl *pSVar20;
  float *pfVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  SystemImageReader *pSVar26;
  SystemImageWriter *pSVar27;
  undefined1 local_58 [16];
  int local_48;
  SystemImageWriter *local_44;
  SystemImageReader *local_40;
  SystemImageWriter_vtbl *local_3c;
  SystemImageReader_vtbl *local_38;
  int local_34;
  SystemImageReader_vtbl *local_30;
  int local_2c;
  RedEyeFixEffect *local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c23c5;
  local_10 = ExceptionList;
  uVar16 = ___security_cookie ^ (uint)(local_58 + 0x54);
  ExceptionList = &local_10;
  local_40 = (SystemImageReader *)0x0;
  local_8 = 0;
  iVar17 = *(int *)&param_2->field_0x4;
  local_58._0_4_ = *(undefined4 *)(iVar17 + 8);
  local_58._4_4_ = *(undefined4 *)(iVar17 + 0xc);
  local_58._8_4_ = *(int *)(iVar17 + 0x10);
  local_58._12_4_ = *(int *)(iVar17 + 0x14);
  local_28 = this;
  local_14 = uVar16;
  ImageBuffer::GetSystemImageReader
            (param_1,(RectT<ImagingEngine::IntegerTypes> *)local_58,&local_40);
  local_44 = (SystemImageWriter *)0x0;
  local_8._0_1_ = 1;
  ImageBuffer::GetSystemImageWriter
            (param_2,(RectT<ImagingEngine::IntegerTypes> *)local_58,&local_44);
  local_8._0_1_ = 2;
  iVar17 = *(int *)&param_2->field_0x4;
  local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar17 + 8);
  local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar17 + 0xc);
  local_24.field_0x8._0_4_ = *(undefined4 *)(iVar17 + 0x10);
  local_24.field_0x8._4_4_ = *(undefined4 *)(iVar17 + 0x14);
  RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
  pRVar15 = local_28;
  pSVar26 = local_40;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_2c = *(int *)((int)&local_40->field_0x8 + 4);
  local_38 = local_40[1].vftable;
  local_3c = local_44[1].vftable;
  local_34 = *(int *)((int)&local_44->field_0x8 + 4);
  switch(*(undefined4 *)(*(int *)&param_1->field_0x4 + 0x18)) {
  case 0:
    local_30 = (SystemImageReader_vtbl *)local_58._12_4_;
    if (0 < (int)local_58._12_4_) {
      local_48 = local_58._8_4_ + -1;
      do {
        if (-1 < local_48) {
          pSVar19 = local_38;
          iVar17 = local_48;
          pSVar20 = local_3c;
          do {
            pSVar20->__o__purecall_0xc =
                 (void *)(&DAT_10012640)[*(byte *)((int)&pSVar19->__o__purecall + 3)];
            fVar25 = (float)*(byte *)((int)&pSVar19->__o__purecall + 1);
            fVar22 = (float)*(byte *)((int)&pSVar19->__o__purecall + 2);
            fVar5 = *(float *)((int)&local_28->field_0x10 + 4);
            fVar6 = *(float *)&local_28->field_0xc;
            fVar23 = (float)*(byte *)&pSVar19->__o__purecall;
            ppvVar14 = &pSVar19->__o__purecall;
            pSVar19 = (SystemImageReader_vtbl *)&pSVar19->__o__purecall_0x4;
            fVar24 = (float)*(byte *)((int)ppvVar14 + 3);
            fVar7 = *(float *)((int)&local_28->field_0x20 + 4);
            fVar8 = *(float *)((int)&local_28->field_0x18 + 4);
            fVar9 = *(float *)((int)&local_28->field_0x28 + 4);
            fVar10 = *(float *)((int)&local_28->field_0x30 + 4);
            fVar11 = *(float *)((int)&local_28->field_0x40 + 4);
            fVar12 = *(float *)((int)&local_28->field_0x38 + 4);
            pSVar20->__o__purecall_0x4 =
                 (void *)((fVar22 * *(float *)&local_28->field_0x10 +
                           fVar25 * *(float *)&local_28->field_0x20 +
                           fVar23 * *(float *)&local_28->field_0x30 +
                          fVar24 * *(float *)&local_28->field_0x40) * 0.003921569);
            pSVar20->__o__purecall_0x8 =
                 (void *)((fVar22 * fVar5 + fVar25 * fVar7 + fVar23 * fVar10 + fVar24 * fVar11) *
                         0.003921569);
            pSVar20->__o__purecall =
                 (void *)((fVar25 * fVar8 + fVar22 * fVar6 + fVar23 * fVar9 + fVar24 * fVar12) *
                         0.003921569);
            pSVar20 = (SystemImageWriter_vtbl *)&pSVar20->_vector_deleting_destructor_;
            iVar17 = iVar17 + -1;
          } while (-1 < iVar17);
        }
        local_38 = (SystemImageReader_vtbl *)(&local_38->__o__purecall + local_2c);
        local_3c = (SystemImageWriter_vtbl *)(&local_3c->__o__purecall + local_34 * 4);
        local_30 = (SystemImageReader_vtbl *)((int)&local_30[-1]._scalar_deleting_destructor_ + 3);
      } while (local_30 != (SystemImageReader_vtbl *)0x0);
      local_30 = (SystemImageReader_vtbl *)0x0;
      local_34 = local_34 * 0x10;
      local_2c = local_2c * 4;
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  case 3:
    if (0 < (int)local_58._12_4_) {
      pRVar18 = (RedEyeFixEffect *)(local_58._8_4_ + -1);
      local_48 = local_2c * 0x10;
      iVar17 = 0;
      local_30 = local_38;
      do {
        local_28 = pRVar18;
        if (-1 < (int)pRVar18) {
          pfVar21 = (float *)((int)local_3c +
                             (int)local_30 +
                             ((local_34 - local_2c) * iVar17 * 0x10 - (int)local_38) + 4);
          pSVar19 = local_30;
          do {
            pfVar21[2] = (float)pSVar19->__o__purecall_0xc;
            pvVar1 = pSVar19->__o__purecall_0x4;
            pvVar2 = pSVar19->__o__purecall;
            pvVar3 = pSVar19->__o__purecall_0x8;
            pvVar4 = pSVar19->__o__purecall_0xc;
            pSVar19 = (SystemImageReader_vtbl *)&pSVar19->_scalar_deleting_destructor_;
            fVar5 = *(float *)((int)&pRVar15->field_0x10 + 4);
            fVar6 = *(float *)&pRVar15->field_0xc;
            fVar7 = *(float *)((int)&pRVar15->field_0x20 + 4);
            fVar8 = *(float *)((int)&pRVar15->field_0x18 + 4);
            fVar9 = *(float *)((int)&pRVar15->field_0x30 + 4);
            fVar10 = *(float *)((int)&pRVar15->field_0x28 + 4);
            fVar11 = *(float *)((int)&pRVar15->field_0x40 + 4);
            fVar12 = *(float *)((int)&pRVar15->field_0x38 + 4);
            *pfVar21 = (float)pvVar2 * *(float *)&pRVar15->field_0x10 +
                       (float)pvVar1 * *(float *)&pRVar15->field_0x20 +
                       (float)pvVar3 * *(float *)&pRVar15->field_0x30 +
                       (float)pvVar4 * *(float *)&pRVar15->field_0x40;
            pfVar21[1] = (float)pvVar2 * fVar5 + (float)pvVar1 * fVar7 + (float)pvVar3 * fVar9 +
                         (float)pvVar4 * fVar11;
            pfVar21[-1] = (float)pvVar2 * fVar6 + (float)pvVar1 * fVar8 + (float)pvVar3 * fVar10 +
                          (float)pvVar4 * fVar12;
            pfVar21 = pfVar21 + 4;
            local_28 = (RedEyeFixEffect *)((int)&local_28[-1].field_0x48 + 7);
          } while (-1 < (int)local_28);
        }
        local_30 = (SystemImageReader_vtbl *)(&local_30->__o__purecall + local_2c * 4);
        iVar17 = iVar17 + 1;
      } while (iVar17 < (int)local_58._12_4_);
    }
  }
  pCVar13 = local_44->vftable->__o__purecall_0x8;
  pSVar27 = local_44;
  D3DXShader::CNodeVariable::Print(pCVar13);
  (*(code *)pCVar13)(pSVar27,uVar16);
  pCVar13 = pSVar26->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar13);
  (*(code *)pCVar13)(pSVar26);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_58 + 0x54));
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 100c0d70   Size: 507 bytes
// Mangled: ??$ProcessPixels@UPixelARGB8@ImagingEngine@@U12@@RedEyeFixEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::RedEyeFixEffect::ProcessPixels<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
          (RedEyeFixEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  uint uVar1;
  PixelARGB8 *pPVar2;
  PixelARGB8 *pPVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_10;
  
  local_10 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    pPVar2 = param_1;
    do {
      iVar5 = *(int *)param_3 + -1;
      if (-1 < iVar5) {
        pPVar3 = param_2 + 2 + (int)(pPVar2 + ((param_5 - param_4) * local_10 * 4 - (int)param_1));
        pPVar4 = pPVar2;
        do {
          pPVar3[1] = pPVar4[3];
          fVar8 = (float)(byte)pPVar4[1];
          fVar11 = (float)(byte)pPVar4[2];
          fVar6 = (float)(byte)*pPVar4;
          fVar7 = (float)(byte)pPVar4[3];
          fVar9 = fVar8 * *(float *)&this->field_0x20 + fVar11 * *(float *)&this->field_0x10 +
                  fVar6 * *(float *)&this->field_0x30 + fVar7 * *(float *)&this->field_0x40;
          fVar10 = fVar8 * *(float *)((int)&this->field_0x20 + 4) +
                   fVar11 * *(float *)((int)&this->field_0x10 + 4) +
                   fVar6 * *(float *)((int)&this->field_0x30 + 4) +
                   fVar7 * *(float *)((int)&this->field_0x40 + 4);
          fVar6 = fVar11 * *(float *)&this->field_0xc +
                  fVar8 * *(float *)((int)&this->field_0x18 + 4) +
                  fVar6 * *(float *)((int)&this->field_0x28 + 4) +
                  fVar7 * *(float *)((int)&this->field_0x38 + 4);
          uVar1 = (uint)ROUND(fVar6 + 0.5);
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          *pPVar3 = SUB41(uVar1,0);
          uVar1 = (uint)ROUND(fVar9 + 0.5);
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          pPVar3[-1] = SUB41(uVar1,0);
          uVar1 = (uint)ROUND(fVar10 + 0.5);
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          pPVar3[-2] = SUB41(uVar1,0);
          pPVar4 = pPVar4 + 4;
          pPVar3 = pPVar3 + 4;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      local_10 = local_10 + 1;
      pPVar2 = pPVar2 + param_4 * 4;
    } while (local_10 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 100c0f80   Size: 559 bytes
// Mangled: ??$ProcessPixels@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@RedEyeFixEffect@ImagingEngine@@AAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::RedEyeFixEffect::ProcessPixels<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelABGR32F
   const *,struct ImagingEngine::PixelARGB8 *,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
          (RedEyeFixEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  PixelARGB8 *pPVar10;
  PixelABGR32F *pPVar11;
  float fVar12;
  float fVar13;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar8 = *(int *)param_3;
      pPVar11 = param_1;
      pPVar10 = param_2;
      while (iVar8 = iVar8 + -1, -1 < iVar8) {
        uVar9 = (uint)ROUND(*(float *)(pPVar11 + 0xc) * 255.0 + 0.5);
        if ((uVar9 & 0xffffff00) != 0) {
          uVar9 = (uint)(byte)((*(float *)(pPVar11 + 0xc) <= 0.0) - 1);
        }
        pPVar10[3] = SUB41(uVar9,0);
        fVar12 = *(float *)(pPVar11 + 4);
        fVar1 = *(float *)pPVar11;
        fVar2 = *(float *)(pPVar11 + 8);
        fVar3 = *(float *)(pPVar11 + 0xc);
        fVar4 = *(float *)((int)&this->field_0x20 + 4);
        fVar5 = *(float *)((int)&this->field_0x10 + 4);
        fVar6 = *(float *)((int)&this->field_0x30 + 4);
        fVar7 = *(float *)((int)&this->field_0x40 + 4);
        fVar13 = (fVar1 * *(float *)&this->field_0xc +
                  fVar12 * *(float *)((int)&this->field_0x18 + 4) +
                  fVar2 * *(float *)((int)&this->field_0x28 + 4) +
                 fVar3 * *(float *)((int)&this->field_0x38 + 4)) * 255.0;
        uVar9 = (uint)ROUND(fVar13 + 0.5);
        if ((uVar9 & 0xffffff00) != 0) {
          uVar9 = (uint)(byte)((fVar13 <= 0.0) - 1);
        }
        fVar13 = (fVar12 * *(float *)&this->field_0x20 + fVar1 * *(float *)&this->field_0x10 +
                  fVar2 * *(float *)&this->field_0x30 + fVar3 * *(float *)&this->field_0x40) * 255.0
        ;
        pPVar10[2] = SUB41(uVar9,0);
        uVar9 = (uint)ROUND(fVar13 + 0.5);
        if ((uVar9 & 0xffffff00) != 0) {
          uVar9 = (uint)(byte)((fVar13 <= 0.0) - 1);
        }
        fVar12 = (fVar12 * fVar4 + fVar1 * fVar5 + fVar2 * fVar6 + fVar3 * fVar7) * 255.0;
        pPVar10[1] = SUB41(uVar9,0);
        uVar9 = (uint)ROUND(fVar12 + 0.5);
        if ((uVar9 & 0xffffff00) != 0) {
          uVar9 = (uint)(byte)((fVar12 <= 0.0) - 1);
        }
        *pPVar10 = SUB41(uVar9,0);
        pPVar11 = pPVar11 + 0x10;
        pPVar10 = pPVar10 + 4;
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + param_4 * 0x10;
      param_2 = param_2 + param_5 * 4;
    } while (local_8 < *(int *)(param_3 + 4));
  }
  return;
}

