// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MouseClickUIEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::MouseClickUIEffect
// Address: 180098558   Size: 89 bytes
// Mangled: ??0MouseClickUIEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::MouseClickUIEffect::MouseClickUIEffect(void) __ptr64 */

MouseClickUIEffect * __thiscall
ImagingEngine::MouseClickUIEffect::MouseClickUIEffect(MouseClickUIEffect *this)

{
  UIEffect::UIEffect((UIEffect *)this);
  *(undefined ***)this->pad_0x0 =
       &MouseDragUIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  *(undefined2 *)&this->field_0xc8 = 0;
  this->field_0xd0 = 0;
  this->field_0xd8 = 0;
  this->field_0xe0 = 0;
  *(undefined4 *)&this->field_0xe8 = 0;
  *(undefined4 *)&this->field_0xf0 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::~MouseClickUIEffect
// Address: 18009869c   Size: 76 bytes
// Mangled: ??1MouseClickUIEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::MouseClickUIEffect::~MouseClickUIEffect(void) __ptr64
    */

void __thiscall ImagingEngine::MouseClickUIEffect::~MouseClickUIEffect(MouseClickUIEffect *this)

{
  *(undefined ***)this->pad_0x0 =
       &MouseDragUIEffect::_vftable__for__ImagingEngine__IUIEffectNative__;
  this->field_0x8 = &_vftable__for__ImagingEngine__Effect__;
  if (*(int *)&this->field_0xf0 != 0) {
    ReleaseCapture();
  }
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0xd0);
  UIEffect::~UIEffect((UIEffect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::`vector_deleting_destructor'`adjustor{8}'
// Address: 180098780   Size: 9 bytes
// Mangled: ??_EMouseClickUIEffect@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::MouseClickUIEffect::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MouseClickUIEffect::_vector_deleting_destructor__adjustor_8__
          (MouseClickUIEffect *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((MouseClickUIEffect *)&this[-1].field_0xf0,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::`vector_deleting_destructor'
// Address: 180098844   Size: 52 bytes
// Mangled: ??_EMouseClickUIEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::MouseClickUIEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MouseClickUIEffect::_vector_deleting_destructor_
          (MouseClickUIEffect *this,uint param_1)

{
  ~MouseClickUIEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xf8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::Clone
// Address: 1800989d0   Size: 52 bytes
// Mangled: ?Clone@MouseClickUIEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::MouseClickUIEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::MouseClickUIEffect::Clone(MouseClickUIEffect *this,IEffectNative **param_1)

{
  MouseClickUIEffect *local_res10 [3];
  
  local_res10[0] = (MouseClickUIEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res10[0] != (MouseClickUIEffect *)0x0) &
             (ulonglong)&local_res10[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::Create
// Address: 180098a0c   Size: 174 bytes
// Mangled: ?Create@MouseClickUIEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::MouseClickUIEffect::Create(class
   ImagingEngine::MouseClickUIEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::MouseClickUIEffect::Create(MouseClickUIEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0x110,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    MouseClickUIEffect((MouseClickUIEffect *)pCVar1);
    *(undefined4 *)(pCVar1->pad_0xf8 + 8) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__IUIEffectNative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__Effect__;
    *(undefined ***)pCVar1->pad_0xf8 =
         &NativeObject<ImagingEngine::MouseClickUIEffect,Base::RefCountBase>::_vftable_;
    *(undefined8 *)(pCVar1->pad_0xf8 + 0x10) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (MouseClickUIEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::ForwardMessage
// Address: 180098ad0   Size: 275 bytes
// Mangled: ?ForwardMessage@MouseClickUIEffect@ImagingEngine@@UEAA_JI_K_JPEBUIUIInfoCollectionNative@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __int64 __cdecl ImagingEngine::MouseClickUIEffect::ForwardMessage(unsigned
   int,unsigned __int64,__int64,struct ImagingEngine::IUIInfoCollectionNative const * __ptr64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,bool * __ptr64) __ptr64
    */

__int64 __thiscall
ImagingEngine::MouseClickUIEffect::ForwardMessage
          (MouseClickUIEffect *this,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollectionNative *param_4,PointT<ImagingEngine::IntegerTypes> *param_5,
          bool *param_6)

{
  uint uVar1;
  uint uVar2;
  __int64 _Var3;
  MouseClickType MVar4;
  
  *param_6 = false;
  uVar1 = *(uint *)&this->field_0xf0;
  if (param_1 == 6) {
    _Var3 = (**(code **)(*(longlong *)this->pad_0x0 + 0x30))(this,param_2,param_3,param_5,param_6);
  }
  else if (param_1 == 0x20) {
    _Var3 = (**(code **)(*(longlong *)this->pad_0x0 + 0x28))(this,param_2,param_3,param_6);
  }
  else {
    if (param_1 == 0x200) {
      MVar4 = 4;
    }
    else {
      if (param_1 == 0x201) {
        MVar4 = 0;
        uVar2 = uVar1 | 1;
      }
      else {
        if (param_1 != 0x202) {
          return 1;
        }
        MVar4 = 1;
        uVar2 = uVar1 & 0xfffffffe;
      }
      *(uint *)&this->field_0xf0 = uVar2;
      if (uVar1 != uVar2) {
        if (uVar2 == 0) {
          ReleaseCapture();
        }
        else {
          SetCapture((HWND)this->field_0xb0);
        }
      }
    }
    _Var3 = OnMouseClick(this,MVar4,param_3,param_4,param_5,param_6);
  }
  return _Var3;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::HardwareRender
// Address: 180098c70   Size: 12 bytes
// Mangled: ?HardwareRender@MouseClickUIEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::MouseClickUIEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::MouseClickUIEffect::HardwareRender
          (MouseClickUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  *param_6 = (ImageBuffer *)0x0;
  return true;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::OnMouseClick
// Address: 180098cd0   Size: 347 bytes
// Mangled: ?OnMouseClick@MouseClickUIEffect@ImagingEngine@@IEAA_JW4MouseClickType@IMouseClickEventReceiver@API@@_JPEBUIUIInfoCollectionNative@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@PEA_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: __int64 __cdecl ImagingEngine::MouseClickUIEffect::OnMouseClick(enum
   API::IMouseClickEventReceiver::MouseClickType,__int64,struct
   ImagingEngine::IUIInfoCollectionNative const * __ptr64,struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,bool * __ptr64) __ptr64 */

__int64 __thiscall
ImagingEngine::MouseClickUIEffect::OnMouseClick
          (MouseClickUIEffect *this,MouseClickType param_1,__int64 param_2,
          IUIInfoCollectionNative *param_3,PointT<ImagingEngine::IntegerTypes> *param_4,
          bool *param_5)

{
  bool bVar1;
  Transform *pTVar2;
  PointT<struct_ImagingEngine::FloatTypes> *pPVar3;
  undefined1 auStackY_168 [32];
  tagPOINT local_138;
  float local_130;
  float local_12c;
  PointT<struct_ImagingEngine::FloatTypes> local_128 [16];
  Transform local_118;
  UIInfo local_d8;
  Transform local_88;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_168;
  UIInfo::UIInfo(&local_d8);
  bVar1 = UIEffect::LookupUIInfo((UIEffect *)this,param_3,&local_d8);
  if (bVar1) {
    UIEffect::GetHitPoint
              ((UIEffect *)this,(__int64)&local_138,
               (PointT<struct_ImagingEngine::IntegerTypes> *)param_2);
    local_118.pad_0x0 = (undefined1  [8])local_d8.pad_0x0._0_8_;
    local_118.field_0x8 = local_d8.pad_0x0._8_8_;
    local_118.field_0x10 = local_d8.pad_0x0._16_8_;
    local_118.field_0x18 = local_d8.pad_0x0._24_8_;
    local_118.field_0x20 = local_d8.pad_0x0._32_8_;
    local_118.field_0x28 = local_d8.pad_0x0._40_8_;
    local_118.field_0x30 = local_d8.pad_0x0._48_8_;
    local_118.field_0x38 = local_d8.pad_0x0._56_8_;
    pTVar2 = Transform::GetInverse(&local_118,&local_88);
    local_118.pad_0x0 = *&pTVar2->pad_0x0;
    local_118.field_0x8 = pTVar2->field_0x8;
    local_118.field_0x10 = pTVar2->field_0x10;
    local_118.field_0x18 = pTVar2->field_0x18;
    local_118.field_0x20 = pTVar2->field_0x20;
    local_118.field_0x28 = pTVar2->field_0x28;
    local_118.field_0x30 = pTVar2->field_0x30;
    local_118.field_0x38 = pTVar2->field_0x38;
    CheckCoordinateOrThrow(local_138.x);
    CheckCoordinateOrThrow(local_138.y);
    pPVar3 = local_128;
    local_130 = (float)local_138.x;
    local_12c = (float)local_138.y;
    Transform::TransformPoint(&local_118,pPVar3);
    AdviseImpl<API::IMouseClickEventReceiver>::
    BroadcastStdCall4<API::IMouseClickEventReceiver,API::IMouseClickEventReceiver::MouseClickType,tagPOINT_const*___ptr64,API::PointF_const*___ptr64,API::UIInfo_const*___ptr64>
              ((AdviseImpl<API::IMouseClickEventReceiver> *)&this->field_0xc8,
               (_func_void_MouseClickType_tagPOINT_ptr_PointF_ptr_UIInfo_ptr *)pPVar3,param_1,
               &local_138,(PointF *)local_128,(UIInfo *)&local_d8);
  }
  *param_5 = true;
  return (ulonglong)bVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffect::SoftwareRender
// Address: 180099110   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::MouseClickUIEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::MouseClickUIEffect::SoftwareRender
          (MouseClickUIEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  *param_6 = (ImageBuffer *)0x0;
  return;
}

