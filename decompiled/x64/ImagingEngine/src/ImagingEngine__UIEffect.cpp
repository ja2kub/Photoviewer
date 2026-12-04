// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIEffect::UIEffect
// Address: 1800ac2ec   Size: 170 bytes
// Mangled: ??0UIEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::UIEffect::UIEffect(void) __ptr64 */

UIEffect * __thiscall ImagingEngine::UIEffect::UIEffect(UIEffect *this)

{
  HCURSOR pHVar1;
  
  *(undefined4 *)&this->field_0x10 = 0;
  this->field_0x18 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  this->field_0x20 = &UIElementCollection::_vftable_;
  *(undefined1 *)&this->field_0x48 = 0;
  UIInfo::UIInfo((UIInfo *)((longlong)&this->field_0x48 + 4));
  this->field_0xa0 = 0;
  this->field_0xb0 = 0;
  *(undefined1 *)&this->field_0xb8 = 0;
  this->field_0xc0 = 0;
  pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
  this->field_0xa8 = pHVar1;
  if (pHVar1 == (HCURSOR)0x0) {
    Base::ThrowLastError();
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIEffect::~UIEffect
// Address: 1800ac3a0   Size: 67 bytes
// Mangled: ??1UIEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::UIEffect::~UIEffect(void) __ptr64 */

void __thiscall ImagingEngine::UIEffect::~UIEffect(UIEffect *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  this->field_0x20 = &UIElementCollection::_vftable_;
  ATL::
  CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
  ::
  ~CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
            ((CAtlArray<Base::Ptr<ImagingEngine::IUIElement>,ATL::CElementTraits<Base::Ptr<ImagingEngine::IUIElement>_>_>
              *)&this->field_0x28);
  this->field_0x8 = &Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::UIEffect::`vector_deleting_destructor'`adjustor{8}'
// Address: 1800ac3f0   Size: 9 bytes
// Mangled: ??_EUIEffect@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::UIEffect::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIEffect::_vector_deleting_destructor__adjustor_8__(UIEffect *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((UIEffect *)&this[-1].field_0xc0,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::UIEffect::`scalar_deleting_destructor'
// Address: 1800ac400   Size: 52 bytes
// Mangled: ??_GUIEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::UIEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::UIEffect::_scalar_deleting_destructor_(UIEffect *this,uint param_1)

{
  ~UIEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,200);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIEffect::CopyParameters
// Address: 1800ac440   Size: 254 bytes
// Mangled: ?CopyParameters@UIEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::UIEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall ImagingEngine::UIEffect::CopyParameters(UIEffect *this,IEffectNative *param_1)

{
  ulonglong uVar1;
  ILayerEventReceiver *pIVar2;
  code *pcVar3;
  undefined8 *puVar4;
  IEffectNative *pIVar5;
  ILayerEventReceiver **ppIVar6;
  CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
  *this_00;
  __uint64 _Var7;
  long local_res8 [2];
  undefined8 local_res10;
  
  pIVar5 = param_1 + 0xb8;
  if (param_1 == (IEffectNative *)0x0) {
    pIVar5 = (IEffectNative *)&DAT_000000c0;
  }
  this->field_0xb8 = *(undefined8 *)pIVar5;
  uVar1 = this->field_0x28;
  _Var7 = 0;
  if (uVar1 != 0) {
    this_00 = (CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
               *)(param_1 + 0x20);
    if (param_1 == (IEffectNative *)0x0) {
      this_00 = (CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                 *)&DAT_00000028;
    }
    do {
      ppIVar6 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)&this->field_0x20,_Var7);
      pIVar2 = *ppIVar6;
      pcVar3 = *(code **)(*(longlong *)pIVar2 + 0x20);
      ppIVar6 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[](this_00,_Var7);
      (*pcVar3)(pIVar2,*ppIVar6);
      _Var7 = _Var7 + 1;
    } while (_Var7 < uVar1);
  }
  puVar4 = (undefined8 *)this->field_0x10;
  if (puVar4 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*(code *)**(undefined8 **)this->pad_0x0)
              (this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar4)(puVar4,local_res10,local_res8);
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
// ImagingEngine::UIEffect::DoCommonRender
// Address: 1800ac54c   Size: 288 bytes
// Mangled: ?DoCommonRender@UIEffect@ImagingEngine@@QEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@67@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::UIEffect::DoCommonRender(class ImagingEngine::BufferSource
   const * __ptr64,struct ImagingEngine::ViewContext const & __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::IImageBuffer::PreferredBufferLocation,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::UIEffect::DoCommonRender
          (UIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          PreferredBufferLocation param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  ImageBuffer *pIVar3;
  bool bVar4;
  ILayerEventReceiver **ppIVar5;
  __uint64 _Var6;
  undefined4 local_res8 [2];
  ImageBuffer *local_res18;
  tagRECT local_48;
  tagRECT local_38;
  RectT<ImagingEngine::IntegerTypes> local_28;
  
  UIElementCollection::GetBoundingRect
            ((UIElementCollection *)&this->field_0x20,
             (RectT<ImagingEngine::IntegerTypes> *)&local_38);
  Quadrilateral::GetBoundingRect((Quadrilateral *)param_2,&local_28);
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_48,&local_38);
  bVar4 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_48);
  if (bVar4) {
    *param_6 = (ImageBuffer *)0x0;
  }
  else {
    param_5->pad_0x0[0] = 1;
    local_res18 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer
              (param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_48,param_3,&local_res18);
    pIVar3 = local_res18;
    if (param_4 == 0) {
      local_res8[0] = 0;
      ImageBuffer::Clear(local_res18,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,
                         (PixelARGB8 *)local_res8);
    }
    uVar1 = this->field_0x30;
    _Var6 = 0;
    if (uVar1 != 0) {
      do {
        ppIVar5 = ATL::
                  CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                *)&this->field_0x28,_Var6);
        (**(code **)(*(longlong *)*ppIVar5 + 0x18))(*ppIVar5,pIVar3,param_4);
        _Var6 = _Var6 + 1;
      } while (_Var6 < uVar1);
    }
    lVar2 = pIVar3->field_0x8;
    if ((*(longlong *)(lVar2 + 0x20) == 0) && (*(longlong *)(lVar2 + 0x28) == 0)) {
      *param_6 = (ImageBuffer *)0x0;
    }
    else {
      Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
                ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res18,(VertexBuffer **)param_6);
    }
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res18);
  }
  return;
}

