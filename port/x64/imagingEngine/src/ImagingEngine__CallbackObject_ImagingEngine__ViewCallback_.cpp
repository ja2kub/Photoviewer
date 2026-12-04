// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CallbackObject<ImagingEngine__ViewCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__ViewCallback>::~CallbackObject<ImagingEngine__ViewCallback>
// Address: 180014a94   Size: 26 bytes
// Mangled: ??1?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__ViewCallback>::CallbackObject__class_ImagingEngine_ViewCallback__dtor_CallbackObject__class_ImagingEngine_ViewCallback(void) __ptr64 */

void __thiscall
ImagingEngine__CallbackObject__ImagingEngine_ViewCallback__dtor_CallbackObject__ImagingEngine_ViewCallback(CallbackObject__ImagingEngine_ViewCallback *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_CallbackObject_ImagingEngine_ViewCallback___vftable__for__ImagingEngine__ViewCallback__;
  self->field_0x60 = &Base__RefCountBase___vftable_;
  ViewCallback__dtor_ViewCallback((ViewCallback *)self);
  return;
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__ViewCallback>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{96}
// Address: 180014be0   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@OGA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__ViewCallback>::Gh_vector_deleting_destructorGh_adjustor_96 (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_ViewCallback___vector_deleting_destructor__adjustor_96__
          (CallbackObject__ImagingEngine_ViewCallback *self,uint param_1)

{
  return ImagingEngine__CallbackObject__ImagingEngine_ViewCallback___scalar_deleting_destructor_((CallbackObject__ImagingEngine_ViewCallback *)((char *)self - 96), param_1);
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__ViewCallback>::GhidraQ_scalar_deleting_destructor
// Address: 180014c00   Size: 52 bytes
// Mangled: ??_G?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__ViewCallback>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_ViewCallback___scalar_deleting_destructor_
          (CallbackObject__ImagingEngine_ViewCallback *self,uint param_1)

{
  CallbackObject__ImagingEngine_ViewCallback__dtor_CallbackObject__ImagingEngine_ViewCallback(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x70);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__ViewCallback>::Release
// Address: 180015cf0   Size: 9 bytes
// Mangled: ?Release@?$CallbackObject@VViewCallback@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__ViewCallback>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__CallbackObject__ImagingEngine_ViewCallback__Release
          (CallbackObject__ImagingEngine_ViewCallback *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x60);
  return uVar1;
}

