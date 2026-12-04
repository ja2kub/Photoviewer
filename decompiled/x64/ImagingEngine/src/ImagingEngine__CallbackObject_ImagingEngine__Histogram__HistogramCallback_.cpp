// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::`vector_deleting_destructor'`adjustor{16}'
// Address: 18000bd20   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::Histogram::HistogramCallback>::`vector deleting destructor'`adjustor{16}'
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::
_vector_deleting_destructor__adjustor_16__
          (CallbackObject<ImagingEngine::Histogram::HistogramCallback> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CallbackObject<ImagingEngine::Histogram::HistogramCallback> *)
                      &this[-1].field_0x10,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::`scalar_deleting_destructor'
// Address: 18000bda0   Size: 54 bytes
// Mangled: ??_G?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::Histogram::HistogramCallback>::`scalar deleting destructor'(unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::
_scalar_deleting_destructor_
          (CallbackObject<ImagingEngine::Histogram::HistogramCallback> *this,uint param_1)

{
  this->field_0x10 = &Base::RefCountBase::_vftable_;
  *(undefined ***)this->pad_0x0 = &Histogram::HistogramCallback::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::AddRef
// Address: 18000bf10   Size: 9 bytes
// Mangled: ?AddRef@?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::Histogram::HistogramCallback>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::AddRef
          (CallbackObject<ImagingEngine::Histogram::HistogramCallback> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x18 + 1;
  *(ulong *)&this->field_0x18 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::Release
// Address: 18000cf80   Size: 9 bytes
// Mangled: ?Release@?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::Histogram::HistogramCallback>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::Release
          (CallbackObject<ImagingEngine::Histogram::HistogramCallback> *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)&this->field_0x10);
  return uVar1;
}