// ==========================================================================
// ImagingEngine::UIEffect::GetBounds
// Address: 1800ac820   Size: 84 bytes
// Mangled: ?GetBounds@UIEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::UIEffect::GetBounds(class ImagingEngine::BufferSource
   const * __ptr64,enum API::BoundsType,struct ImagingEngine::Quadrilateral * __ptr64)const __ptr64
    */

void __thiscall
ImagingEngine::UIEffect::GetBounds
          (UIEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined8 uVar1;
  RectT<ImagingEngine::IntegerTypes> *pRVar2;
  undefined8 *puVar3;
  undefined1 auStack_68 [32];
  RectT<ImagingEngine::IntegerTypes> local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  pRVar2 = UIElementCollection::GetBoundingRect((UIElementCollection *)&this->field_0x18,&local_48);
  puVar3 = (undefined8 *)Quadrilateral::Quadrilateral(&local_38,pRVar2);
  uVar1 = puVar3[1];
  *(undefined8 *)param_3->pad_0x0 = *puVar3;
  param_3->field_0x8 = uVar1;
  uVar1 = puVar3[3];
  param_3->field_0x10 = puVar3[2];
  param_3->field_0x18 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::UIEffect::GetHitPoint
// Address: 1800ac8fc   Size: 127 bytes
// Mangled: ?GetHitPoint@UIEffect@ImagingEngine@@QEAA?AU?$PointT@UIntegerTypes@ImagingEngine@@@2@_JAEBU32@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::UIEffect::GetHitPoint(__int64,struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

__int64 __thiscall
ImagingEngine::UIEffect::GetHitPoint
          (UIEffect *this,__int64 param_1,PointT<struct_ImagingEngine::IntegerTypes> *param_2)

{
  tagPOINT *in_R9;
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  *(int *)param_1 = (int)(short)param_2;
  *(int *)(param_1 + 4) = (int)(short)((ulonglong)param_2 >> 0x10);
  if (*(char *)&this->field_0xb8 != '\0') {
    GetClientRect((HWND)this->field_0xb0,&local_28);
    *(LONG *)param_1 = local_28.right - *(int *)param_1;
  }
  PointT<ImagingEngine::IntegerTypes>::operator+=
            ((PointT<ImagingEngine::IntegerTypes> *)param_1,in_R9);
  return param_1;
}

// ==========================================================================
// ImagingEngine::UIEffect::GetLocalEffectCoordRect
// Address: 1800ac984   Size: 216 bytes
// Mangled: ?GetLocalEffectCoordRect@UIEffect@ImagingEngine@@IEBA?AU?$UIRectT@UFloatTypes@ImagingEngine@@@2@AEBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: struct ImagingEngine::UIRectT<struct ImagingEngine::FloatTypes> __cdecl
   ImagingEngine::UIEffect::GetLocalEffectCoordRect(struct ImagingEngine::UIRectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64)const __ptr64 */

UIRectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::UIEffect::GetLocalEffectCoordRect
          (UIEffect *this,UIRectT<ImagingEngine::IntegerTypes> *param_1)

{
  Transform *pTVar1;
  RectT<ImagingEngine::FloatTypes> *pRVar2;
  RectT<ImagingEngine::IntegerTypes> *in_R8;
  undefined1 auStack_f8 [32];
  RectT<ImagingEngine::FloatTypes> local_d8;
  Transform local_c8;
  Quadrilateral local_88;
  Transform local_68;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_f8;
  if (*(char *)&this->field_0x48 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafafe);
  }
  Quadrilateral::Quadrilateral(&local_88,in_R8);
  local_c8.pad_0x0 = *(undefined1 (*) [8])((longlong)&this->field_0x48 + 4);
  local_c8.field_0x8 = *(undefined8 *)(this->pad_0x50 + 4);
  local_c8.field_0x10 = *(undefined8 *)(this->pad_0x50 + 0xc);
  local_c8.field_0x18 = *(undefined8 *)(this->pad_0x50 + 0x14);
  local_c8.field_0x20 = *(undefined8 *)(this->pad_0x50 + 0x1c);
  local_c8.field_0x28 = *(undefined8 *)(this->pad_0x50 + 0x24);
  local_c8.field_0x30 = *(undefined8 *)(this->pad_0x50 + 0x2c);
  local_c8.field_0x38 = *(undefined8 *)(this->pad_0x50 + 0x34);
  pTVar1 = Transform::GetInverse(&local_c8,&local_68);
  local_c8.pad_0x0 = *&pTVar1->pad_0x0;
  local_c8.field_0x8 = pTVar1->field_0x8;
  local_c8.field_0x10 = pTVar1->field_0x10;
  local_c8.field_0x18 = pTVar1->field_0x18;
  local_c8.field_0x20 = pTVar1->field_0x20;
  local_c8.field_0x28 = pTVar1->field_0x28;
  local_c8.field_0x30 = pTVar1->field_0x30;
  local_c8.field_0x38 = pTVar1->field_0x38;
  Quadrilateral::TransformVertexes(&local_88,&local_c8);
  pRVar2 = Quadrilateral::GetBoundingRectF(&local_88,&local_d8);
  *(undefined4 *)param_1 = *(undefined4 *)pRVar2->pad_0x0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(pRVar2->pad_0x0 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)&pRVar2->field_0x8;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((longlong)&pRVar2->field_0x8 + 4);
  return param_1;
}

