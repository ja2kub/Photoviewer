// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>::~CallbackObject<ImagingEngine::DisplayCallback>
// Address: 18001110c   Size: 55 bytes
// Mangled: ??1?$CallbackObject@VDisplayCallback@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::DisplayCallback>::~CallbackObject<class ImagingEngine::DisplayCallback>(void)
   __ptr64 */

void __thiscall
ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>::
~CallbackObject<ImagingEngine::DisplayCallback>
          (CallbackObject<ImagingEngine::DisplayCallback> *this)

{
  uint in_EDX;
  
  this->field_0x38 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &DisplayCallback::_vftable_;
  if ((DisplayLock *)this->field_0x28 != (DisplayLock *)0x0) {
    Device::DisplayLock::_scalar_deleting_destructor_((DisplayLock *)this->field_0x28,in_EDX);
    this->field_0x28 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>::`vector_deleting_destructor'`adjustor{56}'
// Address: 180011680   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VDisplayCallback@ImagingEngine@@@ImagingEngine@@ODI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::DisplayCallback>::`vector deleting destructor'`adjustor{56}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>::
_vector_deleting_destructor__adjustor_56__
          (CallbackObject<ImagingEngine::DisplayCallback> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CallbackObject<ImagingEngine::DisplayCallback> *)(this[-1].pad_0x0 + 8),
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>::`scalar_deleting_destructor'
// Address: 180011770   Size: 52 bytes
// Mangled: ??_G?$CallbackObject@VDisplayCallback@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::DisplayCallback>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::DisplayCallback>::_scalar_deleting_destructor_
          (CallbackObject<ImagingEngine::DisplayCallback> *this,uint param_1)

{
  ~CallbackObject<ImagingEngine::DisplayCallback>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x48);
  }
  return this;
}

