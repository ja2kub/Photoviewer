// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToNativeObject<ImagingEngine__LayerToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__LayerToNative>::AdaptToNativeObject<ImagingEngine__LayerToNative>
// Address: 1800742b8   Size: 68 bytes
// Mangled: ??0?$AdaptToNativeObject@VLayerToNative@ImagingEngine@@@ImagingEngine@@QEAA@PEAUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__LayerToNative>::AdaptToNativeObject__class_ImagingEngine_LayerToNative(struct
   API__ILayer * __ptr64) __ptr64 */

AdaptToNativeObject__ImagingEngine_LayerToNative * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_LayerToNative__AdaptToNativeObject__ImagingEngine_LayerToNative
          (AdaptToNativeObject__ImagingEngine_LayerToNative *self,ILayer *param_1)

{
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_LayerToNative___vftable__for__ImagingEngine__LayerToNative__;
  self->field_0x8 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_LayerToNative___vftable__for__Base__RefCountBase__;
  self->field_0x18 = param_1;
  if (param_1 != (ILayer *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__LayerToNative>::~AdaptToNativeObject<ImagingEngine__LayerToNative>
// Address: 180074304   Size: 66 bytes
// Mangled: ??1?$AdaptToNativeObject@VLayerToNative@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__LayerToNative>::AdaptToNativeObject__class_ImagingEngine_LayerToNative__dtor_AdaptToNativeObject__class_ImagingEngine_LayerToNative(void)
   __ptr64 */

void __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_LayerToNative__dtor_AdaptToNativeObject__ImagingEngine_LayerToNative
          (AdaptToNativeObject__ImagingEngine_LayerToNative *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_LayerToNative___vftable__for__ImagingEngine__LayerToNative__;
  self->field_0x8 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_LayerToNative___vftable__for__Base__RefCountBase__;
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x18);
  self->field_0x8 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &LayerToNative___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__LayerToNative>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 1800744a0   Size: 9 bytes
// Mangled: ??_E?$AdaptToNativeObject@VLayerToNative@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__LayerToNative>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_LayerToNative___vector_deleting_destructor__adjustor_8__
          (AdaptToNativeObject__ImagingEngine_LayerToNative *self,uint param_1)

{
  return ImagingEngine__AdaptToNativeObject__ImagingEngine_LayerToNative___vector_deleting_destructor_((AdaptToNativeObject__ImagingEngine_LayerToNative *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__LayerToNative>::GhidraQ_vector_deleting_destructor
// Address: 180074530   Size: 52 bytes
// Mangled: ??_E?$AdaptToNativeObject@VLayerToNative@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__LayerToNative>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_LayerToNative___vector_deleting_destructor_
          (AdaptToNativeObject__ImagingEngine_LayerToNative *self,uint param_1)

{
  AdaptToNativeObject__ImagingEngine_LayerToNative__dtor_AdaptToNativeObject__ImagingEngine_LayerToNative(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