// ==========================================================================
// ImagingEngine::UIEffect::GetUIEffectCoordRect
// Address: 1800aca6c   Size: 59 bytes
// Mangled: ?GetUIEffectCoordRect@UIEffect@ImagingEngine@@IEBA?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@AEBU32@W4DecrementOption@2@@Z
// ==========================================================================
/* protected: struct ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::UIEffect::GetUIEffectCoordRect(struct ImagingEngine::UIRectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,enum ImagingEngine::DecrementOption)const __ptr64 */

UIRectT<struct_ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::UIEffect::GetUIEffectCoordRect
          (UIEffect *this,UIRectT<struct_ImagingEngine::IntegerTypes> *param_1,
          DecrementOption param_2)

{
  undefined4 in_register_00000084;
  RectT<ImagingEngine::FloatTypes> local_18;
  
  RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>
            (&local_18,(tagRECT *)CONCAT44(in_register_00000084,param_2));
  GetUIEffectCoordRect
            (this,(UIRectT<ImagingEngine::FloatTypes> *)param_1,(DecrementOption)&local_18);
  return param_1;
}

// ==========================================================================
// ImagingEngine::UIEffect::GetUIEffectCoordRect
// Address: 1800acab0   Size: 152 bytes
// Mangled: ?GetUIEffectCoordRect@UIEffect@ImagingEngine@@IEBA?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$UIRectT@UFloatTypes@ImagingEngine@@@2@W4DecrementOption@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: struct ImagingEngine::UIRectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::UIEffect::GetUIEffectCoordRect(struct ImagingEngine::UIRectT<struct
   ImagingEngine::FloatTypes> const & __ptr64,enum ImagingEngine::DecrementOption)const __ptr64 */

