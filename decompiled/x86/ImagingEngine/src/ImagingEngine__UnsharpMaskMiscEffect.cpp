// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UnsharpMaskMiscEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::GetBounds
// Address: 10059100   Size: 25 bytes
// Mangled: ?GetBounds@UnsharpMaskMiscEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UnsharpMaskMiscEffect::GetBounds(class
   ImagingEngine::BufferSource const *,enum API::BoundsType,struct ImagingEngine::Quadrilateral
   *)const  */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::GetBounds
          (UnsharpMaskMiscEffect *this,BufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  BufferSource::GetInputBounds(param_1,0,param_2,param_3);
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::Create
// Address: 100ffff0   Size: 182 bytes
// Mangled: ?Create@UnsharpMaskMiscEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::UnsharpMaskMiscEffect::Create(class
   ImagingEngine::UnsharpMaskMiscEffect * *) */

void ImagingEngine::UnsharpMaskMiscEffect::Create(UnsharpMaskMiscEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate::New(0x24,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[1] = 2;
  piVar2[6] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[7] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__UnsharpMaskMiscEffect__;
  piVar2[6] = (int)&NativeObject<ImagingEngine::UnsharpMaskMiscEffect,Base::RefCountBase>::
                    _vftable__for__Base__RefCountBase__;
  piVar2[8] = 0;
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
// ImagingEngine::UnsharpMaskMiscEffect::`vector_deleting_destructor'
// Address: 101000b0   Size: 76 bytes
// Mangled: ??_EUnsharpMaskMiscEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::UnsharpMaskMiscEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::UnsharpMaskMiscEffect::_vector_deleting_destructor_
          (UnsharpMaskMiscEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  this->vftable = (UnsharpMaskMiscEffect_vtbl *)&_vftable_;
  piVar1 = *(int **)((int)&this->field_0x10 + 4);
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  }
  this->vftable = (UnsharpMaskMiscEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::Clone
// Address: 10100110   Size: 84 bytes
// Mangled: ?Clone@UnsharpMaskMiscEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UnsharpMaskMiscEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::Clone(UnsharpMaskMiscEffect *this,IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((UnsharpMaskMiscEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::CopyParameters
// Address: 10100170   Size: 29 bytes
// Mangled: ?CopyParameters@UnsharpMaskMiscEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UnsharpMaskMiscEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::CopyParameters
          (UnsharpMaskMiscEffect *this,IEffectNative *param_1)

{
  *(undefined4 *)&this->field_0xc = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)(param_1 + 0x10);
  Effect::EffectChanged((Effect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::SetShader
// Address: 101001a0   Size: 91 bytes
// Mangled: ?SetShader@UnsharpMaskMiscEffect@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UnsharpMaskMiscEffect::SetShader(class
   ImagingEngine::Shader *) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::SetShader(UnsharpMaskMiscEffect *this,Shader *param_1)

{
  CNodeVariable *pCVar1;
  DXEffectCompilerMacro *in_stack_ffffffe8;
  Shader *in_stack_ffffffec;
  Shader *pSVar2;
  
  if (param_1 != (Shader *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall_0x4;
    in_stack_ffffffec = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x101001c1;
    (*(code *)pCVar1)();
  }
  pSVar2 = *(Shader **)((int)&this->field_0x10 + 4);
  if (pSVar2 != (Shader *)0x0) {
    pCVar1 = pSVar2->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x101001d8;
    (*(code *)pCVar1)();
    in_stack_ffffffec = pSVar2;
  }
  *(Shader **)((int)&this->field_0x10 + 4) = param_1;
  DXEffect::Load((DXEffect *)&param_1->field_0x8,&kabUnsharpMaskMiscEffectFx,0xd38,in_stack_ffffffe8
                 ,(ulong)in_stack_ffffffec);
  *(undefined1 *)&param_1[1].vftable = 1;
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessEasyCases
// Address: 10100210   Size: 718 bytes
// Mangled: ?ProcessEasyCases@UnsharpMaskMiscEffect@ImagingEngine@@IAE_NPAUSourceContext@2@PBVBufferSource@2@PAPAVImageBuffer@2@2ABUViewContext@2@PAU?$RectT@UIntegerTypes@ImagingEngine@@@2@2@Z
// ==========================================================================
/* protected: bool __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessEasyCases(struct
   ImagingEngine::SourceContext *,class ImagingEngine::BufferSource const *,class
   ImagingEngine::ImageBuffer * *,class ImagingEngine::ImageBuffer * *,struct
   ImagingEngine::ViewContext const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::UnsharpMaskMiscEffect::ProcessEasyCases
          (UnsharpMaskMiscEffect *this,SourceContext *param_1,BufferSource *param_2,
          ImageBuffer **param_3,ImageBuffer **param_4,ViewContext *param_5,
          RectT<ImagingEngine::IntegerTypes> *param_6,ImageBuffer **param_7)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  ViewContext *pVVar6;
  float *pfVar7;
  ViewContext *pVVar8;
  float fVar9;
  ViewContext *pVVar10;
  float fVar11;
  ViewContext *pVVar12;
  ViewContext *pVVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  SourceContext *pSVar17;
  ImageBuffer **ppIVar18;
  undefined4 uVar19;
  undefined1 local_fc [8];
  ViewContext *pVStack_f4;
  float fStack_f0;
  ImageBuffer **local_ec;
  float local_e8;
  SourceContext *local_e4;
  ImageBuffer **local_e0;
  ImageBuffer **local_dc;
  ViewContext *local_d8;
  BufferSource *local_d4;
  float local_d0 [43];
  tagRECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  float local_8;
  
  local_8 = -NAN;
  puStack_c = &DAT_101c5d0b;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (uint)(local_d0 + 0x33);
  ExceptionList = &local_10;
  local_dc = param_3;
  local_d4 = param_2;
  local_e0 = param_4;
  local_d8 = param_5;
  local_ec = param_7;
  pCVar1 = param_2->vftable->GetInputBuffer;
  uVar19 = 0;
  local_e4 = param_1;
  local_14 = uVar4;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar19,param_5,param_1,param_3,uVar4);
  pVVar6 = local_d8;
  *(undefined4 *)((int)&param_6->field_0x8 + 4) = 0;
  *(undefined4 *)&param_6->field_0x8 = 0;
  *(undefined4 *)(param_6->pad_0x0 + 4) = 0;
  *(undefined4 *)param_6->pad_0x0 = 0;
  if (*local_dc != (ImageBuffer *)0x0) {
    pVVar13 = *(ViewContext **)(local_d8 + 8);
    pVVar12 = *(ViewContext **)(local_d8 + 0x10);
    pVVar8 = pVVar13;
    if ((float)*(ViewContext **)local_d8 <= (float)pVVar13) {
      pVVar8 = *(ViewContext **)local_d8;
    }
    fVar15 = *(float *)(local_d8 + 0xc);
    fVar14 = *(float *)(local_d8 + 0x14);
    if ((float)pVVar13 <= (float)*(ViewContext **)local_d8) {
      pVVar13 = *(ViewContext **)local_d8;
    }
    pVVar10 = pVVar12;
    if ((float)pVVar8 <= (float)pVVar12) {
      pVVar10 = pVVar8;
    }
    if ((float)pVVar12 <= (float)pVVar13) {
      pVVar12 = pVVar13;
    }
    local_fc._0_4_ = *(ViewContext **)(local_d8 + 0x18);
    if ((float)pVVar10 <= (float)*(ViewContext **)(local_d8 + 0x18)) {
      local_fc._0_4_ = pVVar10;
    }
    pVStack_f4 = *(ViewContext **)(local_d8 + 0x18);
    if ((float)*(ViewContext **)(local_d8 + 0x18) <= (float)pVVar12) {
      pVStack_f4 = pVVar12;
    }
    fVar9 = fVar15;
    if (*(float *)(local_d8 + 4) <= fVar15) {
      fVar9 = *(float *)(local_d8 + 4);
    }
    if (fVar15 <= *(float *)(local_d8 + 4)) {
      fVar15 = *(float *)(local_d8 + 4);
    }
    fVar11 = fVar14;
    if (fVar9 <= fVar14) {
      fVar11 = fVar9;
    }
    if (fVar14 <= fVar15) {
      fVar14 = fVar15;
    }
    local_fc._4_4_ = *(float *)(local_d8 + 0x1c);
    if (fVar11 <= *(float *)(local_d8 + 0x1c)) {
      local_fc._4_4_ = fVar11;
    }
    fStack_f0 = *(float *)(local_d8 + 0x1c);
    if (*(float *)(local_d8 + 0x1c) <= fVar14) {
      fStack_f0 = fVar14;
    }
    local_e8 = (float)local_fc._4_4_;
    local_d8 = (ViewContext *)local_fc._0_4_;
    if (((((float)local_fc._0_4_ < -2.1474836e+09) || (2.1474836e+09 < (float)pVStack_f4)) ||
        ((float)local_fc._4_4_ < -2.1474836e+09)) || (2.1474836e+09 < fStack_f0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafef8);
    }
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)&local_24,(RectF *)local_fc);
    iVar5 = *(int *)&(*local_dc)->field_0x4;
    local_fc._0_4_ = *(undefined4 *)(iVar5 + 8);
    local_fc._4_4_ = *(undefined4 *)(iVar5 + 0xc);
    pVStack_f4 = *(ViewContext **)(iVar5 + 0x10);
    fStack_f0 = *(float *)(iVar5 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)local_fc,&local_24);
    *(undefined4 *)param_6->pad_0x0 = local_fc._0_4_;
    *(undefined4 *)(param_6->pad_0x0 + 4) = local_fc._4_4_;
    *(ViewContext **)&param_6->field_0x8 = pVStack_f4;
    *(float *)((int)&param_6->field_0x8 + 4) = fStack_f0;
  }
  if ((*(int *)param_6->pad_0x0 < *(int *)&param_6->field_0x8) &&
     (*(int *)(param_6->pad_0x0 + 4) < *(int *)((int)&param_6->field_0x8 + 4))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    local_e8 = 0.0;
    local_8 = 0.0;
    pfVar16 = local_d0;
    pfVar7 = local_d0;
    for (iVar5 = 0x2b; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *(float *)pVVar6;
      pVVar6 = pVVar6 + 4;
      pfVar7 = pfVar7 + 1;
    }
    uVar19 = 1;
    local_d0[0] = 0.0;
    local_d0[1] = 0.0;
    local_d0[2] = 0.0;
    local_d0[3] = 0.0;
    local_d0[4] = 0.0;
    local_d0[5] = 0.0;
    local_d0[6] = 0.0;
    local_d0[7] = 0.0;
    pCVar1 = local_d4->vftable->GetInputBuffer;
    pSVar17 = local_e4;
    ppIVar18 = local_e0;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar19,pfVar16,pSVar17,ppIVar18);
    *local_ec = (ImageBuffer *)0x0;
  }
  else {
    local_ec = (ImageBuffer **)0x0;
    local_8 = 1.4013e-45;
    uVar19 = 1;
    pCVar1 = local_d4->vftable->GetInputBuffer;
    pSVar17 = local_e4;
    ppIVar18 = local_e0;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar19,pVVar6,pSVar17,ppIVar18);
    iVar5 = *(int *)&(*local_e0)->field_0x4;
    local_24.left = *(LONG *)(iVar5 + 8);
    local_24.top = *(LONG *)(iVar5 + 0xc);
    local_24.right = *(LONG *)(iVar5 + 0x10);
    local_24.bottom = *(LONG *)(iVar5 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Intersect(param_6,&local_24);
  }
  ExceptionList = local_10;
  uVar3 = __security_check_cookie(local_14 ^ (uint)(local_d0 + 0x33));
  return (bool)uVar3;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::HardwareRender
// Address: 101004f0   Size: 911 bytes
// Mangled: ?HardwareRender@UnsharpMaskMiscEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::UnsharpMaskMiscEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::UnsharpMaskMiscEffect::HardwareRender
          (UnsharpMaskMiscEffect *this,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  Shader *this_00;
  int iVar2;
  UnsharpMaskMiscEffect *pUVar3;
  bool bVar4;
  undefined1 uVar5;
  ImagingDevice *pIVar6;
  wchar_t *pwVar7;
  RectT<struct_ImagingEngine::IntegerTypes> *unaff_EDI;
  ImageBuffer *pIVar8;
  ImageBuffer *pIVar9;
  ImageBuffer *pIVar10;
  wchar_t *local_15c;
  ImageBuffer *local_158;
  undefined4 local_154;
  wchar_t *local_150;
  ImageBuffer *local_14c;
  undefined4 local_148;
  undefined1 local_144 [16];
  undefined4 local_134;
  UnsharpMaskMiscEffect *local_130;
  CNodeVariable *local_12c;
  ImageBuffer *local_128;
  ImageBuffer *local_124;
  ImageBuffer *local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 local_dc [168];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ImagingDevice *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5d92;
  local_10 = ExceptionList;
  pIVar6 = (ImagingDevice *)(___security_cookie ^ (uint)(local_dc + 0xd8));
  ExceptionList = &local_10;
  local_12c = (CNodeVariable *)param_6;
  local_124 = (ImageBuffer *)0x0;
  local_120 = (ImageBuffer *)0x0;
  local_8 = 1;
  local_130 = this;
  local_14 = pIVar6;
  bVar4 = ProcessEasyCases((UnsharpMaskMiscEffect *)local_144,param_5,param_1,&local_124,&local_120,
                           param_2,(RectT<ImagingEngine::IntegerTypes> *)local_144,param_6);
  if (!bVar4) {
    local_134 = (ImageBuffer *)0x0;
    local_128 = (ImageBuffer *)0x0;
    local_8 = CONCAT31(local_8._1_3_,3);
    ImageBuffer::Create(param_3,(RectT<ImagingEngine::IntegerTypes> *)&local_128,(PixelFormat)pIVar6
                        ,(ImageBuffer **)unaff_EDI);
    pIVar10 = local_128;
    local_134 = local_128;
    if (local_128 != (ImageBuffer *)0x0) {
      pCVar1 = local_128->vftable->__o__purecall_0x4;
      pIVar8 = local_128;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar8);
      pCVar1 = pIVar10->vftable->__o__purecall_0x8;
      pIVar8 = pIVar10;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar8);
    }
    local_15c = L"InputOriginal";
    local_158 = local_124;
    if (local_124 != (ImageBuffer *)0x0) {
      pCVar1 = local_124->vftable->__o__purecall_0x4;
      pIVar8 = local_124;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar8);
    }
    local_154 = 0;
    local_150 = L"InputBlurred";
    local_14c = local_120;
    if (local_120 != (ImageBuffer *)0x0) {
      pCVar1 = local_120->vftable->__o__purecall_0x4;
      pIVar8 = local_120;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar8);
    }
    pUVar3 = local_130;
    local_148 = 0;
    local_8 = CONCAT31(local_8._1_3_,4);
    this_00 = *(Shader **)((int)&local_130->field_0x10 + 4);
    if (this_00 == (Shader *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    Shader::SetFloat(this_00,(ushort *)L"flAmount",(float)pIVar6);
    local_11c = 0x3f800000;
    uStack_118 = 0x3f800000;
    uStack_114 = 0x3f800000;
    uStack_110 = 0;
    local_10c = 0x3f11b65c;
    uStack_108 = 0xbe25a176;
    uStack_104 = 0xbf28f650;
    uStack_100 = 0;
    local_fc = 0x3ea680d9;
    uStack_f8 = 0xbead4dbe;
    uStack_f4 = 0x3f63d3f3;
    uStack_f0 = 0;
    local_ec = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_e0 = 0x3f800000;
    Shader::SetMatrix(*(Shader **)((int)&pUVar3->field_0x10 + 4),(ushort *)L"mixerMatrixYIQToRGB",
                      (D3DXMATRIX *)&local_11c);
    Shader::SetMatrix(*(Shader **)((int)&pUVar3->field_0x10 + 4),(ushort *)L"mixerMatrixRGBToYIQ",
                      (D3DXMATRIX *)&DAT_101d5730);
    if (*(float *)&pUVar3->field_0x10 <= 0.0) {
      pwVar7 = L"ApplyNoThreshold";
    }
    else {
      Shader::SetFloat(*(Shader **)((int)&pUVar3->field_0x10 + 4),(ushort *)L"flThreshold",
                       (float)pIVar6);
      Shader::SetFloat(*(Shader **)((int)&pUVar3->field_0x10 + 4),(ushort *)L"flThresholdInv",
                       (float)pIVar6);
      pwVar7 = L"Apply";
    }
    Shader::SetTechnique(*(Shader **)((int)&pUVar3->field_0x10 + 4),(ushort *)pwVar7);
    iVar2 = *(int *)&local_124->field_0x4;
    local_34 = *(undefined4 *)(iVar2 + 8);
    uStack_30 = *(undefined4 *)(iVar2 + 0xc);
    uStack_2c = *(undefined4 *)(iVar2 + 0x10);
    uStack_28 = *(undefined4 *)(iVar2 + 0x14);
    iVar2 = *(int *)&local_120->field_0x4;
    local_24 = *(undefined4 *)(iVar2 + 8);
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    uStack_1c = *(undefined4 *)(iVar2 + 0x10);
    uStack_18 = *(undefined4 *)(iVar2 + 0x14);
    DXVertexBuffer::GenerateDefaultVertexBuffer
              (local_144,(uint)&local_34,(RectT<ImagingEngine::IntegerTypes> *)&DAT_00000002,
               (RectT<struct_ImagingEngine::IntegerTypes> *)local_144,(uint)pIVar6,unaff_EDI);
    local_128 = (ImageBuffer *)0x0;
    local_8 = CONCAT31(local_8._1_3_,5);
    VertexBuffer::Create(pIVar6,(VertexBuffer **)unaff_EDI);
    pIVar8 = local_128;
    VertexBuffer::SetVertexData((VertexBuffer *)local_128,2,local_dc,6);
    Shader::Render(*(Shader **)((int)&local_130->field_0x10 + 4),pIVar10,(VertexBuffer *)pIVar8,
                   (RenderInputInternal *)&local_15c,2);
    local_12c->vftable = (CNodeVariable_vtbl *)pIVar10;
    if (pIVar10 != (ImageBuffer *)0x0) {
      local_12c = pIVar10->vftable->__o__purecall_0x4;
      pIVar9 = pIVar10;
      D3DXShader::CNodeVariable::Print(local_12c);
      (*(code *)local_12c)(pIVar9);
    }
    if (pIVar8 != (ImageBuffer *)0x0) {
      pCVar1 = ((VertexBuffer_vtbl *)pIVar8->vftable)->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar8);
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    _eh_vector_destructor_iterator_(&local_15c,0xc,2,Tile::~Tile);
    if (pIVar10 != (ImageBuffer *)0x0) {
      pCVar1 = pIVar10->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar10);
    }
  }
  if (local_120 != (ImageBuffer *)0x0) {
    pCVar1 = local_120->vftable->__o__purecall_0x8;
    pIVar10 = local_120;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar10);
    local_120 = (ImageBuffer *)0x0;
  }
  if (local_124 != (ImageBuffer *)0x0) {
    pCVar1 = local_124->vftable->__o__purecall_0x8;
    pIVar10 = local_124;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar10);
  }
  ExceptionList = local_10;
  uVar5 = __security_check_cookie((int)((uint)local_14 ^ (uint)(local_dc + 0xd8)));
  return (bool)uVar5;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::SoftwareRender
// Address: 10100890   Size: 494 bytes
// Mangled: ?SoftwareRender@UnsharpMaskMiscEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UnsharpMaskMiscEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::SoftwareRender
          (UnsharpMaskMiscEffect *this,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  PixelFormat PVar2;
  bool bVar3;
  undefined1 *puVar4;
  ImageBuffer **unaff_EDI;
  undefined1 auVar5 [4];
  undefined1 auVar6 [4];
  undefined1 auVar7 [4];
  ImageBuffer *pIVar8;
  RectT<ImagingEngine::IntegerTypes> local_34;
  ImageBuffer *local_24;
  UnsharpMaskMiscEffect *local_20;
  undefined1 local_1c [4];
  ImageBuffer *local_18;
  ImageBuffer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_101c5dfd;
  local_10 = ExceptionList;
  puVar4 = (undefined1 *)(___security_cookie ^ (uint)(auStack_7 + 3));
  ExceptionList = &local_10;
  local_18 = (ImageBuffer *)0x0;
  local_14 = (ImageBuffer *)0x0;
  local_8 = 1;
  auStack_7 = (undefined1  [3])0x0;
  local_20 = this;
  bVar3 = ProcessEasyCases(this,param_5,param_1,&local_18,&local_14,param_2,&local_34,param_6);
  if (!bVar3) {
    local_24 = (ImageBuffer *)0x0;
    local_1c = (undefined1  [4])0x0;
    _local_8 = CONCAT31(auStack_7,3);
    ImageBuffer::Create(param_3,(RectT<ImagingEngine::IntegerTypes> *)local_1c,(PixelFormat)puVar4,
                        unaff_EDI);
    auVar5 = local_1c;
    local_24 = (ImageBuffer *)local_1c;
    if (local_1c != (undefined1  [4])0x0) {
      pCVar1 = (*(ImageBuffer_vtbl **)local_1c)->__o__purecall_0x4;
      auVar6 = local_1c;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(auVar6);
    }
    local_8 = 2;
    if (auVar5 != (undefined1  [4])0x0) {
      pCVar1 = (*(ImageBuffer_vtbl **)auVar5)->__o__purecall_0x8;
      auVar6 = auVar5;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(auVar6);
    }
    PVar2 = *(PixelFormat *)(*(int *)&local_14->field_0x4 + 0x18);
    if (*(PixelFormat *)(*(int *)&local_18->field_0x4 + 0x18) != PVar2) {
      local_1c = (undefined1  [4])0x0;
      _local_8 = CONCAT31(auStack_7,4);
      ImageBuffer::ConvertTo
                (local_18,PVar2,(RectT<ImagingEngine::IntegerTypes> *)0x0,1,(ImageBuffer **)local_1c
                );
      auVar6 = local_1c;
      if (local_1c != (undefined1  [4])0x0) {
        pCVar1 = (*(ImageBuffer_vtbl **)local_1c)->__o__purecall_0x4;
        auVar7 = local_1c;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(auVar7);
      }
      if (local_18 != (ImageBuffer *)0x0) {
        pCVar1 = local_18->vftable->__o__purecall_0x8;
        pIVar8 = local_18;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pIVar8);
      }
      local_18 = (ImageBuffer *)auVar6;
      local_8 = 2;
      if (auVar6 != (undefined1  [4])0x0) {
        pCVar1 = (*(ImageBuffer_vtbl **)auVar6)->__o__purecall_0x8;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(auVar6);
      }
      this = local_20;
    }
    switch(param_3) {
    case 0:
      ProcessBuffers<ImagingEngine::PixelARGB8>(this,local_18,local_14,(ImageBuffer *)auVar5);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    case 3:
      ProcessBuffers<ImagingEngine::PixelABGR32F>(this,local_18,local_14,(ImageBuffer *)auVar5);
    }
    *param_6 = (ImageBuffer *)auVar5;
    if (auVar5 != (undefined1  [4])0x0) {
      pCVar1 = (*(ImageBuffer_vtbl **)auVar5)->__o__purecall_0x4;
      auVar6 = auVar5;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(auVar6);
      pCVar1 = (*(ImageBuffer_vtbl **)auVar5)->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(auVar5);
    }
  }
  if (local_14 != (ImageBuffer *)0x0) {
    pCVar1 = local_14->vftable->__o__purecall_0x8;
    pIVar8 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar8);
    local_14 = (ImageBuffer *)0x0;
  }
  if (local_18 != (ImageBuffer *)0x0) {
    pCVar1 = local_18->vftable->__o__purecall_0x8;
    pIVar8 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar8);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
// Address: 10100bc0   Size: 512 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPAVImageBuffer@1@00@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessBuffers<struct
   ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
          (UnsharpMaskMiscEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,
          ImageBuffer *param_3)

{
  int iVar1;
  SystemImageReader_vtbl *pSVar2;
  SystemImageReader_vtbl *pSVar3;
  int iVar4;
  CNodeVariable *pCVar5;
  SystemImageReader *pSVar6;
  SystemImageReader *pSVar7;
  SystemImageWriter *pSVar8;
  undefined1 local_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  SystemImageReader *local_40;
  CNodeVariable *local_3c;
  SystemImageWriter *local_38;
  UnsharpMaskMiscEffect *local_34;
  SystemImageReader *local_30;
  SystemImageWriter_vtbl *local_2c;
  int local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5e3d;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_50 + 0x4c);
  ExceptionList = &local_10;
  local_3c = (CNodeVariable *)param_1;
  local_30 = (SystemImageReader *)0x0;
  local_40 = (SystemImageReader *)0x0;
  local_8 = 1;
  iVar1 = *(int *)&param_3->field_0x4;
  local_50._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_50._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  uStack_48 = *(undefined4 *)(iVar1 + 0x10);
  uStack_44 = *(undefined4 *)(iVar1 + 0x14);
  local_34 = this;
  ImageBuffer::GetSystemImageReader
            (param_1,(RectT<ImagingEngine::IntegerTypes> *)local_50,&local_30);
  ImageBuffer::GetSystemImageReader
            (param_2,(RectT<ImagingEngine::IntegerTypes> *)local_50,&local_40);
  local_38 = (SystemImageWriter *)0x0;
  local_8._0_1_ = 2;
  ImageBuffer::GetSystemImageWriter
            (param_3,(RectT<ImagingEngine::IntegerTypes> *)local_50,&local_38);
  local_8._0_1_ = 3;
  iVar1 = *(int *)&param_3->field_0x4;
  local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
  pSVar6 = local_30;
  pSVar7 = local_40;
  local_8 = CONCAT31(local_8._1_3_,2);
  local_2c = local_38[1].vftable;
  local_28 = *(int *)((int)&local_38->field_0x8 + 4);
  pSVar2 = local_40[1].vftable;
  pSVar3 = local_30[1].vftable;
  switch(*(undefined4 *)(*(int *)&local_3c->field_0x4 + 0x18)) {
  case 0:
    iVar1 = *(int *)((int)&local_40->field_0x8 + 4);
    iVar4 = *(int *)((int)&local_30->field_0x8 + 4);
    if (0.0 < *(float *)&local_34->field_0x10) {
      ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
                (local_34,(PixelARGB8 *)pSVar3,(PixelARGB8 *)local_40[1].vftable,
                 (PixelARGB8 *)local_2c,(SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,iVar1
                 ,local_28);
      goto LAB_10100d61;
    }
    ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
              (local_34,(PixelARGB8 *)pSVar3,(PixelARGB8 *)pSVar2,(PixelARGB8 *)local_2c,
               (SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,iVar1,local_28);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  case 2:
    iVar1 = *(int *)((int)&local_40->field_0x8 + 4);
    iVar4 = *(int *)((int)&local_30->field_0x8 + 4);
    if (0.0 < *(float *)&local_34->field_0x10) {
      ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,1>
                (local_34,(PixelABGR16 *)local_30[1].vftable,(PixelABGR16 *)pSVar2,
                 (PixelARGB8 *)local_2c,(SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,iVar1
                 ,local_28);
      goto LAB_10100d61;
    }
    ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,0>
              (local_34,(PixelABGR16 *)pSVar3,(PixelABGR16 *)pSVar2,(PixelARGB8 *)local_2c,
               (SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,iVar1,local_28);
    break;
  case 3:
    iVar1 = *(int *)((int)&local_40->field_0x8 + 4);
    iVar4 = *(int *)((int)&local_30->field_0x8 + 4);
    if (*(float *)&local_34->field_0x10 <= 0.0) {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
                (local_34,(PixelABGR32F *)pSVar3,(PixelABGR32F *)pSVar2,(PixelARGB8 *)local_2c,
                 (SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,iVar1,local_28);
    }
    else {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
                (local_34,(PixelABGR32F *)pSVar3,(PixelABGR32F *)pSVar2,(PixelARGB8 *)local_2c,
                 (SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,iVar1,local_28);
    }
  }
  pSVar6 = local_30;
LAB_10100d61:
  local_3c = local_38->vftable->__o__purecall_0x8;
  pSVar8 = local_38;
  D3DXShader::CNodeVariable::Print(local_3c);
  (*(code *)local_3c)(pSVar8);
  pCVar5 = pSVar7->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar5);
  (*(code *)pCVar5)(pSVar7);
  pCVar5 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar5);
  (*(code *)pCVar5)(pSVar6);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_50 + 0x4c));
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
// Address: 10100de0   Size: 512 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPAVImageBuffer@1@00@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessBuffers<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
          (UnsharpMaskMiscEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,
          ImageBuffer *param_3)

{
  int iVar1;
  SystemImageReader_vtbl *pSVar2;
  SystemImageReader_vtbl *pSVar3;
  int iVar4;
  CNodeVariable *pCVar5;
  SystemImageReader *pSVar6;
  SystemImageReader *pSVar7;
  SystemImageWriter *pSVar8;
  undefined1 local_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  SystemImageReader *local_40;
  CNodeVariable *local_3c;
  SystemImageWriter *local_38;
  UnsharpMaskMiscEffect *local_34;
  SystemImageReader *local_30;
  SystemImageWriter_vtbl *local_2c;
  int local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5e3d;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_50 + 0x4c);
  ExceptionList = &local_10;
  local_3c = (CNodeVariable *)param_1;
  local_30 = (SystemImageReader *)0x0;
  local_40 = (SystemImageReader *)0x0;
  local_8 = 1;
  iVar1 = *(int *)&param_3->field_0x4;
  local_50._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_50._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  uStack_48 = *(undefined4 *)(iVar1 + 0x10);
  uStack_44 = *(undefined4 *)(iVar1 + 0x14);
  local_34 = this;
  ImageBuffer::GetSystemImageReader
            (param_1,(RectT<ImagingEngine::IntegerTypes> *)local_50,&local_30);
  ImageBuffer::GetSystemImageReader
            (param_2,(RectT<ImagingEngine::IntegerTypes> *)local_50,&local_40);
  local_38 = (SystemImageWriter *)0x0;
  local_8._0_1_ = 2;
  ImageBuffer::GetSystemImageWriter
            (param_3,(RectT<ImagingEngine::IntegerTypes> *)local_50,&local_38);
  local_8._0_1_ = 3;
  iVar1 = *(int *)&param_3->field_0x4;
  local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
  pSVar6 = local_30;
  pSVar7 = local_40;
  local_8 = CONCAT31(local_8._1_3_,2);
  local_2c = local_38[1].vftable;
  local_28 = *(int *)((int)&local_38->field_0x8 + 4);
  pSVar2 = local_40[1].vftable;
  pSVar3 = local_30[1].vftable;
  switch(*(undefined4 *)(*(int *)&local_3c->field_0x4 + 0x18)) {
  case 0:
    iVar1 = *(int *)((int)&local_40->field_0x8 + 4);
    iVar4 = *(int *)((int)&local_30->field_0x8 + 4);
    if (0.0 < *(float *)&local_34->field_0x10) {
      ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
                (local_34,(PixelARGB8 *)pSVar3,(PixelARGB8 *)local_40[1].vftable,
                 (PixelABGR32F *)local_2c,(SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,
                 iVar1,local_28);
      goto LAB_10100f81;
    }
    ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
              (local_34,(PixelARGB8 *)pSVar3,(PixelARGB8 *)pSVar2,(PixelABGR32F *)local_2c,
               (SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,iVar1,local_28);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  case 2:
    iVar1 = *(int *)((int)&local_40->field_0x8 + 4);
    iVar4 = *(int *)((int)&local_30->field_0x8 + 4);
    if (0.0 < *(float *)&local_34->field_0x10) {
      ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,1>
                (local_34,(PixelABGR16 *)local_30[1].vftable,(PixelABGR16 *)pSVar2,
                 (PixelABGR32F *)local_2c,(SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,
                 iVar1,local_28);
      goto LAB_10100f81;
    }
    ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,0>
              (local_34,(PixelABGR16 *)pSVar3,(PixelABGR16 *)pSVar2,(PixelABGR32F *)local_2c,
               (SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,iVar1,local_28);
    break;
  case 3:
    iVar1 = *(int *)((int)&local_40->field_0x8 + 4);
    iVar4 = *(int *)((int)&local_30->field_0x8 + 4);
    if (*(float *)&local_34->field_0x10 <= 0.0) {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
                (local_34,(PixelABGR32F *)pSVar3,(PixelABGR32F *)pSVar2,(PixelABGR32F *)local_2c,
                 (SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,iVar1,local_28);
    }
    else {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
                (local_34,(PixelABGR32F *)pSVar3,(PixelABGR32F *)pSVar2,(PixelABGR32F *)local_2c,
                 (SizeT<ImagingEngine::IntegerTypes> *)&uStack_48,iVar4,iVar1,local_28);
    }
  }
  pSVar6 = local_30;
LAB_10100f81:
  local_3c = local_38->vftable->__o__purecall_0x8;
  pSVar8 = local_38;
  D3DXShader::CNodeVariable::Print(local_3c);
  (*(code *)local_3c)(pSVar8);
  pCVar5 = pSVar7->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar5);
  (*(code *)pCVar5)(pSVar7);
  pCVar5 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar5);
  (*(code *)pCVar5)(pSVar6);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_50 + 0x4c));
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 10101000   Size: 770 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@U12@$00@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@0PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelARGB8 *,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
          (UnsharpMaskMiscEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,PixelARGB8 *param_3,
          SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,int param_7)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float fVar3;
  PixelARGB8 *pPVar4;
  uint uVar5;
  PixelARGB8 *pPVar6;
  PixelARGB8 *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_1c;
  int local_14;
  PixelARGB8 *local_8;
  
  fVar2 = *(float *)&this->field_0x10;
  local_14 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    pPVar4 = param_3;
    do {
      local_1c = *(int *)param_4 + -1;
      if (-1 < local_1c) {
        local_8 = pPVar4 + ((param_6 - param_7) * local_14 * 4 - (int)param_3) + (int)(param_2 + 2);
        pPVar7 = param_1 + 1 + (int)(pPVar4 + ((param_5 - param_7) * local_14 * 4 - (int)param_3));
        pPVar6 = pPVar4;
        do {
          fVar9 = (float)(&DAT_10012640)[(byte)pPVar7[1]];
          fVar11 = (float)(&DAT_10012640)[(byte)*pPVar7];
          fVar3 = (float)(&DAT_10012640)[(byte)pPVar7[-1]];
          fVar12 = fVar11 * 0.587 + fVar9 * 0.299 + fVar3 * 0.114;
          fVar10 = (fVar9 * 0.40535372 - fVar11) + fVar3 * 0.5946463;
          fVar8 = fVar12 - (float)(&DAT_10012640)[(byte)*local_8];
          fVar11 = (fVar9 - fVar11 * 0.45973155) - fVar3 * 0.5402685;
          fVar9 = ABS(fVar8);
          fVar8 = fVar8 * *(float *)&this->field_0xc;
          if (fVar9 < *(float *)&this->field_0x10) {
            fVar8 = fVar8 * fVar9 * (1.0 / fVar2);
          }
          fVar8 = fVar8 + fVar12;
          if (fVar8 <= 0.0) {
            fVar8 = 0.0;
          }
          else if (1.0 <= fVar8) {
            fVar8 = 1.0;
          }
          fVar9 = fVar11 * 0.56918883 + fVar8 + fVar10 * 0.32520178;
          uVar5 = (uint)ROUND(fVar9 * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          pPVar6[2] = SUB41(uVar5,0);
          fVar9 = (fVar8 - fVar11 * 0.16174874) - fVar10 * 0.33848375;
          uVar5 = (uint)ROUND(fVar9 * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          pPVar6[1] = SUB41(uVar5,0);
          fVar9 = (fVar8 - fVar11 * 0.66000843) + fVar10 * 0.88995284;
          uVar5 = (uint)ROUND(fVar9 * 255.0 + 0.5);
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          local_8 = local_8 + 4;
          *pPVar6 = SUB41(uVar5,0);
          pPVar1 = pPVar7 + 2;
          pPVar7 = pPVar7 + 4;
          pPVar6[3] = *pPVar1;
          pPVar6 = pPVar6 + 4;
          local_1c = local_1c + -1;
        } while (-1 < local_1c);
      }
      local_14 = local_14 + 1;
      pPVar4 = pPVar4 + param_7 * 4;
    } while (local_14 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 10101310   Size: 725 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@U12@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@0PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelARGB8 *,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
          (UnsharpMaskMiscEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,PixelARGB8 *param_3,
          SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,int param_7)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 *pPVar3;
  uint uVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  PixelARGB8 *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_14;
  PixelARGB8 *local_8;
  
  local_14 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    pPVar3 = param_3;
    do {
      iVar5 = *(int *)param_4 + -1;
      if (-1 < iVar5) {
        local_8 = pPVar3 + ((param_6 - param_7) * local_14 * 4 - (int)param_3) + (int)(param_2 + 2);
        pPVar7 = param_1 + 1 + (int)(pPVar3 + ((param_5 - param_7) * local_14 * 4 - (int)param_3));
        pPVar6 = pPVar3;
        do {
          fVar10 = (float)(&DAT_10012640)[(byte)pPVar7[1]];
          fVar8 = (float)(&DAT_10012640)[(byte)*pPVar7];
          fVar2 = (float)(&DAT_10012640)[(byte)pPVar7[-1]];
          fVar9 = fVar8 * 0.587 + fVar10 * 0.299 + fVar2 * 0.114;
          fVar11 = (fVar10 - fVar8 * 0.45973155) - fVar2 * 0.5402685;
          fVar10 = (fVar10 * 0.40535372 - fVar8) + fVar2 * 0.5946463;
          fVar9 = (fVar9 - (float)(&DAT_10012640)[(byte)*local_8]) * *(float *)&this->field_0xc +
                  fVar9;
          if (fVar9 <= 0.0) {
            fVar9 = 0.0;
          }
          else if (1.0 <= fVar9) {
            fVar9 = 1.0;
          }
          fVar8 = fVar11 * 0.56918883 + fVar9 + fVar10 * 0.32520178;
          uVar4 = (uint)ROUND(fVar8 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          pPVar6[2] = SUB41(uVar4,0);
          fVar8 = (fVar9 - fVar11 * 0.16174874) - fVar10 * 0.33848375;
          uVar4 = (uint)ROUND(fVar8 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          pPVar6[1] = SUB41(uVar4,0);
          fVar10 = (fVar9 - fVar11 * 0.66000843) + fVar10 * 0.88995284;
          uVar4 = (uint)ROUND(fVar10 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          local_8 = local_8 + 4;
          *pPVar6 = SUB41(uVar4,0);
          pPVar1 = pPVar7 + 2;
          pPVar7 = pPVar7 + 4;
          pPVar6[3] = *pPVar1;
          pPVar6 = pPVar6 + 4;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      local_14 = local_14 + 1;
      pPVar3 = pPVar3 + param_7 * 4;
    } while (local_14 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,1>
// Address: 101015f0   Size: 790 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelARGB8@2@$00@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelABGR16@1@0PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR16,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelABGR16
   const *,struct ImagingEngine::PixelABGR16 const *,struct ImagingEngine::PixelARGB8 *,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,1>
          (UnsharpMaskMiscEffect *this,PixelABGR16 *param_1,PixelABGR16 *param_2,PixelARGB8 *param_3
          ,SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,int param_7)

{
  float fVar1;
  uint uVar2;
  PixelARGB8 *pPVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_18;
  int local_14;
  PixelABGR16 *local_10;
  
  fVar1 = *(float *)&this->field_0x10;
  local_18 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    do {
      local_14 = *(int *)param_4 + -1;
      if (-1 < local_14) {
        pPVar3 = param_3;
        local_10 = param_1;
        do {
          fVar5 = (float)*(ushort *)(local_10 + 2) * 1.5259022e-05;
          fVar6 = (float)*(ushort *)local_10 * 1.5259022e-05;
          fVar4 = (float)*(ushort *)(local_10 + 4) * 1.5259022e-05;
          fVar8 = fVar5 * 0.587 + fVar6 * 0.299 + fVar4 * 0.114;
          fVar7 = (fVar6 * 0.40535372 - fVar5) + fVar4 * 0.5946463;
          fVar6 = (fVar6 - fVar5 * 0.45973155) - fVar4 * 0.5402685;
          fVar4 = fVar8 - (float)*(ushort *)(local_10 + ((int)param_2 - (int)param_1)) *
                          1.5259022e-05;
          fVar5 = ABS(fVar4);
          fVar4 = fVar4 * *(float *)&this->field_0xc;
          if (fVar5 < *(float *)&this->field_0x10) {
            fVar4 = fVar4 * fVar5 * (1.0 / fVar1);
          }
          fVar4 = fVar4 + fVar8;
          if (fVar4 <= 0.0) {
            fVar4 = 0.0;
          }
          else if (1.0 <= fVar4) {
            fVar4 = 1.0;
          }
          fVar5 = fVar6 * 0.56918883 + fVar4 + fVar7 * 0.32520178;
          uVar2 = (uint)ROUND(fVar5 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
          }
          pPVar3[2] = SUB41(uVar2,0);
          fVar5 = (fVar4 - fVar6 * 0.16174874) - fVar7 * 0.33848375;
          uVar2 = (uint)ROUND(fVar5 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
          }
          pPVar3[1] = SUB41(uVar2,0);
          fVar4 = (fVar4 - fVar6 * 0.66000843) + fVar7 * 0.88995284;
          uVar2 = (uint)ROUND(fVar4 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar4 <= 0.0) - 1);
          }
          *pPVar3 = SUB41(uVar2,0);
          pPVar3[3] = SUB41((*(ushort *)(local_10 + 6) + 0x80) / 0x101,0);
          pPVar3 = pPVar3 + 4;
          local_10 = local_10 + 8;
          local_14 = local_14 + -1;
        } while (-1 < local_14);
      }
      param_3 = param_3 + param_7 * 4;
      param_2 = param_2 + param_6 * 8;
      local_18 = local_18 + 1;
      param_1 = param_1 + param_5 * 8;
    } while (local_18 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,0>
// Address: 10101910   Size: 734 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelARGB8@2@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelABGR16@1@0PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR16,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelABGR16
   const *,struct ImagingEngine::PixelABGR16 const *,struct ImagingEngine::PixelARGB8 *,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8,0>
          (UnsharpMaskMiscEffect *this,PixelABGR16 *param_1,PixelABGR16 *param_2,PixelARGB8 *param_3
          ,SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,int param_7)

{
  PixelABGR16 *pPVar1;
  uint uVar2;
  PixelABGR16 *pPVar3;
  PixelARGB8 *pPVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_14;
  int local_10;
  
  local_14 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    do {
      local_10 = *(int *)param_4 + -1;
      if (-1 < local_10) {
        pPVar3 = param_1;
        pPVar4 = param_3;
        do {
          fVar8 = (float)*(ushort *)pPVar3 * 1.5259022e-05;
          fVar5 = (float)*(ushort *)(pPVar3 + 4) * 1.5259022e-05;
          fVar6 = (float)*(ushort *)(pPVar3 + 2) * 1.5259022e-05;
          fVar7 = fVar6 * 0.587 + fVar8 * 0.299 + fVar5 * 0.114;
          fVar9 = (fVar8 - fVar6 * 0.45973155) - fVar5 * 0.5402685;
          fVar5 = (fVar8 * 0.40535372 - fVar6) + fVar5 * 0.5946463;
          fVar7 = (fVar7 - (float)*(ushort *)(pPVar3 + ((int)param_2 - (int)param_1)) *
                           1.5259022e-05) * *(float *)&this->field_0xc + fVar7;
          if (fVar7 <= 0.0) {
            fVar7 = 0.0;
          }
          else if (1.0 <= fVar7) {
            fVar7 = 1.0;
          }
          fVar6 = fVar9 * 0.56918883 + fVar7 + fVar5 * 0.32520178;
          uVar2 = (uint)ROUND(fVar6 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          pPVar4[2] = SUB41(uVar2,0);
          fVar6 = (fVar7 - fVar9 * 0.16174874) - fVar5 * 0.33848375;
          uVar2 = (uint)ROUND(fVar6 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          pPVar4[1] = SUB41(uVar2,0);
          fVar5 = (fVar7 - fVar9 * 0.66000843) + fVar5 * 0.88995284;
          uVar2 = (uint)ROUND(fVar5 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
          }
          *pPVar4 = SUB41(uVar2,0);
          pPVar1 = pPVar3 + 6;
          pPVar3 = pPVar3 + 8;
          pPVar4[3] = SUB41((*(ushort *)pPVar1 + 0x80) / 0x101,0);
          pPVar4 = pPVar4 + 4;
          local_10 = local_10 + -1;
        } while (-1 < local_10);
      }
      local_14 = local_14 + 1;
      param_3 = param_3 + param_7 * 4;
      param_2 = param_2 + param_6 * 8;
      param_1 = param_1 + param_5 * 8;
    } while (local_14 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
// Address: 10101c00   Size: 748 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@0PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const
   &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
          (UnsharpMaskMiscEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          PixelARGB8 *param_3,SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,
          int param_7)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  PixelARGB8 *pPVar4;
  PixelABGR32F *pPVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_14;
  int local_10;
  
  fVar1 = *(float *)&this->field_0x10;
  local_14 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    do {
      local_10 = *(int *)param_4 + -1;
      if (-1 < local_10) {
        pPVar4 = param_3;
        pPVar5 = param_1;
        do {
          fVar7 = *(float *)(pPVar5 + 4);
          fVar9 = *(float *)pPVar5;
          fVar2 = *(float *)(pPVar5 + 8);
          fVar10 = fVar7 * 0.587 + fVar9 * 0.299 + fVar2 * 0.114;
          fVar8 = (fVar9 * 0.40535372 - fVar7) + fVar2 * 0.5946463;
          fVar6 = fVar10 - *(float *)(pPVar5 + ((int)param_2 - (int)param_1));
          fVar9 = (fVar9 - fVar7 * 0.45973155) - fVar2 * 0.5402685;
          fVar7 = ABS(fVar6);
          fVar6 = fVar6 * *(float *)&this->field_0xc;
          if (fVar7 < *(float *)&this->field_0x10) {
            fVar6 = fVar6 * fVar7 * (1.0 / fVar1);
          }
          fVar6 = fVar6 + fVar10;
          if (fVar6 <= 0.0) {
            fVar6 = 0.0;
          }
          else if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
          fVar7 = fVar9 * 0.56918883 + fVar6 + fVar8 * 0.32520178;
          uVar3 = (uint)ROUND(fVar7 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          pPVar4[2] = SUB41(uVar3,0);
          fVar7 = (fVar6 - fVar9 * 0.16174874) - fVar8 * 0.33848375;
          uVar3 = (uint)ROUND(fVar7 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          pPVar4[1] = SUB41(uVar3,0);
          fVar7 = (fVar6 - fVar9 * 0.66000843) + fVar8 * 0.88995284;
          uVar3 = (uint)ROUND(fVar7 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          *pPVar4 = SUB41(uVar3,0);
          uVar3 = (uint)ROUND(*(float *)(pPVar5 + 0xc) * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((*(float *)(pPVar5 + 0xc) <= 0.0) - 1);
          }
          pPVar4[3] = SUB41(uVar3,0);
          pPVar5 = pPVar5 + 0x10;
          pPVar4 = pPVar4 + 4;
          local_10 = local_10 + -1;
        } while (-1 < local_10);
      }
      param_3 = param_3 + param_7 * 4;
      param_2 = param_2 + param_6 * 0x10;
      local_14 = local_14 + 1;
      param_1 = param_1 + param_5 * 0x10;
    } while (local_14 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 10101f00   Size: 700 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@0PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::PixelARGB8 *,struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const
   &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
          (UnsharpMaskMiscEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          PixelARGB8 *param_3,SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,
          int param_7)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  PixelARGB8 *pPVar4;
  PixelABGR32F *pPVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_10;
  
  local_10 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    do {
      iVar3 = *(int *)param_4 + -1;
      if (-1 < iVar3) {
        pPVar4 = param_3;
        pPVar5 = param_1;
        do {
          fVar8 = *(float *)(pPVar5 + 4);
          fVar6 = *(float *)pPVar5;
          fVar1 = *(float *)(pPVar5 + 8);
          fVar7 = fVar8 * 0.587 + fVar6 * 0.299 + fVar1 * 0.114;
          fVar9 = (fVar6 - fVar8 * 0.45973155) - fVar1 * 0.5402685;
          fVar8 = (fVar6 * 0.40535372 - fVar8) + fVar1 * 0.5946463;
          fVar7 = (fVar7 - *(float *)(pPVar5 + ((int)param_2 - (int)param_1))) *
                  *(float *)&this->field_0xc + fVar7;
          if (fVar7 <= 0.0) {
            fVar7 = 0.0;
          }
          else if (1.0 <= fVar7) {
            fVar7 = 1.0;
          }
          fVar6 = fVar9 * 0.56918883 + fVar7 + fVar8 * 0.32520178;
          uVar2 = (uint)ROUND(fVar6 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          pPVar4[2] = SUB41(uVar2,0);
          fVar6 = (fVar7 - fVar9 * 0.16174874) - fVar8 * 0.33848375;
          uVar2 = (uint)ROUND(fVar6 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar6 <= 0.0) - 1);
          }
          pPVar4[1] = SUB41(uVar2,0);
          fVar8 = (fVar7 - fVar9 * 0.66000843) + fVar8 * 0.88995284;
          uVar2 = (uint)ROUND(fVar8 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          *pPVar4 = SUB41(uVar2,0);
          uVar2 = (uint)ROUND(*(float *)(pPVar5 + 0xc) * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((*(float *)(pPVar5 + 0xc) <= 0.0) - 1);
          }
          pPVar4[3] = SUB41(uVar2,0);
          pPVar5 = pPVar5 + 0x10;
          pPVar4 = pPVar4 + 4;
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
      }
      param_3 = param_3 + param_7 * 4;
      param_2 = param_2 + param_6 * 0x10;
      local_10 = local_10 + 1;
      param_1 = param_1 + param_5 * 0x10;
    } while (local_10 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 101021d0   Size: 624 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@0PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
          (UnsharpMaskMiscEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,PixelABGR32F *param_3
          ,SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,int param_7)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  PixelARGB8 *pPVar5;
  PixelABGR32F *pPVar6;
  PixelARGB8 *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_18;
  int local_10;
  PixelARGB8 *local_8;
  
  fVar2 = *(float *)&this->field_0x10;
  local_10 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    pPVar5 = param_1;
    do {
      local_18 = *(int *)param_4 + -1;
      if (-1 < local_18) {
        local_8 = pPVar5 + ((param_6 - param_5) * local_10 * 4 - (int)param_1) + (int)(param_2 + 2);
        pPVar6 = param_3;
        pPVar7 = pPVar5;
        do {
          fVar11 = (float)(&DAT_10012640)[(byte)pPVar7[2]];
          fVar3 = (float)(&DAT_10012640)[(byte)pPVar7[1]];
          fVar4 = (float)(&DAT_10012640)[(byte)*pPVar7];
          fVar12 = fVar3 * 0.587 + fVar11 * 0.299 + fVar4 * 0.114;
          fVar8 = fVar12 - (float)(&DAT_10012640)[(byte)*local_8];
          fVar10 = (fVar11 * 0.40535372 - fVar3) + fVar4 * 0.5946463;
          fVar9 = ABS(fVar8);
          fVar8 = fVar8 * *(float *)&this->field_0xc;
          fVar11 = (fVar11 - fVar3 * 0.45973155) - fVar4 * 0.5402685;
          if (fVar9 < *(float *)&this->field_0x10) {
            fVar8 = fVar8 * fVar9 * (1.0 / fVar2);
          }
          fVar8 = fVar8 + fVar12;
          if (fVar8 <= 0.0) {
            fVar8 = 0.0;
          }
          else if (1.0 <= fVar8) {
            fVar8 = 1.0;
          }
          local_8 = local_8 + 4;
          *(float *)pPVar6 = fVar11 * 0.56918883 + fVar8 + fVar10 * 0.32520178;
          *(float *)(pPVar6 + 4) = (fVar8 - fVar11 * 0.16174874) - fVar10 * 0.33848375;
          *(float *)(pPVar6 + 8) = (fVar8 - fVar11 * 0.66000843) + fVar10 * 0.88995284;
          pPVar1 = pPVar7 + 3;
          pPVar7 = pPVar7 + 4;
          *(undefined4 *)(pPVar6 + 0xc) = (&DAT_10012640)[(byte)*pPVar1];
          pPVar6 = pPVar6 + 0x10;
          local_18 = local_18 + -1;
        } while (-1 < local_18);
      }
      local_10 = local_10 + 1;
      pPVar5 = pPVar5 + param_5 * 4;
      param_3 = param_3 + param_7 * 0x10;
    } while (local_10 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
// Address: 10102450   Size: 592 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelARGB8@1@0PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 const *,struct ImagingEngine::PixelABGR32F *,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
          (UnsharpMaskMiscEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,PixelABGR32F *param_3
          ,SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,int param_7)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float fVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  PixelARGB8 *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_10;
  PixelARGB8 *local_8;
  
  local_10 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    pPVar4 = param_1;
    do {
      iVar5 = *(int *)param_4 + -1;
      if (-1 < iVar5) {
        local_8 = pPVar4 + ((param_6 - param_5) * local_10 * 4 - (int)param_1) + (int)(param_2 + 2);
        pPVar6 = param_3;
        pPVar7 = pPVar4;
        do {
          fVar10 = (float)(&DAT_10012640)[(byte)pPVar7[2]];
          fVar2 = (float)(&DAT_10012640)[(byte)pPVar7[1]];
          fVar3 = (float)(&DAT_10012640)[(byte)*pPVar7];
          fVar8 = fVar2 * 0.587 + fVar10 * 0.299 + fVar3 * 0.114;
          fVar9 = (fVar10 * 0.40535372 - fVar2) + fVar3 * 0.5946463;
          fVar10 = (fVar10 - fVar2 * 0.45973155) - fVar3 * 0.5402685;
          fVar8 = (fVar8 - (float)(&DAT_10012640)[(byte)*local_8]) * *(float *)&this->field_0xc +
                  fVar8;
          if (fVar8 <= 0.0) {
            fVar8 = 0.0;
          }
          else if (1.0 <= fVar8) {
            fVar8 = 1.0;
          }
          local_8 = local_8 + 4;
          *(float *)pPVar6 = fVar10 * 0.56918883 + fVar8 + fVar9 * 0.32520178;
          *(float *)(pPVar6 + 4) = (fVar8 - fVar10 * 0.16174874) - fVar9 * 0.33848375;
          *(float *)(pPVar6 + 8) = (fVar8 - fVar10 * 0.66000843) + fVar9 * 0.88995284;
          pPVar1 = pPVar7 + 3;
          pPVar7 = pPVar7 + 4;
          *(undefined4 *)(pPVar6 + 0xc) = (&DAT_10012640)[(byte)*pPVar1];
          pPVar6 = pPVar6 + 0x10;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      local_10 = local_10 + 1;
      pPVar4 = pPVar4 + param_5 * 4;
      param_3 = param_3 + param_7 * 0x10;
    } while (local_10 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,1>
// Address: 101026b0   Size: 623 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelABGR32F@2@$00@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelABGR16@1@0PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR16,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR16 const *,struct ImagingEngine::PixelABGR16 const *,struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes>
   const &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,1>
          (UnsharpMaskMiscEffect *this,PixelABGR16 *param_1,PixelABGR16 *param_2,
          PixelABGR32F *param_3,SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,
          int param_7)

{
  PixelABGR16 *pPVar1;
  float fVar2;
  PixelABGR32F *pPVar3;
  PixelABGR16 *pPVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_10;
  int local_8;
  
  fVar2 = *(float *)&this->field_0x10;
  local_10 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    do {
      local_8 = *(int *)param_4 + -1;
      if (-1 < local_8) {
        pPVar3 = param_3;
        pPVar4 = param_1;
        do {
          fVar7 = (float)*(ushort *)pPVar4 * 1.5259022e-05;
          fVar6 = (float)*(ushort *)(pPVar4 + 2) * 1.5259022e-05;
          fVar5 = (float)*(ushort *)(pPVar4 + 4) * 1.5259022e-05;
          fVar9 = fVar6 * 0.587 + fVar7 * 0.299 + fVar5 * 0.114;
          fVar8 = (fVar7 - fVar6 * 0.45973155) - fVar5 * 0.5402685;
          fVar7 = (fVar7 * 0.40535372 - fVar6) + fVar5 * 0.5946463;
          fVar5 = fVar9 - (float)*(ushort *)(pPVar4 + ((int)param_2 - (int)param_1)) * 1.5259022e-05
          ;
          fVar6 = ABS(fVar5);
          fVar5 = fVar5 * *(float *)&this->field_0xc;
          if (fVar6 < *(float *)&this->field_0x10) {
            fVar5 = fVar5 * fVar6 * (1.0 / fVar2);
          }
          fVar5 = fVar5 + fVar9;
          if (fVar5 <= 0.0) {
            fVar5 = 0.0;
          }
          else if (1.0 <= fVar5) {
            fVar5 = 1.0;
          }
          *(float *)pPVar3 = fVar8 * 0.56918883 + fVar5 + fVar7 * 0.32520178;
          *(float *)(pPVar3 + 4) = (fVar5 - fVar8 * 0.16174874) - fVar7 * 0.33848375;
          *(float *)(pPVar3 + 8) = (fVar5 - fVar8 * 0.66000843) + fVar7 * 0.88995284;
          pPVar1 = pPVar4 + 6;
          pPVar4 = pPVar4 + 8;
          *(float *)(pPVar3 + 0xc) = (float)*(ushort *)pPVar1 * 1.5259022e-05;
          pPVar3 = pPVar3 + 0x10;
          local_8 = local_8 + -1;
        } while (-1 < local_8);
      }
      param_3 = param_3 + param_7 * 0x10;
      param_2 = param_2 + param_6 * 8;
      local_10 = local_10 + 1;
      param_1 = param_1 + param_5 * 8;
    } while (local_10 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,0>
// Address: 10102930   Size: 563 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelABGR32F@2@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelABGR16@1@0PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR16,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR16 const *,struct ImagingEngine::PixelABGR16 const *,struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes>
   const &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F,0>
          (UnsharpMaskMiscEffect *this,PixelABGR16 *param_1,PixelABGR16 *param_2,
          PixelABGR32F *param_3,SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,
          int param_7)

{
  PixelABGR16 *pPVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  PixelABGR16 *pPVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_10;
  
  local_10 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    do {
      iVar2 = *(int *)param_4 + -1;
      if (-1 < iVar2) {
        pPVar3 = param_3;
        pPVar4 = param_1;
        do {
          fVar6 = (float)*(ushort *)(pPVar4 + 2) * 1.5259022e-05;
          fVar8 = (float)*(ushort *)pPVar4 * 1.5259022e-05;
          fVar5 = (float)*(ushort *)(pPVar4 + 4) * 1.5259022e-05;
          fVar7 = fVar6 * 0.587 + fVar8 * 0.299 + fVar5 * 0.114;
          fVar9 = (fVar8 * 0.40535372 - fVar6) + fVar5 * 0.5946463;
          fVar5 = (fVar8 - fVar6 * 0.45973155) - fVar5 * 0.5402685;
          fVar7 = (fVar7 - (float)*(ushort *)(pPVar4 + ((int)param_2 - (int)param_1)) *
                           1.5259022e-05) * *(float *)&this->field_0xc + fVar7;
          if (fVar7 <= 0.0) {
            fVar7 = 0.0;
          }
          else if (1.0 <= fVar7) {
            fVar7 = 1.0;
          }
          *(float *)pPVar3 = fVar5 * 0.56918883 + fVar7 + fVar9 * 0.32520178;
          *(float *)(pPVar3 + 4) = (fVar7 - fVar5 * 0.16174874) - fVar9 * 0.33848375;
          *(float *)(pPVar3 + 8) = (fVar7 - fVar5 * 0.66000843) + fVar9 * 0.88995284;
          pPVar1 = pPVar4 + 6;
          pPVar4 = pPVar4 + 8;
          *(float *)(pPVar3 + 0xc) = (float)*(ushort *)pPVar1 * 1.5259022e-05;
          pPVar3 = pPVar3 + 0x10;
          iVar2 = iVar2 + -1;
        } while (-1 < iVar2);
      }
      param_3 = param_3 + param_7 * 0x10;
      param_2 = param_2 + param_6 * 8;
      local_10 = local_10 + 1;
      param_1 = param_1 + param_5 * 8;
    } while (local_10 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 10102b70   Size: 558 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@U12@$00@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@0PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes>
   const &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
          (UnsharpMaskMiscEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          PixelABGR32F *param_3,SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,
          int param_7)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
  PixelABGR32F *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_10;
  int local_8;
  
  fVar2 = *(float *)&this->field_0x10;
  local_10 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    pPVar7 = param_3;
    do {
      local_8 = *(int *)param_4 + -1;
      if (-1 < local_8) {
        pPVar6 = param_1 + 8 +
                 (int)(pPVar7 + ((param_5 - param_7) * local_10 * 0x10 - (int)param_3));
        pPVar5 = pPVar7;
        do {
          fVar11 = *(float *)(pPVar6 + -4);
          fVar3 = *(float *)(pPVar6 + -8);
          fVar4 = *(float *)pPVar6;
          fVar12 = fVar11 * 0.587 + fVar3 * 0.299 + fVar4 * 0.114;
          fVar8 = fVar12 - *(float *)(pPVar5 + ((int)param_2 - (int)pPVar7));
          fVar10 = (fVar3 * 0.40535372 - fVar11) + fVar4 * 0.5946463;
          fVar9 = ABS(fVar8);
          fVar8 = fVar8 * *(float *)&this->field_0xc;
          fVar11 = (fVar3 - fVar11 * 0.45973155) - fVar4 * 0.5402685;
          if (fVar9 < *(float *)&this->field_0x10) {
            fVar8 = fVar8 * fVar9 * (1.0 / fVar2);
          }
          fVar8 = fVar8 + fVar12;
          if (fVar8 <= 0.0) {
            fVar8 = 0.0;
          }
          else if (1.0 <= fVar8) {
            fVar8 = 1.0;
          }
          *(float *)pPVar5 = fVar11 * 0.56918883 + fVar8 + fVar10 * 0.32520178;
          *(float *)(pPVar5 + 4) = (fVar8 - fVar11 * 0.16174874) - fVar10 * 0.33848375;
          *(float *)(pPVar5 + 8) = (fVar8 - fVar11 * 0.66000843) + fVar10 * 0.88995284;
          pPVar1 = pPVar6 + 4;
          pPVar6 = pPVar6 + 0x10;
          *(float *)(pPVar5 + 0xc) = *(float *)pPVar1;
          pPVar5 = pPVar5 + 0x10;
          local_8 = local_8 + -1;
        } while (-1 < local_8);
      }
      param_2 = param_2 + param_6 * 0x10;
      local_10 = local_10 + 1;
      pPVar7 = pPVar7 + param_7 * 0x10;
    } while (local_10 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 10102db0   Size: 512 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@U12@$0A@@UnsharpMaskMiscEffect@ImagingEngine@@IAEXPBUPixelABGR32F@1@0PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HHH@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::UnsharpMaskMiscEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes>
   const &,int,int,int) */

void __thiscall
ImagingEngine::UnsharpMaskMiscEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
          (UnsharpMaskMiscEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          PixelABGR32F *param_3,SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6,
          int param_7)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
  PixelABGR32F *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_10;
  
  local_10 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    pPVar7 = param_3;
    do {
      iVar4 = *(int *)param_4 + -1;
      if (-1 < iVar4) {
        pPVar6 = param_1 + 8 +
                 (int)(pPVar7 + ((param_5 - param_7) * local_10 * 0x10 - (int)param_3));
        pPVar5 = pPVar7;
        do {
          fVar10 = *(float *)(pPVar6 + -8);
          fVar2 = *(float *)(pPVar6 + -4);
          fVar3 = *(float *)pPVar6;
          fVar8 = fVar2 * 0.587 + fVar10 * 0.299 + fVar3 * 0.114;
          fVar9 = (fVar10 * 0.40535372 - fVar2) + fVar3 * 0.5946463;
          fVar10 = (fVar10 - fVar2 * 0.45973155) - fVar3 * 0.5402685;
          fVar8 = (fVar8 - *(float *)(pPVar5 + ((int)param_2 - (int)pPVar7))) *
                  *(float *)&this->field_0xc + fVar8;
          if (fVar8 <= 0.0) {
            fVar8 = 0.0;
          }
          else if (1.0 <= fVar8) {
            fVar8 = 1.0;
          }
          *(float *)pPVar5 = fVar10 * 0.56918883 + fVar8 + fVar9 * 0.32520178;
          *(float *)(pPVar5 + 4) = (fVar8 - fVar10 * 0.16174874) - fVar9 * 0.33848375;
          *(float *)(pPVar5 + 8) = (fVar8 - fVar10 * 0.66000843) + fVar9 * 0.88995284;
          pPVar1 = pPVar6 + 4;
          pPVar6 = pPVar6 + 0x10;
          *(float *)(pPVar5 + 0xc) = *(float *)pPVar1;
          pPVar5 = pPVar5 + 0x10;
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      local_10 = local_10 + 1;
      pPVar7 = pPVar7 + param_7 * 0x10;
      param_2 = param_2 + param_6 * 0x10;
    } while (local_10 < *(int *)(param_4 + 4));
  }
  return;
}

