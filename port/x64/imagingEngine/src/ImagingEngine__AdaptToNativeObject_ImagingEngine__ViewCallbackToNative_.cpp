// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToNativeObject<ImagingEngine__ViewCallbackToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__ViewCallbackToNative>::QueryInterface
// Address: 180007d20   Size: 25 bytes
// Mangled: ?QueryInterface@?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__ViewCallbackToNative>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_ViewCallbackToNative__QueryInterface
          (AdaptToNativeObject__ImagingEngine_ViewCallbackToNative *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)**(undefined8 **)self->field_0x18)();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__ViewCallbackToNative>::~AdaptToNativeObject<ImagingEngine__ViewCallbackToNative>
// Address: 18000d31c   Size: 66 bytes
// Mangled: ??1?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__ViewCallbackToNative>::~AdaptToNativeObject<class
   ImagingEngine__ViewCallbackToNative>(void) __ptr64 */

void __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_ViewCallbackToNative__dtor_AdaptToNativeObject__ImagingEngine_ViewCallbackToNative
          (AdaptToNativeObject__ImagingEngine_ViewCallbackToNative *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_ViewCallbackToNative___vftable__for__ImagingEngine__ViewCallbackToNative__;
  self->field_0x8 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_ViewCallbackToNative___vftable__for__Base__RefCountBase__;
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x18);
  self->field_0x8 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &ViewCallbackToNative___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__ViewCallbackToNative>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18000d4e0   Size: 9 bytes
// Mangled: ??_E?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__ViewCallbackToNative>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_ViewCallbackToNative___vector_deleting_destructor__adjustor_8__
          (AdaptToNativeObject__ImagingEngine_ViewCallbackToNative *self,uint param_1)

{
  return ImagingEngine__AdaptToNativeObject__ImagingEngine_ViewCallbackToNative___vector_deleting_destructor_((AdaptToNativeObject__ImagingEngine_ViewCallbackToNative *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__ViewCallbackToNative>::GhidraQ_vector_deleting_destructor
// Address: 18000d5a0   Size: 52 bytes
// Mangled: ??_E?$AdaptToNativeObject@VViewCallbackToNative@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__ViewCallbackToNative>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_ViewCallbackToNative___vector_deleting_destructor_
          (AdaptToNativeObject__ImagingEngine_ViewCallbackToNative *self,uint param_1)

{
  AdaptToNativeObject__ImagingEngine_ViewCallbackToNative__dtor_AdaptToNativeObject__ImagingEngine_ViewCallbackToNative(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