UIRectT<ImagingEngine::FloatTypes> * __thiscall
ImagingEngine::UIEffect::GetUIEffectCoordRect
          (UIEffect *this,UIRectT<ImagingEngine::FloatTypes> *param_1,DecrementOption param_2)

{
  RectT<ImagingEngine::IntegerTypes> *pRVar1;
  undefined4 in_register_00000084;
  undefined1 auStack_68 [32];
  RectT<ImagingEngine::FloatTypes> local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (*(char *)&this->field_0x48 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafafe);
  }
  local_48.pad_0x0 = *(undefined1 (*) [8])CONCAT44(in_register_00000084,param_2);
  local_48.field_0x8 = ((undefined1 (*) [8])CONCAT44(in_register_00000084,param_2))[1];
  Quadrilateral::Quadrilateral(&local_38,&local_48);
  Quadrilateral::TransformVertexes(&local_38,(Transform *)((longlong)&this->field_0x48 + 4));
  pRVar1 = Quadrilateral::GetRoundedBoundingRect
                     (&local_38,(RectT<ImagingEngine::IntegerTypes> *)&local_48);
  *(undefined4 *)param_1 = *(undefined4 *)pRVar1->pad_0x0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(pRVar1->pad_0x0 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)&pRVar1->field_0x8;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((longlong)&pRVar1->field_0x8 + 4);
  return param_1;
}

// ==========================================================================
// ImagingEngine::UIEffect::LookupUIInfo
// Address: 1800acbdc   Size: 67 bytes
// Mangled: ?LookupUIInfo@UIEffect@ImagingEngine@@IEAA_NPEBUIUIInfoCollectionNative@2@PEAUUIInfo@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: bool __cdecl ImagingEngine::UIEffect::LookupUIInfo(struct
   ImagingEngine::IUIInfoCollectionNative const * __ptr64,struct ImagingEngine::UIInfo * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::UIEffect::LookupUIInfo
          (UIEffect *this,IUIInfoCollectionNative *param_1,UIInfo *param_2)

{
  char cVar1;
  
  if (this->field_0xc0 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafced);
  }
  cVar1 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1);
  if (cVar1 != '\0') {
    *(undefined1 *)&this->field_0x48 = 1;
  }
  return cVar1 != '\0';
}

