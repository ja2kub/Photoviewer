// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorFillEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorFillEffect::GetBounds
// Address: 10051660   Size: 67 bytes
// Mangled: ?GetBounds@ColorFillEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorFillEffect::GetBounds(class
   ImagingEngine::BufferSource const *,enum API::BoundsType,struct ImagingEngine::Quadrilateral
   *)const  */

void __thiscall
ImagingEngine::ColorFillEffect::GetBounds
          (ColorFillEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  *(undefined4 *)param_3->pad_0x0 = 0;
  *(undefined4 *)(param_3->pad_0x0 + 4) = 0;
  *(undefined4 *)&param_3->field_0x8 = 0;
  *(undefined4 *)((int)&param_3->field_0x8 + 4) = 0;
  *(undefined4 *)&param_3->field_0x10 = 0;
  *(undefined4 *)((int)&param_3->field_0x10 + 4) = 0;
  *(undefined4 *)&param_3->field_0x18 = 0;
  *(undefined4 *)((int)&param_3->field_0x18 + 4) = 0;
  return;
}

// ==========================================================================
// ImagingEngine::ColorFillEffect::GetTransformCapabilities
// Address: 100a4b80   Size: 18 bytes
// Mangled: ?GetTransformCapabilities@ColorFillEffect@ImagingEngine@@UAEXPAK@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorFillEffect::GetTransformCapabilities(unsigned
   long *) */

void __thiscall
ImagingEngine::ColorFillEffect::GetTransformCapabilities(ColorFillEffect *this,ulong *param_1)

{
  *param_1 = 0xff;
  return;
}

// ==========================================================================
// ImagingEngine::ColorFillEffect::`vector_deleting_destructor'
// Address: 100e2e90   Size: 68 bytes
// Mangled: ??_EColorFillEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ColorFillEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ColorFillEffect::_vector_deleting_destructor_(ColorFillEffect *this,uint param_1)

