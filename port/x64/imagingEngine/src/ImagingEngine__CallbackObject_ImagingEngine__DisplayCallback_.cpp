// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CallbackObject<ImagingEngine__DisplayCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__DisplayCallback>::~CallbackObject<ImagingEngine__DisplayCallback>
// Address: 18001110c   Size: 55 bytes
// Mangled: ??1?$CallbackObject@VDisplayCallback@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__DisplayCallback>::CallbackObject__class_ImagingEngine_DisplayCallback__dtor_CallbackObject__class_ImagingEngine_DisplayCallback(void)
   __ptr64 */

void __thiscall
ImagingEngine__CallbackObject__ImagingEngine_DisplayCallback__dtor_CallbackObject__ImagingEngine_DisplayCallback
          (CallbackObject__ImagingEngine_DisplayCallback *self)

{
  uint in_EDX;
  
  self->field_0x38 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &DisplayCallback___vftable_;
  if ((DisplayLock *)self->field_0x28 != (DisplayLock *)0x0) {
    Device__DisplayLock___scalar_deleting_destructor_((DisplayLock *)self->field_0x28,1);
    self->field_0x28 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__DisplayCallback>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{56}
// Address: 180011680   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VDisplayCallback@ImagingEngine@@@ImagingEngine@@ODI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__DisplayCallback>::Gh_vector_deleting_destructorGh_adjustor_56 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_DisplayCallback___vector_deleting_destructor__adjustor_56__
          (CallbackObject__ImagingEngine_DisplayCallback *self,uint param_1)

{
  return ImagingEngine__CallbackObject__ImagingEngine_DisplayCallback___scalar_deleting_destructor_((CallbackObject__ImagingEngine_DisplayCallback *)((char *)self - 56), param_1);
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__DisplayCallback>::GhidraQ_scalar_deleting_destructor
// Address: 180011770   Size: 52 bytes
// Mangled: ??_G?$CallbackObject@VDisplayCallback@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__DisplayCallback>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_DisplayCallback___scalar_deleting_destructor_
          (CallbackObject__ImagingEngine_DisplayCallback *self,uint param_1)

{
  CallbackObject__ImagingEngine_DisplayCallback__dtor_CallbackObject__ImagingEngine_DisplayCallback(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x48);
  }
  return self;
}