// ==========================================================================
// ImagingEngine::UIEffect::OnActivate
// Address: 1800acc30   Size: 92 bytes
// Mangled: ?OnActivate@UIEffect@ImagingEngine@@MEAA_J_K_JAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* protected: virtual __int64 __cdecl ImagingEngine::UIEffect::OnActivate(unsigned
   __int64,__int64,struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,bool * __ptr64) __ptr64 */

__int64 __thiscall
ImagingEngine::UIEffect::OnActivate
          (UIEffect *this,__uint64 param_1,__int64 param_2,
          PointT<ImagingEngine::IntegerTypes> *param_3,bool *param_4)

{
  BOOL BVar1;
  
  *param_4 = false;
  if ((param_1 & 3) != 0) {
    BVar1 = GetCursorPos((LPPOINT)&param_4);
    if (BVar1 != 0) {
      PointT<ImagingEngine::IntegerTypes>::operator+=
                ((PointT<ImagingEngine::IntegerTypes> *)&param_4,(tagPOINT *)param_3);
      SetMouseCursor(this,(PointT<ImagingEngine::IntegerTypes> *)&param_4);
    }
  }
  return 1;
}

// ==========================================================================
// ImagingEngine::UIEffect::OnSetCursor
// Address: 1800acca0   Size: 116 bytes
// Mangled: ?OnSetCursor@UIEffect@ImagingEngine@@MEAA_J_K_JPEA_N@Z
// ==========================================================================
/* protected: virtual __int64 __cdecl ImagingEngine::UIEffect::OnSetCursor(unsigned
   __int64,__int64,bool * __ptr64) __ptr64 */

__int64 __thiscall
ImagingEngine::UIEffect::OnSetCursor(UIEffect *this,__uint64 param_1,__int64 param_2,bool *param_3)

{
  HCURSOR hCursor;
  uint uVar1;
  
  if (this->field_0xb0 != param_1) {
    this->field_0xb0 = param_1;
    uVar1 = GetWindowLongW((HWND)param_1,-0x14);
    *(byte *)&this->field_0xb8 = (byte)(uVar1 >> 0x16) & 1;
  }
  *param_3 = false;
  hCursor = (HCURSOR)this->field_0xa0;
  if (hCursor != (HCURSOR)0x0) {
    SetCursor(hCursor);
    *param_3 = true;
  }
  return (ulonglong)(hCursor != (HCURSOR)0x0);
}

// ==========================================================================
// ImagingEngine::UIEffect::SetMouseCursor
// Address: 1800ace04   Size: 150 bytes
// Mangled: ?SetMouseCursor@UIEffect@ImagingEngine@@QEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::UIEffect::SetMouseCursor(struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::UIEffect::SetMouseCursor(UIEffect *this,PointT<ImagingEngine::IntegerTypes> *param_1)

{
  code *pcVar1;
  bool bVar2;
  ILayerEventReceiver **ppIVar3;
  LPCWSTR lpCursorName;
  HCURSOR hCursor;
  __uint64 local_res8 [4];
  
  this->field_0xa0 = 0;
  local_res8[0] = 0;
  bVar2 = UIElementCollection::HitTest
                    ((UIElementCollection *)&this->field_0x20,*(undefined8 *)param_1,local_res8);
  if (bVar2) {
    ppIVar3 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)&this->field_0x28,local_res8[0]);
    lpCursorName = (LPCWSTR)(**(code **)(*(longlong *)*ppIVar3 + 0x48))();
    if (lpCursorName == (LPCWSTR)0x0) {
      return;
    }
    hCursor = LoadCursorW((HINSTANCE)0x0,lpCursorName);
    if (hCursor == (HCURSOR)0x0) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    this->field_0xa0 = hCursor;
  }
  else {
    hCursor = (HCURSOR)this->field_0xa8;
  }
  SetCursor(hCursor);
  return;
}

