// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MouseDragUIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::Clone
// Address: 1003d480   Size: 93 bytes
// Mangled: ?Clone@MouseDragUIEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::MouseDragUIEffect::Clone(struct
   ImagingEngine::IEffectNative * *)const  */

void ImagingEngine::MouseDragUIEffect::Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((MouseDragUIEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::SetRect
// Address: 100e5ed0   Size: 215 bytes
// Mangled: ?SetRect@MouseDragUIEffect@ImagingEngine@@QAEXABU?$RectT@UFloatTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::MouseDragUIEffect::SetRect(struct
   ImagingEngine::RectT<struct ImagingEngine::FloatTypes> const &) */

void __thiscall
ImagingEngine::MouseDragUIEffect::SetRect
          (MouseDragUIEffect *this,RectT<ImagingEngine::FloatTypes> *param_1)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  RectT<ImagingEngine::IntegerTypes> *pRVar7;
  RectT<ImagingEngine::IntegerTypes> local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_1c;
  if ((((*(float *)((int)&this->field_0xa0 + 4) != *(float *)param_1->pad_0x0) ||
       (*(float *)&this->field_0xa8 != *(float *)(param_1->pad_0x0 + 4))) ||
      (*(float *)((int)&this->field_0xa8 + 4) != *(float *)&param_1->field_0x8)) ||
     (*(float *)&this->field_0xb0 != *(float *)((int)&param_1->field_0x8 + 4))) {
    uVar3 = *(undefined4 *)(param_1->pad_0x0 + 4);
    uVar4 = *(undefined4 *)&param_1->field_0x8;
    uVar5 = *(undefined4 *)((int)&param_1->field_0x8 + 4);
    *(undefined4 *)((int)&this->field_0xa0 + 4) = *(undefined4 *)param_1->pad_0x0;
    *(undefined4 *)&this->field_0xa8 = uVar3;
    *(undefined4 *)((int)&this->field_0xa8 + 4) = uVar4;
    *(undefined4 *)&this->field_0xb0 = uVar5;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              (&local_1c,(RectF *)param_1);
    if (*(int *)&this->field_0x18 == 0) {
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    }
    pRVar7 = &local_1c;
    piVar1 = (int *)**(undefined4 **)(this->pad_0x0 + 0x14);
    pCVar2 = *(CNodeVariable **)(*piVar1 + 0x14);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pRVar7);
    puVar6 = (undefined1 *)((int)&(&local_1c)[-1].field_0x8 + 4);
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(puVar6);
    Effect::EffectChanged((Effect *)(this->pad_0x0 + 4));
  }
  __security_check_cookie(local_c ^ (uint)&local_1c);
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::GetStrokeColor
// Address: 100e5fb0   Size: 104 bytes
// Mangled: ?GetStrokeColor@MouseDragUIEffect@ImagingEngine@@QBE?AUColorF@API@@XZ
// ==========================================================================
/* public: struct API::ColorF __thiscall ImagingEngine::MouseDragUIEffect::GetStrokeColor(void)const
    */

void __thiscall ImagingEngine::MouseDragUIEffect::GetStrokeColor(MouseDragUIEffect *this)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  MouseDragUIEffect *extraout_ECX;
  undefined1 *puVar5;
  undefined4 uStack_38;
  undefined1 local_30 [24];
  uint uStack_18;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&uStack_38;
  if (*(int *)&this->field_0x18 == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    this = extraout_ECX;
  }
  this_00 = *(CNodeVariable **)(*(int *)**(undefined4 **)(this->pad_0x0 + 0x14) + 0x3c);
  puVar5 = local_30;
  D3DXShader::CNodeVariable::Print(this_00);
  puVar4 = (undefined4 *)(*(code *)this_00)(puVar5);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *uStack_38 = *puVar4;
  uStack_38[1] = uVar1;
  uStack_38[2] = uVar2;
  uStack_38[3] = uVar3;
  __security_check_cookie(uStack_18 ^ (uint)(local_30 + -0xc));
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::GetFillColor
// Address: 100e6020   Size: 104 bytes
// Mangled: ?GetFillColor@MouseDragUIEffect@ImagingEngine@@QBE?AUColorF@API@@XZ
// ==========================================================================
/* public: struct API::ColorF __thiscall ImagingEngine::MouseDragUIEffect::GetFillColor(void)const
    */

