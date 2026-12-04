// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToNativeObject<ImagingEngine__EffectToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__EffectToNative>::AdaptToNativeObject<ImagingEngine__EffectToNative>
// Address: 180003cf8   Size: 68 bytes
// Mangled: ??0?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@QEAA@PEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__EffectToNative>::AdaptToNativeObject__class_ImagingEngine_EffectToNative(struct
   API__IEffect * __ptr64) __ptr64 */

AdaptToNativeObject__ImagingEngine_EffectToNative * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_EffectToNative__AdaptToNativeObject__ImagingEngine_EffectToNative
          (AdaptToNativeObject__ImagingEngine_EffectToNative *self,IEffect *param_1)

{
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_EffectToNative___vftable__for__ImagingEngine__EffectToNative__;
  self->field_0x8 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_EffectToNative___vftable__for__Base__RefCountBase__;
  self->field_0x18 = param_1;
  if (param_1 != (IEffect *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__EffectToNative>::~AdaptToNativeObject<ImagingEngine__EffectToNative>
// Address: 180004450   Size: 66 bytes
// Mangled: ??1?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__EffectToNative>::AdaptToNativeObject__class_ImagingEngine_EffectToNative__dtor_AdaptToNativeObject__class_ImagingEngine_EffectToNative(void)
   __ptr64 */

void __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_EffectToNative__dtor_AdaptToNativeObject__ImagingEngine_EffectToNative
          (AdaptToNativeObject__ImagingEngine_EffectToNative *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_EffectToNative___vftable__for__ImagingEngine__EffectToNative__;
  self->field_0x8 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_EffectToNative___vftable__for__Base__RefCountBase__;
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x18);
  self->field_0x8 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &EffectToNative___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__EffectToNative>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180004c10   Size: 9 bytes
// Mangled: ??_E?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__EffectToNative>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_EffectToNative___vector_deleting_destructor__adjustor_8__
          (AdaptToNativeObject__ImagingEngine_EffectToNative *self,uint param_1)

{
  return ImagingEngine__AdaptToNativeObject__ImagingEngine_EffectToNative___vector_deleting_destructor_((AdaptToNativeObject__ImagingEngine_EffectToNative *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__EffectToNative>::GhidraQ_vector_deleting_destructor
// Address: 180004d80   Size: 52 bytes
// Mangled: ??_E?$AdaptToNativeObject@VEffectToNative@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__EffectToNative>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_EffectToNative___vector_deleting_destructor_
          (AdaptToNativeObject__ImagingEngine_EffectToNative *self,uint param_1)

{
  AdaptToNativeObject__ImagingEngine_EffectToNative__dtor_AdaptToNativeObject__ImagingEngine_EffectToNative(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

