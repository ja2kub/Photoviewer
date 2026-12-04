// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CallbackObject<ImagingEngine__BufferViewCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__BufferViewCallback>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{56}
// Address: 18000d4f0   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@ODI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__BufferViewCallback>::Gh_vector_deleting_destructorGh_adjustor_56 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_BufferViewCallback___vector_deleting_destructor__adjustor_56__
          (CallbackObject__ImagingEngine_BufferViewCallback *self,uint param_1)

{
  return ImagingEngine__CallbackObject__ImagingEngine_BufferViewCallback___scalar_deleting_destructor_((CallbackObject__ImagingEngine_BufferViewCallback *)((char *)self - 56), param_1);
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__BufferViewCallback>::GhidraQ_scalar_deleting_destructor
// Address: 18000d5e0   Size: 54 bytes
// Mangled: ??_G?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__BufferViewCallback>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_BufferViewCallback___scalar_deleting_destructor_
          (CallbackObject__ImagingEngine_BufferViewCallback *self,uint param_1)

{
  self->field_0x38 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &BufferViewCallback___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x48);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__BufferViewCallback>::Release
// Address: 18000e160   Size: 9 bytes
// Mangled: ?Release@?$CallbackObject@VBufferViewCallback@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__BufferViewCallback>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__CallbackObject__ImagingEngine_BufferViewCallback__Release
          (CallbackObject__ImagingEngine_BufferViewCallback *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x38);
  return uVar1;
}

