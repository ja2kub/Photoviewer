// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MouseDragUIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::`vector_deleting_destructor'`adjustor{8}'
// Address: 180099500   Size: 9 bytes
// Mangled: ??_EMouseDragUIEffect@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::MouseDragUIEffect::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MouseDragUIEffect::_vector_deleting_destructor__adjustor_8__
          (MouseDragUIEffect *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((MouseDragUIEffect *)&this[-1].field_0x100,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::`scalar_deleting_destructor'
// Address: 1800995d0   Size: 73 bytes
// Mangled: ??_GMouseDragUIEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::MouseDragUIEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MouseDragUIEffect::_scalar_deleting_destructor_(MouseDragUIEffect *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  MouseClickUIEffect::~MouseClickUIEffect((MouseClickUIEffect *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x108);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::Clone
// Address: 1800996f0   Size: 52 bytes
// Mangled: ?Clone@MouseDragUIEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::MouseDragUIEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::MouseDragUIEffect::Clone(MouseDragUIEffect *this,IEffectNative **param_1)

{
  MouseDragUIEffect *local_res10 [3];
  
  local_res10[0] = (MouseDragUIEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res10[0] != (MouseDragUIEffect *)0x0) &
             (ulonglong)&local_res10[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::CopyParameters
// Address: 180099770   Size: 36 bytes
// Mangled: ?CopyParameters@MouseDragUIEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::MouseDragUIEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::MouseDragUIEffect::CopyParameters(MouseDragUIEffect *this,IEffectNative *param_1)

{
  undefined8 uVar1;
  IEffectNative *pIVar2;
  
  pIVar2 = param_1 + 0xf0;
  if (param_1 == (IEffectNative *)0x0) {
    pIVar2 = (IEffectNative *)&DAT_000000f8;
  }
  uVar1 = *(undefined8 *)(pIVar2 + 8);
  this->field_0xf0 = *(undefined8 *)pIVar2;
  this->field_0xf8 = uVar1;
  UIEffect::CopyParameters((UIEffect *)this,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::Create
// Address: 1800997e0   Size: 118 bytes
// Mangled: ?Create@MouseDragUIEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::MouseDragUIEffect::Create(class
   ImagingEngine::MouseDragUIEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::MouseDragUIEffect::Create(MouseDragUIEffect **param_1)

{
  NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *pNVar1;
  ColorManagementEffect *pCVar2;
  NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *local_res8;
  
  local_res8 = BasePrivate::New(0x120,true);
  pCVar2 = (ColorManagementEffect *)0x0;
  if (local_res8 != (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *)0x0) {
    pCVar2 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>::
             NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase>(local_res8);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar2);
  pNVar1 = local_res8;
  *param_1 = (MouseDragUIEffect *)local_res8;
  if (local_res8 != (NativeObject<ImagingEngine::MouseDragUIEffect,Base::RefCountBase> *)0x0) {
    (**(code **)(*(longlong *)local_res8->pad_0x0 + 8))(local_res8);
    (**(code **)(*(longlong *)pNVar1->pad_0x0 + 0x10))(pNVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::DoCommonRender
// Address: 180099860   Size: 202 bytes
// Mangled: ?DoCommonRender@MouseDragUIEffect@ImagingEngine@@IEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@67@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::MouseDragUIEffect::DoCommonRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PreferredBufferLocation,struct ImagingEngine::SourceContext * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::MouseDragUIEffect::DoCommonRender
          (MouseDragUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          PreferredBufferLocation param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  RectangleHandle *this_00;
  RectT<ImagingEngine::IntegerTypes> *pRVar2;
  undefined1 auStackY_88 [32];
  RectT<ImagingEngine::IntegerTypes> local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_88;
  bVar1 = UIEffect::LookupUIInfo
                    ((UIEffect *)this,*(IUIInfoCollectionNative **)(param_2[1].pad_0x30 + 8),
                     (UIInfo *)(this->pad_0x48 + 4));
  if (bVar1) {
    this_00 = GetRectangleHandle(this);
    pRVar2 = GetRenderRect(this,&local_48);
    RectangleHandle::SetRectangleHandleRect(this_00,pRVar2);
    UIEffect::DoCommonRender((UIEffect *)this,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    *param_6 = (ImageBuffer *)0x0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::GetBounds
// Address: 180099a30   Size: 100 bytes
// Mangled: ?GetBounds@MouseDragUIEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::MouseDragUIEffect::GetBounds(class
   ImagingEngine::BufferSource const * __ptr64,enum API::BoundsType,struct
   ImagingEngine::Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::MouseDragUIEffect::GetBounds
          (MouseDragUIEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined8 uVar1;
  RectT<ImagingEngine::IntegerTypes> *pRVar2;
  undefined8 *puVar3;
  undefined1 auStack_68 [32];
  RectT<ImagingEngine::IntegerTypes> local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (*(char *)&this->field_0x40 == '\0') {
    Quadrilateral::SetQuadrilateralEmpty(param_3);
  }
  else {
    pRVar2 = GetRenderRect((MouseDragUIEffect *)&this[-1].field_0x100,&local_48);
    puVar3 = (undefined8 *)Quadrilateral::Quadrilateral(&local_38,pRVar2);
    uVar1 = puVar3[1];
    *(undefined8 *)param_3->pad_0x0 = *puVar3;
    param_3->field_0x8 = uVar1;
    uVar1 = puVar3[3];
    param_3->field_0x10 = puVar3[2];
    param_3->field_0x18 = uVar1;
  }
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::GetRectangleHandle
// Address: 180099dac   Size: 23 bytes
// Mangled: ?GetRectangleHandle@MouseDragUIEffect@ImagingEngine@@IEAAAEAVRectangleHandle@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::RectangleHandle & __ptr64 __cdecl
   ImagingEngine::MouseDragUIEffect::GetRectangleHandle(void) __ptr64 */

RectangleHandle * __thiscall
ImagingEngine::MouseDragUIEffect::GetRectangleHandle(MouseDragUIEffect *this)

{
  ILayerEventReceiver **ppIVar1;
  
  ppIVar1 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)&this->field_0x28,0);
  return (RectangleHandle *)*ppIVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::GetRenderRect
// Address: 180099dcc   Size: 52 bytes
// Mangled: ?GetRenderRect@MouseDragUIEffect@ImagingEngine@@AEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* private: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::MouseDragUIEffect::GetRenderRect(void)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::MouseDragUIEffect::GetRenderRect
          (MouseDragUIEffect *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  UIRectT<ImagingEngine::FloatTypes> local_18 [16];
  
  local_28 = this->field_0xf8;
  uStack_20 = this->field_0x100;
  puVar2 = (undefined8 *)
           UIEffect::GetUIEffectCoordRect((UIEffect *)this,local_18,(DecrementOption)&local_28);
  uVar1 = puVar2[1];
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = *puVar2;
  __return_storage_ptr__->field_0x8 = uVar1;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::HardwareRender
// Address: 180099f40   Size: 48 bytes
// Mangled: ?HardwareRender@MouseDragUIEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::MouseDragUIEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::MouseDragUIEffect::HardwareRender
          (MouseDragUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  DoCommonRender((MouseDragUIEffect *)&this[-1].field_0x100,param_1,param_2,param_3,0,param_5,
                 param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::SetFillColor
// Address: 18009a230   Size: 146 bytes
// Mangled: ?SetFillColor@MouseDragUIEffect@ImagingEngine@@QEAAXAEBUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::MouseDragUIEffect::SetFillColor(struct API::ColorF const &
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine::MouseDragUIEffect::SetFillColor(MouseDragUIEffect *this,ColorF *param_1)

{
  undefined8 *puVar1;
  RectangleHandle *pRVar2;
  long local_res8 [2];
  undefined8 local_res10;
  
  pRVar2 = GetRectangleHandle(this);
  (*pRVar2->vftable->SetFillColor)(pRVar2,param_1);
  puVar1 = (undefined8 *)this->field_0x18;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10 = 0;
    (**(code **)this->field_0x8)
              (&this->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_res8[0]);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::SetRect
// Address: 18009a3b0   Size: 206 bytes
// Mangled: ?SetRect@MouseDragUIEffect@ImagingEngine@@QEAAXAEBU?$RectT@UFloatTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::MouseDragUIEffect::SetRect(struct ImagingEngine::RectT<struct
   ImagingEngine::FloatTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::MouseDragUIEffect::SetRect
          (MouseDragUIEffect *this,RectT<ImagingEngine::FloatTypes> *param_1)

{
  undefined8 uVar1;
  bool bVar2;
  undefined1 (*pauVar3) [8];
  RectangleHandle *this_00;
  undefined8 *puVar4;
  undefined1 auStack_58 [32];
  long local_38 [2];
  undefined8 local_30 [2];
  RectT<ImagingEngine::IntegerTypes> local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  puVar4 = &this->field_0xf8;
  bVar2 = RectT<ImagingEngine::FloatTypes>::operator==
                    ((RectT<ImagingEngine::FloatTypes> *)puVar4,(RectF *)param_1);
  if (!bVar2) {
    uVar1 = param_1->field_0x8;
    *puVar4 = *(undefined8 *)param_1->pad_0x0;
    puVar4[1] = uVar1;
    pauVar3 = (undefined1 (*) [8])
              RectT<ImagingEngine::IntegerTypes>::GetFloorCeiling((RectF *)local_30);
    local_20.pad_0x0 = *pauVar3;
    local_20.field_0x8 = pauVar3[1];
    this_00 = GetRectangleHandle(this);
    RectangleHandle::SetRectangleHandleRect(this_00,&local_20);
    puVar4 = (undefined8 *)this->field_0x18;
    if (puVar4 != (undefined8 *)0x0) {
      local_30[0] = 0;
      (**(code **)this->field_0x8)
                (&this->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_30);
      local_38[0] = 0;
      (**(code **)*puVar4)(puVar4,local_30[0],local_38);
      if (local_38[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_38[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_30);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::SetStrokeColor
// Address: 18009a590   Size: 146 bytes
// Mangled: ?SetStrokeColor@MouseDragUIEffect@ImagingEngine@@QEAAXAEBUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::MouseDragUIEffect::SetStrokeColor(struct API::ColorF const &
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine::MouseDragUIEffect::SetStrokeColor(MouseDragUIEffect *this,ColorF *param_1)

{
  undefined8 *puVar1;
  RectangleHandle *pRVar2;
  long local_res8 [2];
  undefined8 local_res10;
  
  pRVar2 = GetRectangleHandle(this);
  (*pRVar2->vftable->SetStrokeColor)(pRVar2,param_1);
  puVar1 = (undefined8 *)this->field_0x18;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10 = 0;
    (**(code **)this->field_0x8)
              (&this->field_0x8,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_res8[0]);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffect::SoftwareRender
// Address: 18009a6e0   Size: 20 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::MouseDragUIEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::MouseDragUIEffect::SoftwareRender
          (MouseDragUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  DoCommonRender((MouseDragUIEffect *)&this[-1].field_0x100,param_1,param_2,0,1,param_5,param_6);
  return;
}

