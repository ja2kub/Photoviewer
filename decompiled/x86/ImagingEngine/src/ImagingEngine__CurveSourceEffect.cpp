// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CurveSourceEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::CurveSourceEffect::`vector_deleting_destructor'
// Address: 100c4990   Size: 76 bytes
// Mangled: ??_ECurveSourceEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CurveSourceEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CurveSourceEffect::_vector_deleting_destructor_(CurveSourceEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  CurveSourceEffect_vtbl *pCVar1;
  
  this->vftable = (CurveSourceEffect_vtbl *)&_vftable_;
  pCVar1 = this[3].vftable;
  if (pCVar1 != (CurveSourceEffect_vtbl *)0x0) {
    this_00 = *(CNodeVariable **)((int)pCVar1->__o__purecall + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pCVar1);
    this[3].vftable = (CurveSourceEffect_vtbl *)0x0;
  }
  this->vftable = (CurveSourceEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CurveSourceEffect::PreProcess
// Address: 100ff920   Size: 307 bytes
// Mangled: ?PreProcess@CurveSourceEffect@ImagingEngine@@AAE_NABUViewContext@2@PAUSourceContext@2@PAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::CurveSourceEffect::PreProcess(struct
   ImagingEngine::ViewContext const &,struct ImagingEngine::SourceContext *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> *,class ImagingEngine::ImageBuffer * *)
    */

