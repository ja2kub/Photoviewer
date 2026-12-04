// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::~AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>
// Address: 18000449c   Size: 66 bytes
// Mangled: ??1?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ProgressCallbackToNative>::~AdaptToNativeObject<class
   ImagingEngine::ProgressCallbackToNative>(void) __ptr64 */

void __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::
~AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>
          (AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ProgressCallbackToNative__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0x18);
  this->field_0x8 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &ProgressCallbackToNative::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::`vector_deleting_destructor'`adjustor{8}'
// Address: 180004c20   Size: 9 bytes
// Mangled: ??_E?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ProgressCallbackToNative>::`vector deleting destructor'`adjustor{8}' (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> *)
                      &this[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::`vector_deleting_destructor'
// Address: 180004dc0   Size: 52 bytes
// Mangled: ??_E?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::ProgressCallbackToNative>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::
_vector_deleting_destructor_
          (AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative> *this,uint param_1)

{
  ~AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

