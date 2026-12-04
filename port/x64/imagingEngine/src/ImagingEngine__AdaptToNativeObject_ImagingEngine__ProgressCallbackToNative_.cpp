// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToNativeObject<ImagingEngine__ProgressCallbackToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__ProgressCallbackToNative>::~AdaptToNativeObject<ImagingEngine__ProgressCallbackToNative>
// Address: 18000449c   Size: 66 bytes
// Mangled: ??1?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__ProgressCallbackToNative>::~AdaptToNativeObject<class
   ImagingEngine__ProgressCallbackToNative>(void) __ptr64 */

void __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative__dtor_AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative
          (AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative___vftable__for__ImagingEngine__ProgressCallbackToNative__;
  self->field_0x8 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative___vftable__for__Base__RefCountBase__;
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x18);
  self->field_0x8 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &ProgressCallbackToNative___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__ProgressCallbackToNative>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180004c20   Size: 9 bytes
// Mangled: ??_E?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__ProgressCallbackToNative>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative___vector_deleting_destructor__adjustor_8__
          (AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative *self,uint param_1)

{
  return ImagingEngine__AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative___vector_deleting_destructor_((AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__ProgressCallbackToNative>::GhidraQ_vector_deleting_destructor
// Address: 180004dc0   Size: 52 bytes
// Mangled: ??_E?$AdaptToNativeObject@VProgressCallbackToNative@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__ProgressCallbackToNative>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative___vector_deleting_destructor_
          (AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative *self,uint param_1)

{
  AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative__dtor_AdaptToNativeObject__ImagingEngine_ProgressCallbackToNative(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