bool __thiscall
ImagingEngine::CurveSourceEffect::PreProcess
          (CurveSourceEffect *this,ViewContext *param_1,SourceContext *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,ImageBuffer **param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  RectT<ImagingEngine::IntegerTypes> local_20;
  
  *param_4 = (ImageBuffer *)0x0;
  fVar2 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0x10);
  fVar1 = fVar2;
  if (*(float *)param_1 <= fVar2) {
    fVar1 = *(float *)param_1;
  }
  fVar6 = *(float *)(param_1 + 0xc);
  fVar5 = *(float *)(param_1 + 0x14);
  if (fVar2 <= *(float *)param_1) {
    fVar2 = *(float *)param_1;
  }
  fVar3 = fVar4;
  if (fVar1 <= fVar4) {
    fVar3 = fVar1;
  }
  if (fVar4 <= fVar2) {
    fVar4 = fVar2;
  }
  local_30 = *(float *)(param_1 + 0x18);
  if (fVar3 <= *(float *)(param_1 + 0x18)) {
    local_30 = fVar3;
  }
  local_28 = *(float *)(param_1 + 0x18);
  if (*(float *)(param_1 + 0x18) <= fVar4) {
    local_28 = fVar4;
  }
  fVar2 = fVar6;
  if (*(float *)(param_1 + 4) <= fVar6) {
    fVar2 = *(float *)(param_1 + 4);
  }
  if (fVar6 <= *(float *)(param_1 + 4)) {
    fVar6 = *(float *)(param_1 + 4);
  }
  fVar4 = fVar5;
  if (fVar2 <= fVar5) {
    fVar4 = fVar2;
  }
  if (fVar5 <= fVar6) {
    fVar5 = fVar6;
  }
  local_2c = *(float *)(param_1 + 0x1c);
  if (fVar4 <= *(float *)(param_1 + 0x1c)) {
    local_2c = fVar4;
  }
  local_24 = *(float *)(param_1 + 0x1c);
  if (*(float *)(param_1 + 0x1c) <= fVar5) {
    local_24 = fVar5;
  }
  if ((((-2.1474836e+09 <= local_30) && (local_28 <= 2.1474836e+09)) && (-2.1474836e+09 <= local_2c)
      ) && (local_24 <= 2.1474836e+09)) {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              (&local_20,(RectF *)&local_30);
    *(undefined4 *)param_3->pad_0x0 = local_20.pad_0x0._0_4_;
    *(undefined4 *)(param_3->pad_0x0 + 4) = local_20.pad_0x0._4_4_;
    *(undefined4 *)&param_3->field_0x8 = (undefined4)local_20.field_0x8;
    *(undefined4 *)((int)&param_3->field_0x8 + 4) = local_20.field_0x8._4_4_;
    if ((*(int *)param_3->pad_0x0 < *(int *)&param_3->field_0x8) &&
       (*(int *)(param_3->pad_0x0 + 4) < *(int *)((int)&param_3->field_0x8 + 4))) {
      *(undefined4 *)(param_2->pad_0x0 + 4) = 0;
      *(undefined4 *)&param_2->field_0x8 = 0;
      *(undefined4 *)((int)&param_2->field_0x8 + 4) = 0;
      param_2->pad_0x0[0] = 1;
      return false;
    }
    return true;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::CurveSourceEffect::HardwareRender
// Address: 100ffa60   Size: 656 bytes
// Mangled: ?HardwareRender@CurveSourceEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::CurveSourceEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::CurveSourceEffect::HardwareRender
          (CurveSourceEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int iVar1;
  CNodeVariable *pCVar2;
  CurveSourceEffect_vtbl *pCVar3;
  bool bVar4;
  ImagingDevice *pIVar5;
  undefined4 *puVar6;
  CurveSourceEffect *extraout_ECX;
  CurveSourceEffect *this_00;
  VertexBuffer **unaff_EDI;
  undefined4 uVar7;
  RectT<ImagingEngine::IntegerTypes> *pRVar8;
  ImageBuffer **ppIVar9;
  ImageBuffer *pIVar10;
  VertexBuffer *pVVar11;
  ImageBuffer *pIVar12;
  RectT<ImagingEngine::IntegerTypes> local_a0;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  ImageBuffer *local_18;
  VertexBuffer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5c45;
  local_10 = ExceptionList;
  pIVar5 = (ImagingDevice *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  this_00 = this;
  if (param_3 != 1) goto LAB_100ffb02;
  iVar1 = *(int *)((int)&param_1->field_0x10 + 4);
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (iVar1 != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + iVar1 * 0xc);
    if ((iVar1 == -1) ||
       (puVar6 = *(undefined4 **)
                  (*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                            field_0x4 + 4 + iVar1 * 0xc), puVar6 == (undefined4 *)0x0))
    goto LAB_100ffac8;
  }
  else {
LAB_100ffac8:
    puVar6 = *(undefined4 **)
              ((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x10 +
              4);
  }
  bVar4 = Device::IsFormatSupportedInHardware((Device *)*puVar6,3);
  if (!bVar4) {
    pCVar2 = this->vftable->SoftwareRender;
    uVar7 = 3;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(param_1,param_2,uVar7,param_4,param_5,param_6);
    ExceptionList = local_10;
    return true;
  }
  param_3 = 3;
  this_00 = extraout_ECX;
LAB_100ffb02:
  pRVar8 = &local_a0;
  ppIVar9 = param_6;
  bVar4 = PreProcess(this_00,param_2,param_5,pRVar8,param_6);
  if (!bVar4) {
    pCVar3 = this[3].vftable;
    if (pCVar3 == (CurveSourceEffect_vtbl *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    if (*(char *)&pCVar3->GetInputCount == '\0') {
      DXEffect::Load((DXEffect *)&pCVar3->__o__purecall_0x8,&kabCurveSourceEffectFx,0x16c,
                     (DXEffectCompilerMacro *)pRVar8,(ulong)ppIVar9);
      *(undefined1 *)&pCVar3->GetInputCount = 1;
      Shader::SetTechnique((Shader *)this[3].vftable,(ushort *)L"CurveSourceEffect");
    }
    local_18 = (ImageBuffer *)0x0;
    local_8 = 0;
    BufferSource::CreateBuffer(param_1,&local_a0,param_3,&local_18);
    local_20 = 0xba008081;
    local_48 = 0xba008081;
    local_84 = 0xba008081;
    local_44 = 0;
    local_6c = 0;
    local_80 = 0;
    local_34 = 0x3f802020;
    local_5c = 0x3f802020;
    local_70 = 0x3f802020;
    local_1c = 0x3f800000;
    local_30 = 0x3f800000;
    local_58 = 0x3f800000;
    local_2c = 0xbf800000;
    local_54 = 0xbf800000;
    local_90 = 0xbf800000;
    local_50 = 0x3f800000;
    local_78 = 0x3f800000;
    local_8c = 0x3f800000;
    local_40 = 0x3f800000;
    local_68 = 0x3f800000;
    local_7c = 0x3f800000;
    local_28 = 0xbf800000;
    local_3c = 0xbf800000;
    local_64 = 0xbf800000;
    local_24 = 0x3f800000;
    local_38 = 0x3f800000;
    local_4c = 0x3f800000;
    local_60 = 0x3f800000;
    local_74 = 0x3f800000;
    local_88 = 0x3f800000;
    local_14 = (VertexBuffer *)0x0;
    local_8 = CONCAT31(local_8._1_3_,1);
    VertexBuffer::Create(pIVar5,unaff_EDI);
    pVVar11 = local_14;
    VertexBuffer::SetVertexData(local_14,1,&local_90,6);
    pIVar12 = local_18;
    Shader::Render((Shader *)this[3].vftable,local_18,pVVar11,(RenderInputInternal *)0x0,0);
    *param_6 = pIVar12;
    if (pIVar12 != (ImageBuffer *)0x0) {
      pCVar2 = pIVar12->vftable->__o__purecall_0x4;
      pIVar10 = pIVar12;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar10);
    }
    if (pVVar11 != (VertexBuffer *)0x0) {
      pCVar2 = pVVar11->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pVVar11);
    }
    if (pIVar12 != (ImageBuffer *)0x0) {
      pCVar2 = pIVar12->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar12);
    }
  }
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// ImagingEngine::CurveSourceEffect::SoftwareRender
// Address: 100ffd00   Size: 602 bytes
// Mangled: ?SoftwareRender@CurveSourceEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CurveSourceEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::CurveSourceEffect::SoftwareRender
          (CurveSourceEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  uint uVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  SystemImageWriter_vtbl *pSVar7;
  ImageBuffer **unaff_EDI;
  int iVar8;
  void *pvVar9;
  undefined1 this_00 [4];
  undefined1 auVar10 [4];
  RectT<ImagingEngine::IntegerTypes> local_28;
  ImageBuffer *local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5c95;
  local_10 = ExceptionList;
  puVar5 = (undefined1 *)(___security_cookie ^ (uint)(local_14 + 0x10));
  ExceptionList = &local_10;
  bVar4 = PreProcess(this,param_2,param_5,&local_28,param_6);
  if (!bVar4) {
    local_18 = (ImageBuffer *)0x0;
    local_14 = (undefined1  [4])0x0;
    local_8 = 1;
    ImageBuffer::Create(-(uint)(param_3 != 0) & 3,(RectT<ImagingEngine::IntegerTypes> *)local_14,
                        (PixelFormat)puVar5,unaff_EDI);
    this_00 = local_14;
    local_18 = (ImageBuffer *)local_14;
    if (local_14 != (undefined1  [4])0x0) {
      pCVar3 = (*(ImageBuffer_vtbl **)local_14)->__o__purecall_0x4;
      auVar10 = local_14;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(auVar10);
      pCVar3 = (*(ImageBuffer_vtbl **)this_00)->__o__purecall_0x8;
      auVar10 = this_00;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(auVar10);
    }
    local_14 = (undefined1  [4])0x0;
    if (param_3 == 0) {
      local_8 = CONCAT31(local_8._1_3_,2);
      local_28.pad_0x0._0_4_ = 0;
      local_28.pad_0x0._4_4_ = 0;
      local_28.field_0x8._0_4_ = 0x7fb;
      local_28.field_0x8._4_4_ = 1;
      ImageBuffer::GetSystemImageWriter
                ((ImageBuffer *)this_00,&local_28,(SystemImageWriter **)local_14);
      iVar8 = -1;
      pSVar7 = ((SystemImageWriter *)((int)local_14 + 0x10))->vftable;
      do {
        uVar1 = iVar8 + 4;
        iVar8 = iVar8 + 1;
        uVar6 = (undefined1)(uVar1 >> 3);
        *(undefined1 *)((int)&pSVar7->__o__purecall + 2) = uVar6;
        *(undefined1 *)&pSVar7->__o__purecall = uVar6;
        *(undefined1 *)((int)&pSVar7->__o__purecall + 1) = uVar6;
        *(undefined1 *)((int)&pSVar7->__o__purecall + 3) = uVar6;
        pSVar7 = (SystemImageWriter_vtbl *)&pSVar7->__o__purecall_0x4;
      } while (iVar8 < 0x7fa);
    }
    else {
      local_8 = CONCAT31(local_8._1_3_,3);
      local_28.pad_0x0._0_4_ = 0;
      local_28.pad_0x0._4_4_ = 0;
      local_28.field_0x8._0_4_ = 0x7fb;
      local_28.field_0x8._4_4_ = 1;
      ImageBuffer::GetSystemImageWriter
                ((ImageBuffer *)this_00,&local_28,(SystemImageWriter **)local_14);
      pSVar7 = ((SystemImageWriter *)((int)local_14 + 0x10))->vftable;
      iVar8 = 1;
      do {
        pvVar9 = (void *)((float)(iVar8 + -2) * 0.0004901961);
        pSVar7->__o__purecall = pvVar9;
        pSVar7->__o__purecall_0x4 = pvVar9;
        pSVar7->__o__purecall_0x8 = pvVar9;
        pSVar7->__o__purecall_0xc = pvVar9;
        pvVar9 = (void *)((float)(iVar8 + -1) * 0.0004901961);
        pSVar7->_vector_deleting_destructor_ = pvVar9;
        pSVar7[1].__o__purecall = pvVar9;
        pSVar7[1].__o__purecall_0x4 = pvVar9;
        pSVar7[1].__o__purecall_0x8 = pvVar9;
        pvVar9 = (void *)((float)iVar8 * 0.0004901961);
        pSVar7[1].__o__purecall_0xc = pvVar9;
        pSVar7[1]._vector_deleting_destructor_ = pvVar9;
        pSVar7[2].__o__purecall = pvVar9;
        pSVar7[2].__o__purecall_0x4 = pvVar9;
        pvVar9 = (void *)((float)(iVar8 + 1) * 0.0004901961);
        pSVar7[2].__o__purecall_0x8 = pvVar9;
        pSVar7[2].__o__purecall_0xc = pvVar9;
        pSVar7[2]._vector_deleting_destructor_ = pvVar9;
        pSVar7[3].__o__purecall = pvVar9;
        pvVar9 = (void *)((float)(iVar8 + 2) * 0.0004901961);
        pSVar7[3].__o__purecall_0x4 = pvVar9;
        pSVar7[3].__o__purecall_0x8 = pvVar9;
        pSVar7[3].__o__purecall_0xc = pvVar9;
        pSVar7[3]._vector_deleting_destructor_ = pvVar9;
        pvVar9 = (void *)((float)(iVar8 + 3) * 0.0004901961);
        pSVar7[4].__o__purecall = pvVar9;
        pSVar7[4].__o__purecall_0x4 = pvVar9;
        pSVar7[4].__o__purecall_0x8 = pvVar9;
        pSVar7[4].__o__purecall_0xc = pvVar9;
        pvVar9 = (void *)((float)(iVar8 + 4) * 0.0004901961);
        pSVar7[4]._vector_deleting_destructor_ = pvVar9;
        pSVar7[5].__o__purecall = pvVar9;
        pSVar7[5].__o__purecall_0x4 = pvVar9;
        pSVar7[5].__o__purecall_0x8 = pvVar9;
        pvVar9 = (void *)((float)(iVar8 + 5) * 0.0004901961);
        pSVar7[5].__o__purecall_0xc = pvVar9;
        pSVar7[5]._vector_deleting_destructor_ = pvVar9;
        pSVar7[6].__o__purecall = pvVar9;
        pSVar7[6].__o__purecall_0x4 = pvVar9;
        iVar2 = iVar8 + 7;
        pvVar9 = (void *)((float)(iVar8 + 6) * 0.0004901961);
        pSVar7[6].__o__purecall_0x8 = pvVar9;
        pSVar7[6].__o__purecall_0xc = pvVar9;
        pSVar7[6]._vector_deleting_destructor_ = pvVar9;
        pSVar7[7].__o__purecall = pvVar9;
        pSVar7 = (SystemImageWriter_vtbl *)&pSVar7[7].__o__purecall_0x4;
        iVar8 = iVar8 + 9;
      } while (iVar2 < 0x7fa);
    }
    pCVar3 = (*(SystemImageWriter_vtbl **)local_14)->__o__purecall_0x8;
    auVar10 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(auVar10);
    *param_6 = (ImageBuffer *)this_00;
    if (this_00 != (undefined1  [4])0x0) {
      pCVar3 = (*(ImageBuffer_vtbl **)this_00)->__o__purecall_0x4;
      auVar10 = this_00;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(auVar10);
      pCVar3 = (*(ImageBuffer_vtbl **)this_00)->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(this_00);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CurveSourceEffect::GetBounds
// Address: 100fff60   Size: 133 bytes
// Mangled: ?GetBounds@CurveSourceEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CurveSourceEffect::GetBounds(class
   ImagingEngine::BufferSource const *,enum API::BoundsType,struct ImagingEngine::Quadrilateral
   *)const  */

void __thiscall
ImagingEngine::CurveSourceEffect::GetBounds
          (CurveSourceEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  RectT<ImagingEngine::IntegerTypes> *this_00;
  int iVar1;
  RectT<ImagingEngine::IntegerTypes> local_34 [2];
  undefined1 local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5cc0;
  local_10 = ExceptionList;
  local_14 = (undefined1  [4])(___security_cookie ^ (uint)(local_34 + 3));
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = local_34;
  iVar1 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(this_00);
    this_00 = (RectT<ImagingEngine::IntegerTypes> *)&this_00->field_0x8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)param_3->pad_0x0 = 0;
  *(undefined4 *)(param_3->pad_0x0 + 4) = 0;
  *(undefined4 *)&param_3->field_0x8 = 0x44ff6000;
  *(undefined4 *)((int)&param_3->field_0x8 + 4) = 0;
  *(undefined4 *)&param_3->field_0x10 = 0x44ff6000;
  *(undefined4 *)((int)&param_3->field_0x10 + 4) = 0x3f800000;
  *(undefined4 *)&param_3->field_0x18 = 0;
  *(undefined4 *)((int)&param_3->field_0x18 + 4) = 0x3f800000;
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (uint)(local_34 + 3));
  return;
}

