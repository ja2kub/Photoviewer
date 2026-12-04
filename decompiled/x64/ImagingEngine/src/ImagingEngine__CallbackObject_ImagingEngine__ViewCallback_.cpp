// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::~CallbackObject<ImagingEngine::ViewCallback>
// Address: 180014a94   Size: 26 bytes
// Mangled: ??1?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::ViewCallback>::~CallbackObject<class ImagingEngine::ViewCallback>(void) __ptr64 */

void __thiscall
ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::
~CallbackObject<ImagingEngine::ViewCallback>(CallbackObject<ImagingEngine::ViewCallback> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ViewCallback__;
  this->field_0x60 = &Base::RefCountBase::_vftable_;
  ViewCallback::~ViewCallback((ViewCallback *)this);
  return;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::`vector_deleting_destructor'`adjustor{96}'
// Address: 180014be0   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@OGA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::ViewCallback>::`vector deleting destructor'`adjustor{96}' (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::
_vector_deleting_destructor__adjustor_96__
          (CallbackObject<ImagingEngine::ViewCallback> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CallbackObject<ImagingEngine::ViewCallback> *)(this[-1].pad_0x0 + 8),param_1)
  ;
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::`scalar_deleting_destructor'
// Address: 180014c00   Size: 52 bytes
// Mangled: ??_G?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::ViewCallback>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::_scalar_deleting_destructor_
          (CallbackObject<ImagingEngine::ViewCallback> *this,uint param_1)

{
  ~CallbackObject<ImagingEngine::ViewCallback>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x70);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::Release
// Address: 180015cf0   Size: 9 bytes
// Mangled: ?Release@?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::ViewCallback>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::CallbackObject<ImagingEngine::ViewCallback>::Release
          (CallbackObject<ImagingEngine::ViewCallback> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x60);
  return uVar1;
}