{
  this->vftable = (ColorFillEffect_vtbl *)&_vftable_;
  if (*(void **)&this->field_0x28 != (void *)0x0) {
    BasePrivate::Delete(*(void **)&this->field_0x28);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  this->vftable = (ColorFillEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x2c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorFillEffect::Create
// Address: 100e2f80   Size: 217 bytes
// Mangled: ?Create@ColorFillEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::ColorFillEffect::Create(class
   ImagingEngine::ColorFillEffect * *) */

void ImagingEngine::ColorFillEffect::Create(ColorFillEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate::New(0x38,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[10] = 0;
  piVar2[1] = 0;
  piVar2[3] = 0x3f800000;
  piVar2[4] = 0x3f800000;
  piVar2[5] = 0x3f800000;
  piVar2[6] = 0x3f800000;
  piVar2[7] = 0;
  piVar2[8] = 0;
  piVar2[9] = 0;
  piVar2[0xb] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[0xc] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__ColorFillEffect__;
  piVar2[0xb] = (int)&NativeObject<ImagingEngine::ColorFillEffect,Base::RefCountBase>::
                      _vftable__for__Base__RefCountBase__;
  piVar2[0xd] = 0;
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
// ImagingEngine::ColorFillEffect::CopyParameters
// Address: 100e3060   Size: 108 bytes
// Mangled: ?CopyParameters@ColorFillEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorFillEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::ColorFillEffect::CopyParameters(ColorFillEffect *this,IEffectNative *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *pvVar6;
  
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)&this->field_0xc = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)&this->field_0x10 = uVar2;
  *(undefined4 *)((int)&this->field_0x10 + 4) = uVar3;
  *(undefined4 *)&this->field_0x18 = uVar4;
  *(undefined4 *)((int)&this->field_0x18 + 4) = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(uint *)(param_1 + 0x24);
  *(uint *)((int)&this->field_0x20 + 4) = uVar1;
  pvVar5 = BasePrivate::New(uVar1,true);
  pvVar6 = *(void **)&this->field_0x28;
  if (pvVar6 != pvVar5) {
    if (pvVar6 != (void *)0x0) {
      BasePrivate::Delete(pvVar6);
    }
    *(void **)&this->field_0x28 = pvVar5;
    pvVar6 = pvVar5;
  }
  memcpy(pvVar6,*(void **)(param_1 + 0x28),*(size_t *)((int)&this->field_0x20 + 4));
  *(undefined4 *)&this->field_0x20 = *(undefined4 *)&this->field_0x28;
  Effect::EffectChanged((Effect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::ColorFillEffect::HardwareRender
// Address: 100e30e0   Size: 848 bytes
// Mangled: ?HardwareRender@ColorFillEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ColorFillEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::ColorFillEffect::HardwareRender
          (ColorFillEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int *piVar1;
  float fVar2;
  CNodeVariable *pCVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  ImageBuffer *this_00;
  ImageBuffer **unaff_EDI;
  undefined2 in_FPUControlWord;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ImageBuffer *pIVar13;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  ImageBuffer **local_44;
  SourceContext *local_40;
  ImageBuffer *local_3c;
  float local_34;
  ImageBuffer *local_30;
  undefined2 local_2c [2];
  float local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c370d;
  local_10 = ExceptionList;
  puVar5 = (undefined1 *)(___security_cookie ^ (uint)(local_2c + 0x14));
  ExceptionList = &local_10;
  this_00 = (ImageBuffer *)0x0;
  local_40 = param_5;
  local_44 = param_6;
  local_3c = (ImageBuffer *)0x0;
  local_8 = 0;
  fVar8 = *(float *)param_2;
  uVar7 = 1;
  while ((local_14 = puVar5, *(float *)(param_2 + uVar7 * 8) == fVar8 &&
         (*(float *)(param_2 + uVar7 * 8 + 4) == *(float *)(param_2 + 4)))) {
    uVar7 = uVar7 + 1;
    if (3 < uVar7) {
LAB_100e33dc:
      *local_44 = this_00;
      if (this_00 != (ImageBuffer *)0x0) {
        pCVar3 = this_00->vftable->__o__purecall_0x4;
        pIVar13 = this_00;
        D3DXShader::CNodeVariable::Print(pCVar3);
        (*(code *)pCVar3)(pIVar13);
        pCVar3 = this_00->vftable->__o__purecall_0x8;
        D3DXShader::CNodeVariable::Print(pCVar3);
        (*(code *)pCVar3)(this_00);
      }
      ExceptionList = local_10;
      uVar4 = __security_check_cookie((int)((uint)local_14 ^ (uint)(local_2c + 0x14)));
      return (bool)uVar4;
    }
  }
  fVar10 = *(float *)(param_2 + 8);
  fVar9 = *(float *)(param_2 + 0x10);
  fVar12 = *(float *)(param_2 + 0xc);
  fVar2 = fVar10;
  if (fVar8 <= fVar10) {
    fVar2 = fVar8;
  }
  fVar11 = *(float *)(param_2 + 0x14);
  if (fVar10 <= fVar8) {
    fVar10 = fVar8;
  }
  fVar8 = fVar9;
  if (fVar2 <= fVar9) {
    fVar8 = fVar2;
  }
  if (fVar9 <= fVar10) {
    fVar9 = fVar10;
  }
  local_54 = *(float *)(param_2 + 0x18);
  if (fVar8 <= *(float *)(param_2 + 0x18)) {
    local_54 = fVar8;
  }
  local_4c = *(float *)(param_2 + 0x18);
  if (*(float *)(param_2 + 0x18) <= fVar9) {
    local_4c = fVar9;
  }
  fVar8 = *(float *)(param_2 + 4);
  fVar10 = fVar12;
  if (fVar8 <= fVar12) {
    fVar10 = fVar8;
  }
  fVar8 = *(float *)(param_2 + 4);
  if (fVar12 <= fVar8) {
    fVar12 = fVar8;
  }
  fVar8 = fVar11;
  if (fVar10 <= fVar11) {
    fVar8 = fVar10;
  }
  if (fVar11 <= fVar12) {
    fVar11 = fVar12;
  }
  local_50 = *(float *)(param_2 + 0x1c);
  if (fVar8 <= *(float *)(param_2 + 0x1c)) {
    local_50 = fVar8;
  }
  local_48 = *(float *)(param_2 + 0x1c);
  if (*(float *)(param_2 + 0x1c) <= fVar11) {
    local_48 = fVar11;
  }
  local_30 = (ImageBuffer *)local_50;
  local_28 = local_54;
  if ((((local_54 < -2.1474836e+09) || (2.1474836e+09 < local_4c)) || (local_50 < -2.1474836e+09))
     || (2.1474836e+09 < local_48)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            (&local_24,(RectF *)&local_54);
  local_30 = (ImageBuffer *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  ImageBuffer::Create(0,(RectT<ImagingEngine::IntegerTypes> *)&local_30,(PixelFormat)puVar5,
                      unaff_EDI);
  this_00 = local_30;
  local_3c = local_30;
  if (local_30 != (ImageBuffer *)0x0) {
    pCVar3 = local_30->vftable->__o__purecall_0x4;
    pIVar13 = local_30;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pIVar13);
    pCVar3 = this_00->vftable->__o__purecall_0x8;
    pIVar13 = this_00;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pIVar13);
  }
  local_30 = (ImageBuffer *)CONCAT22(local_30._2_2_,in_FPUControlWord);
  local_8 = CONCAT31(local_8._1_3_,2);
  uVar7 = (uint)ROUND(*(float *)&this->field_0x18 * 255.0 + 0.5);
  if ((uVar7 & 0xffffff00) != 0) {
    uVar7 = (uint)(byte)((*(float *)&this->field_0x18 <= 0.0) - 1);
  }
  uVar6 = (uint)ROUND(*(float *)&this->field_0xc * 255.0 + 0.5);
  if ((uVar6 & 0xffffff00) != 0) {
    uVar6 = (uint)(byte)((*(float *)&this->field_0xc <= 0.0) - 1);
  }
  local_2c[1]._1_1_ = (char)uVar7;
  local_2c[1]._0_1_ = (char)uVar6;
  uVar7 = (uint)ROUND(*(float *)&this->field_0x10 * 255.0 + 0.5);
  if ((uVar7 & 0xffffff00) != 0) {
    uVar7 = (uint)(byte)((*(float *)&this->field_0x10 <= 0.0) - 1);
  }
  fVar8 = *(float *)((int)&this->field_0x10 + 4);
  local_2c[0]._1_1_ = (char)uVar7;
  local_34 = fVar8 * 255.0 + 0.5;
  local_28 = (float)(int)ROUND(local_34);
  uVar7 = (uint)local_28;
  if (((uint)local_28 & 0xffffff00) != 0) {
    uVar7 = (uint)(byte)((fVar8 <= 0.0) - 1);
  }
  local_2c[0]._0_1_ = (char)uVar7;
  ImageBuffer::Clear(this_00,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,(PixelARGB8 *)local_2c);
  local_40->pad_0x0[0] = *(float *)&this->field_0x18 != 1.0;
  piVar1 = (int *)((int)&this->field_0x18 + 4);
  if (((*piVar1 != 0) && (piVar1 != (int *)0x0)) && (*(int *)&this->field_0x20 != 0)) {
    *(undefined8 *)(local_40->pad_0x0 + 4) = *(undefined8 *)piVar1;
    *(undefined4 *)((int)&local_40->field_0x8 + 4) = *(undefined4 *)((int)&this->field_0x20 + 4);
  }
  local_2c[0] = in_FPUControlWord;
  goto LAB_100e33dc;
}

// ==========================================================================
// ImagingEngine::ColorFillEffect::SoftwareRender
// Address: 100e3440   Size: 795 bytes
// Mangled: ?SoftwareRender@ColorFillEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ColorFillEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::ColorFillEffect::SoftwareRender
          (ColorFillEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int *piVar1;
  float fVar2;
  CNodeVariable *pCVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ImageBuffer *pIVar9;
  undefined2 in_FPUControlWord;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ImageBuffer *pIVar15;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  ImageBuffer **local_44;
  SourceContext *local_40;
  ImageBuffer *local_3c;
  float local_38;
  float local_30;
  undefined4 local_2c;
  float local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c3755;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar9 = (ImageBuffer *)0x0;
  local_40 = param_5;
  local_44 = param_6;
  local_3c = (ImageBuffer *)0x0;
  local_8 = 0;
  fVar10 = *(float *)param_2;
  uVar8 = 1;
  while ((local_14 = uVar4, *(float *)(param_2 + uVar8 * 8) == fVar10 &&
         (*(float *)(param_2 + uVar8 * 8 + 4) == *(float *)(param_2 + 4)))) {
    uVar8 = uVar8 + 1;
    if (3 < uVar8) {
LAB_100e3709:
      *local_44 = pIVar9;
      if (pIVar9 != (ImageBuffer *)0x0) {
        pCVar3 = pIVar9->vftable->__o__purecall_0x4;
        pIVar15 = pIVar9;
        D3DXShader::CNodeVariable::Print(pCVar3);
        (*(code *)pCVar3)(pIVar15,uVar4);
        pCVar3 = pIVar9->vftable->__o__purecall_0x8;
        D3DXShader::CNodeVariable::Print(pCVar3);
        (*(code *)pCVar3)(pIVar9);
      }
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
  fVar12 = *(float *)(param_2 + 8);
  fVar11 = *(float *)(param_2 + 0x10);
  fVar14 = *(float *)(param_2 + 0xc);
  fVar2 = fVar12;
  if (fVar10 <= fVar12) {
    fVar2 = fVar10;
  }
  fVar13 = *(float *)(param_2 + 0x14);
  if (fVar12 <= fVar10) {
    fVar12 = fVar10;
  }
  fVar10 = fVar11;
  if (fVar2 <= fVar11) {
    fVar10 = fVar2;
  }
  if (fVar11 <= fVar12) {
    fVar11 = fVar12;
  }
  local_54 = *(float *)(param_2 + 0x18);
  if (fVar10 <= *(float *)(param_2 + 0x18)) {
    local_54 = fVar10;
  }
  local_4c = *(float *)(param_2 + 0x18);
  if (*(float *)(param_2 + 0x18) <= fVar11) {
    local_4c = fVar11;
  }
  fVar10 = *(float *)(param_2 + 4);
  fVar12 = fVar14;
  if (fVar10 <= fVar14) {
    fVar12 = fVar10;
  }
  fVar10 = *(float *)(param_2 + 4);
  if (fVar14 <= fVar10) {
    fVar14 = fVar10;
  }
  fVar10 = fVar13;
  if (fVar12 <= fVar13) {
    fVar10 = fVar12;
  }
  if (fVar13 <= fVar14) {
    fVar13 = fVar14;
  }
  local_50 = *(float *)(param_2 + 0x1c);
  if (fVar10 <= *(float *)(param_2 + 0x1c)) {
    local_50 = fVar10;
  }
  local_48 = *(float *)(param_2 + 0x1c);
  if (*(float *)(param_2 + 0x1c) <= fVar13) {
    local_48 = fVar13;
  }
  local_38 = local_50;
  local_28 = local_54;
  if ((((local_54 < -2.1474836e+09) || (2.1474836e+09 < local_4c)) || (local_50 < -2.1474836e+09))
     || (2.1474836e+09 < local_48)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            (&local_24,(RectF *)&local_54);
  BufferSource::CreateBuffer(param_1,&local_24,param_3,&local_3c);
  pIVar9 = local_3c;
  local_38 = (float)CONCAT22(local_38._2_2_,in_FPUControlWord);
  local_8 = CONCAT31(local_8._1_3_,1);
  uVar8 = (uint)ROUND(*(float *)&this->field_0x18 * 255.0 + 0.5);
  if ((uVar8 & 0xffffff00) != 0) {
    uVar8 = (uint)(byte)((*(float *)&this->field_0x18 <= 0.0) - 1);
  }
  uVar5 = (uint)ROUND(*(float *)&this->field_0xc * 255.0 + 0.5);
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (uint)(byte)((*(float *)&this->field_0xc <= 0.0) - 1);
  }
  uVar6 = (uint)ROUND(*(float *)&this->field_0x10 * 255.0 + 0.5);
  if ((uVar6 & 0xffffff00) != 0) {
    uVar6 = (uint)(byte)((*(float *)&this->field_0x10 <= 0.0) - 1);
  }
  fVar10 = *(float *)((int)&this->field_0x10 + 4);
  local_30 = fVar10 * 255.0 + 0.5;
  local_28 = (float)(int)ROUND(local_30);
  uVar7 = (uint)local_28;
  if (((uint)local_28 & 0xffffff00) != 0) {
    uVar7 = (uint)(byte)((fVar10 <= 0.0) - 1);
  }
  local_2c = CONCAT31(CONCAT21(CONCAT11((char)uVar8,(char)uVar5),(char)uVar6),(char)uVar7);
  ImageBuffer::Clear(local_3c,(RectT<ImagingEngine::IntegerTypes> *)0x0,1,(PixelARGB8 *)&local_2c);
  local_40->pad_0x0[0] = *(float *)&this->field_0x18 != 1.0;
  piVar1 = (int *)((int)&this->field_0x18 + 4);
  if (((*piVar1 != 0) && (piVar1 != (int *)0x0)) && (*(int *)&this->field_0x20 != 0)) {
    *(undefined8 *)(local_40->pad_0x0 + 4) = *(undefined8 *)piVar1;
    *(undefined4 *)((int)&local_40->field_0x8 + 4) = *(undefined4 *)((int)&this->field_0x20 + 4);
  }
  local_2c = CONCAT22(local_2c._2_2_,in_FPUControlWord);
  goto LAB_100e3709;
}