void __thiscall ImagingEngine::MouseDragUIEffect::GetFillColor(MouseDragUIEffect *this)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  MouseDragUIEffect *extraout_ECX;
  undefined1 *puVar5;
  undefined4 uStack_38;
  undefined1 local_30 [24];
  uint uStack_18;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&uStack_38;
  if (*(int *)&this->field_0x18 == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    this = extraout_ECX;
  }
  this_00 = *(CNodeVariable **)(*(int *)**(undefined4 **)(this->pad_0x0 + 0x14) + 0x34);
  puVar5 = local_30;
  D3DXShader::CNodeVariable::Print(this_00);
  puVar4 = (undefined4 *)(*(code *)this_00)(puVar5);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *uStack_38 = *puVar4;
  uStack_38[1] = uVar1;
  uStack_38[2] = uVar2;
  uStack_38[3] = uVar3;
  __security_check_cookie(uStack_18 ^ (uint)(local_30 + -0xc));
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::`vector_deleting_destructor'
// Address: 100e6090   Size: 53 bytes
// Mangled: ??_EMouseDragUIEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::MouseDragUIEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MouseDragUIEffect::_vector_deleting_destructor_(MouseDragUIEffect *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__Effect__;
  MouseClickUIEffect::~MouseClickUIEffect((MouseClickUIEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xb4);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::Create
// Address: 100e63f0   Size: 386 bytes
// Mangled: ?Create@MouseDragUIEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::MouseDragUIEffect::Create(class
   ImagingEngine::MouseDragUIEffect * *) */

void ImagingEngine::MouseDragUIEffect::Create(MouseDragUIEffect **param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  CNodeVariable *pCVar3;
  MouseClickUIEffect *this;
  RectangleHandle *this_00;
  void *pvVar4;
  undefined4 *in_ECX;
  int extraout_ECX;
  MouseClickUIEffect *pMVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3907;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = BasePrivate::New(0xc0,true);
  local_8 = 0;
  if (this == (MouseClickUIEffect *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  MouseClickUIEffect::MouseClickUIEffect(this);
  local_8._0_1_ = 1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__Effect__;
  *(undefined4 *)&this->field_0x8 = 0;
  ATL::
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  ::SetCount((CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
              *)((int)&this->field_0x10 + 4),1,extraout_ECX);
  local_8 = CONCAT31(local_8._1_3_,2);
  this_00 = operator_new(0x60,0x10);
  if (this_00 == (RectangleHandle *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    pvVar4 = (void *)RectangleHandle::RectangleHandle(this_00);
  }
  if (*(int *)this->pad_0x18 == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
  }
  puVar1 = *(undefined4 **)((int)&this->field_0x10 + 4);
  pvVar2 = (void *)*puVar1;
  if (pvVar2 != pvVar4) {
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2,4);
    }
    *puVar1 = pvVar4;
  }
  *(undefined ***)((int)&this[1].field_0x8 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined4 *)&this[1].field_0x10 = 0;
  *(undefined ***)this->pad_0x0 =
       &NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
        _vftable__for__ImagingEngine__IUIEffectNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
        _vftable__for__ImagingEngine__Effect__;
  *(undefined ***)((int)&this[1].field_0x8 + 4) =
       &NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::_vftable_;
  *(undefined4 *)((int)&this[1].field_0x10 + 4) = 0;
  if (this == (MouseClickUIEffect *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  pCVar3 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  pMVar5 = this;
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)(pMVar5);
  *in_ECX = this;
  pCVar3 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  pMVar5 = this;
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)(pMVar5);
  pCVar3 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)(this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::CopyParameters
// Address: 100e6580   Size: 45 bytes
// Mangled: ?CopyParameters@MouseDragUIEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::MouseDragUIEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::MouseDragUIEffect::CopyParameters(MouseDragUIEffect *this,IEffectNative *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  IEffectNative *pIVar4;
  
  pIVar4 = param_1 + 0xa0;
  if (param_1 == (IEffectNative *)0x0) {
    pIVar4 = (IEffectNative *)&DAT_000000a4;
  }
  uVar1 = *(undefined4 *)(pIVar4 + 4);
  uVar2 = *(undefined4 *)(pIVar4 + 8);
  uVar3 = *(undefined4 *)(pIVar4 + 0xc);
  *(undefined4 *)&this->field_0xa0 = *(undefined4 *)pIVar4;
  *(undefined4 *)((int)&this->field_0xa0 + 4) = uVar1;
  *(undefined4 *)&this->field_0xa8 = uVar2;
  *(undefined4 *)((int)&this->field_0xa8 + 4) = uVar3;
  UIEffect::CopyParameters((UIEffect *)this,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::GetBounds
// Address: 100e65c0   Size: 190 bytes
// Mangled: ?GetBounds@MouseDragUIEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::MouseDragUIEffect::GetBounds(class
   ImagingEngine::BufferSource const *,enum API::BoundsType,struct ImagingEngine::Quadrilateral
   *)const  */

void __thiscall
ImagingEngine::MouseDragUIEffect::GetBounds
          (MouseDragUIEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_6c [12];
  RectT<ImagingEngine::IntegerTypes> local_60;
  UIRectT<ImagingEngine::FloatTypes> local_44 [16];
  Quadrilateral local_34;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_6c;
  if (*(char *)&this->field_0x20 == '\0') {
    *(undefined4 *)param_3->pad_0x0 = 0;
    *(undefined4 *)(param_3->pad_0x0 + 4) = 0;
    *(undefined4 *)&param_3->field_0x8 = 0;
    *(undefined4 *)((int)&param_3->field_0x8 + 4) = 0;
    *(undefined4 *)&param_3->field_0x10 = 0;
    *(undefined4 *)((int)&param_3->field_0x10 + 4) = 0;
    *(undefined4 *)&param_3->field_0x18 = 0;
    *(undefined4 *)((int)&param_3->field_0x18 + 4) = 0;
    __security_check_cookie(local_14 ^ (uint)auStack_6c);
    return;
  }
  local_60.pad_0x0._0_4_ = *(undefined4 *)&this->field_0xa0;
  local_60.pad_0x0._4_4_ = *(undefined4 *)((int)&this->field_0xa0 + 4);
  local_60.field_0x8._0_4_ = *(undefined4 *)&this->field_0xa8;
  local_60.field_0x8._4_4_ = *(undefined4 *)((int)&this->field_0xa8 + 4);
  puVar4 = (undefined4 *)
           UIEffect::GetUIEffectCoordRect
                     ((UIEffect *)((int)&this[-1].field_0xb0 + 4),local_44,
                      (DecrementOption)&local_60);
  local_60.pad_0x0._0_4_ = *puVar4;
  local_60.pad_0x0._4_4_ = puVar4[1];
  local_60.field_0x8._0_4_ = puVar4[2];
  local_60.field_0x8._4_4_ = puVar4[3];
  puVar4 = (undefined4 *)Quadrilateral::Quadrilateral(&local_34,&local_60);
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
  __security_check_cookie(local_14 ^ (uint)auStack_6c);
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::HardwareRender
// Address: 100e6690   Size: 36 bytes
// Mangled: ?HardwareRender@MouseDragUIEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::MouseDragUIEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::MouseDragUIEffect::HardwareRender
          (MouseDragUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  DoCommonRender((MouseDragUIEffect *)((int)&this[-1].field_0xb0 + 4),param_1,param_2,param_3,0,
                 param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::SoftwareRender
// Address: 100e66c0   Size: 28 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::MouseDragUIEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::MouseDragUIEffect::SoftwareRender
          (MouseDragUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  DoCommonRender((MouseDragUIEffect *)((int)&this[-1].field_0xb0 + 4),param_1,param_2,0,1,param_5,
                 param_6);
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::DoCommonRender
// Address: 100e66f0   Size: 295 bytes
// Mangled: ?DoCommonRender@MouseDragUIEffect@ImagingEngine@@IAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@67@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::MouseDragUIEffect::DoCommonRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::IImageBuffer::PreferredBufferLocation,struct
   ImagingEngine::SourceContext *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::MouseDragUIEffect::DoCommonRender
          (MouseDragUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          PreferredBufferLocation param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  UIEffect *extraout_ECX;
  UIEffect *this_00;
  ImageBuffer **unaff_ESI;
  UIEffect *unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uStack_78;
  UIEffect *pUStack_68;
  ViewContext *pVStack_64;
  MouseDragUIEffect *local_60;
  ImageBuffer **local_5c;
  SourceContext *local_58;
  ViewContext *local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  UIRectT<ImagingEngine::FloatTypes> aUStack_48 [12];
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_24;
  uint uStack_1c;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&pUStack_68;
  local_54 = param_2;
  uStack_78 = *(int *)&this->field_0x88;
  local_58 = param_5;
  local_5c = param_6;
  local_60 = this;
  if (uStack_78 == 0) {
                    /* WARNING: Subroutine does not return */
    uStack_78 = 0x100e673c;
    Base::Throw(-0x79eafced);
  }
  pCVar1 = *(CNodeVariable **)(**(int **)(param_2 + 0xa8) + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  cVar3 = (*(code *)pCVar1)();
  if (cVar3 == '\0') {
    *(undefined4 *)pVStack_64 = 0;
    __security_check_cookie(uStack_1c ^ (uint)(aUStack_48 + -0x28));
    return;
  }
  *(undefined1 *)((int)&pUStack_68->field_0x20 + 4) = 1;
  this_00 = pUStack_68;
  if (*(int *)&pUStack_68->field_0x18 == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    this_00 = extraout_ECX;
  }
  local_58 = *(SourceContext **)((int)&this_00[1].field_0x10 + 4);
  local_54 = *(ViewContext **)&this_00[1].field_0x18;
  uStack_50 = *(undefined4 *)((int)&this_00[1].field_0x18 + 4);
  uStack_4c = *(undefined4 *)&this_00[1].field_0x20;
  piVar2 = (int *)**(undefined4 **)((int)&this_00->field_0x10 + 4);
  puVar4 = (undefined4 *)
           UIEffect::GetUIEffectCoordRect(this_00,aUStack_48,(DecrementOption)&local_58);
  puVar6 = &uStack_38;
  uStack_38 = *puVar4;
  uStack_34 = puVar4[1];
  uStack_30 = puVar4[2];
  uStack_2c = puVar4[3];
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0x14);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(puVar6);
  puVar5 = auStack_3c;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(puVar5);
  UIEffect::DoCommonRender
            (unaff_EDI,param_1,pVStack_64,param_3,param_4,(SourceContext *)pUStack_68,unaff_ESI);
  __security_check_cookie(uStack_24 ^ (uint)&uStack_78);
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::`vector_deleting_destructor'`adjustor{4}'
// Address: 100e7260   Size: 8 bytes
// Mangled: ??_EMouseDragUIEffect@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::MouseDragUIEffect::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::MouseDragUIEffect::_vector_deleting_destructor__adjustor_4__
          (MouseDragUIEffect *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((MouseDragUIEffect *)((int)&this[-1].field_0xb0 + 4),param_1);
  return pvVar1;
}

