// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::QueryInterface
// Address: 180007d20   Size: 25 bytes
// Mangled: ?QueryInterface@?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ViewCallbackToNative>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::QueryInterface
          (AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> *this,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)**(undefined8 **)this->field_0x18)();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::~AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>
// Address: 18000d31c   Size: 66 bytes
// Mangled: ??1?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ViewCallbackToNative>::~AdaptToNativeObject<class
   ImagingEngine::ViewCallbackToNative>(void) __ptr64 */

void __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::
~AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>
          (AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ViewCallbackToNative__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0x18);
  this->field_0x8 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &ViewCallbackToNative::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::`vector_deleting_destructor'`adjustor{8}'
// Address: 18000d4e0   Size: 9 bytes
// Mangled: ??_E?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ViewCallbackToNative>::`vector deleting destructor'`adjustor{8}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> *)
                      &this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::`vector_deleting_destructor'
// Address: 18000d5a0   Size: 52 bytes
// Mangled: ??_E?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ViewCallbackToNative>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::
_vector_deleting_destructor_
          (AdaptToNativeObject<ImagingEngine::ViewCallbackToNative> *this,uint param_1)

{
  ~AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

