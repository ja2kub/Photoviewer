// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::AddRef
// Address: 18001dc40   Size: 9 bytes
// Mangled: ?AddRef@?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::AutoNeutralPointExtractor>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::AddRef
          (CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x48 + 1;
  *(ulong *)&this->field_0x48 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::~CallbackObject<ImagingEngine::AutoNeutralPointExtractor>
// Address: 18007e85c   Size: 26 bytes
// Mangled: ??1?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::AutoNeutralPointExtractor>::~CallbackObject<class
   ImagingEngine::AutoNeutralPointExtractor>(void) __ptr64 */

void __thiscall
ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::
~CallbackObject<ImagingEngine::AutoNeutralPointExtractor>
          (CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__AutoNeutralPointExtractor__;
  this->field_0x40 = &Base::RefCountBase::_vftable_;
  AutoNeutralPointExtractor::~AutoNeutralPointExtractor((AutoNeutralPointExtractor *)this);
  return;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::`vector_deleting_destructor'`adjustor{64}'
// Address: 18007e8d0   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@OEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::AutoNeutralPointExtractor>::`vector deleting destructor'`adjustor{64}' (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::
_vector_deleting_destructor__adjustor_64__
          (CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *)
                      (this[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::`scalar_deleting_destructor'
// Address: 18007e8e0   Size: 52 bytes
// Mangled: ??_G?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CallbackObject<class
   ImagingEngine::AutoNeutralPointExtractor>::`scalar deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::AutoNeutralPointExtractor>::
_scalar_deleting_destructor_
          (CallbackObject<ImagingEngine::AutoNeutralPointExtractor> *this,uint param_1)

{
  ~CallbackObject<ImagingEngine::AutoNeutralPointExtractor>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

