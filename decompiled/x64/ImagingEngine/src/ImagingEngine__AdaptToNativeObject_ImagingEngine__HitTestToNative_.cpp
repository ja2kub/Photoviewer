// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::AddRef
// Address: 180005260   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::HitTestToNative>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::AddRef
          (AdaptToNativeObject<ImagingEngine::HitTestToNative> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x10 + 1;
  *(ulong *)&this->field_0x10 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::GetComInterface
// Address: 180006b80   Size: 5 bytes
// Mangled: ?GetComInterface@?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@UEBAPEAUIHitTest@API@@XZ
// ==========================================================================
/* public: virtual struct API::IHitTest * __ptr64 __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::HitTestToNative>::GetComInterface(void)const __ptr64 */

IHitTest * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::GetComInterface
          (AdaptToNativeObject<ImagingEngine::HitTestToNative> *this)

{
  return (IHitTest *)this->field_0x18;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::Release
// Address: 180008060   Size: 9 bytes
// Mangled: ?Release@?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::HitTestToNative>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::Release
          (AdaptToNativeObject<ImagingEngine::HitTestToNative> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x8);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::~AdaptToNativeObject<ImagingEngine::HitTestToNative>
// Address: 1800a7cac   Size: 66 bytes
// Mangled: ??1?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::HitTestToNative>::~AdaptToNativeObject<class ImagingEngine::HitTestToNative>(void)
   __ptr64 */

void __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::
~AdaptToNativeObject<ImagingEngine::HitTestToNative>
          (AdaptToNativeObject<ImagingEngine::HitTestToNative> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__HitTestToNative__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0x18);
  this->field_0x8 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &HitTestToNative::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::`vector_deleting_destructor'`adjustor{8}'
// Address: 1800a7fd0   Size: 9 bytes
// Mangled: ??_E?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::HitTestToNative>::`vector deleting destructor'`adjustor{8}' (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToNativeObject<ImagingEngine::HitTestToNative> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToNativeObject<ImagingEngine::HitTestToNative> *)&this[-1].field_0x18,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::`vector_deleting_destructor'
// Address: 1800a8050   Size: 52 bytes
// Mangled: ??_E?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::HitTestToNative>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::_vector_deleting_destructor_
          (AdaptToNativeObject<ImagingEngine::HitTestToNative> *this,uint param_1)

{
  ~AdaptToNativeObject<ImagingEngine::HitTestToNative>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

