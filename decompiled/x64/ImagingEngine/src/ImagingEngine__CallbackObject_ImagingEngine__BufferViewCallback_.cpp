// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::`vector_deleting_destructor'`adjustor{56}'
// Address: 18000d4f0   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@ODI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::BufferViewCallback>::`vector deleting destructor'`adjustor{56}' (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::
_vector_deleting_destructor__adjustor_56__
          (CallbackObject<ImagingEngine::BufferViewCallback> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CallbackObject<ImagingEngine::BufferViewCallback> *)(this[-1].pad_0x0 + 8),
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::`scalar_deleting_destructor'
// Address: 18000d5e0   Size: 54 bytes
// Mangled: ??_G?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::BufferViewCallback>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::_scalar_deleting_destructor_
          (CallbackObject<ImagingEngine::BufferViewCallback> *this,uint param_1)

{
  this->field_0x38 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &BufferViewCallback::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x48);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::Release
// Address: 18000e160   Size: 9 bytes
// Mangled: ?Release@?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::BufferViewCallback>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::CallbackObject<ImagingEngine::BufferViewCallback>::Release
          (CallbackObject<ImagingEngine::BufferViewCallback> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x38);
  return uVar1;
}

