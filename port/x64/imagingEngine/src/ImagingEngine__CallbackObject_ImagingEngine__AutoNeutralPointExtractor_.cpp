// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CallbackObject<ImagingEngine__AutoNeutralPointExtractor>
#include "../types.h"

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__AutoNeutralPointExtractor>::AddRef
// Address: 18001dc40   Size: 9 bytes
// Mangled: ?AddRef@?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__AutoNeutralPointExtractor>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__CallbackObject__ImagingEngine_AutoNeutralPointExtractor__AddRef
          (CallbackObject__ImagingEngine_AutoNeutralPointExtractor *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x48 + 1;
  *(ulong *)&self->field_0x48 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__AutoNeutralPointExtractor>::~CallbackObject<ImagingEngine__AutoNeutralPointExtractor>
// Address: 18007e85c   Size: 26 bytes
// Mangled: ??1?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__AutoNeutralPointExtractor>::~CallbackObject<class
   ImagingEngine__AutoNeutralPointExtractor>(void) __ptr64 */

void __thiscall
ImagingEngine__CallbackObject__ImagingEngine_AutoNeutralPointExtractor__dtor_CallbackObject__ImagingEngine_AutoNeutralPointExtractor
          (CallbackObject__ImagingEngine_AutoNeutralPointExtractor *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_CallbackObject_ImagingEngine_AutoNeutralPointExtractor___vftable__for__ImagingEngine__AutoNeutralPointExtractor__;
  self->field_0x40 = &Base__RefCountBase___vftable_;
  AutoNeutralPointExtractor__dtor_AutoNeutralPointExtractor((AutoNeutralPointExtractor *)self);
  return;
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__AutoNeutralPointExtractor>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{64}
// Address: 18007e8d0   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@OEA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__AutoNeutralPointExtractor>::Gh_vector_deleting_destructorGh_adjustor_64 (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_AutoNeutralPointExtractor___vector_deleting_destructor__adjustor_64__
          (CallbackObject__ImagingEngine_AutoNeutralPointExtractor *self,uint param_1)

{
  return ImagingEngine__CallbackObject__ImagingEngine_AutoNeutralPointExtractor___scalar_deleting_destructor_((CallbackObject__ImagingEngine_AutoNeutralPointExtractor *)((char *)self - 64), param_1);
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__AutoNeutralPointExtractor>::GhidraQ_scalar_deleting_destructor
// Address: 18007e8e0   Size: 52 bytes
// Mangled: ??_G?$CallbackObject@VAutoNeutralPointExtractor@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__AutoNeutralPointExtractor>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_AutoNeutralPointExtractor___scalar_deleting_destructor_
          (CallbackObject__ImagingEngine_AutoNeutralPointExtractor *self,uint param_1)

{
  CallbackObject__ImagingEngine_AutoNeutralPointExtractor__dtor_CallbackObject__ImagingEngine_AutoNeutralPointExtractor(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

