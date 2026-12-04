// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToNativeObject<ImagingEngine__HitTestToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__HitTestToNative>::AddRef
// Address: 180005260   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__HitTestToNative>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_HitTestToNative__AddRef
          (AdaptToNativeObject__ImagingEngine_HitTestToNative *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x10 + 1;
  *(ulong *)&self->field_0x10 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__HitTestToNative>::GetComInterface
// Address: 180006b80   Size: 5 bytes
// Mangled: ?GetComInterface@?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@UEBAPEAUIHitTest@API@@XZ
// ==========================================================================
/* public: virtual struct API__IHitTest * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__HitTestToNative>::GetComInterface(void)const __ptr64 */

IHitTest * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_HitTestToNative__GetComInterface
          (AdaptToNativeObject__ImagingEngine_HitTestToNative *self)

{
  return (IHitTest *)self->field_0x18;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__HitTestToNative>::Release
// Address: 180008060   Size: 9 bytes
// Mangled: ?Release@?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__HitTestToNative>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_HitTestToNative__Release
          (AdaptToNativeObject__ImagingEngine_HitTestToNative *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x8);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__HitTestToNative>::~AdaptToNativeObject<ImagingEngine__HitTestToNative>
// Address: 1800a7cac   Size: 66 bytes
// Mangled: ??1?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__HitTestToNative>::AdaptToNativeObject__class_ImagingEngine_HitTestToNative__dtor_AdaptToNativeObject__class_ImagingEngine_HitTestToNative(void)
   __ptr64 */

void __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_HitTestToNative__dtor_AdaptToNativeObject__ImagingEngine_HitTestToNative
          (AdaptToNativeObject__ImagingEngine_HitTestToNative *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_HitTestToNative___vftable__for__ImagingEngine__HitTestToNative__;
  self->field_0x8 = &ImagingEngine_AdaptToNativeObject_ImagingEngine_HitTestToNative___vftable__for__Base__RefCountBase__;
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x18);
  self->field_0x8 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &HitTestToNative___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__HitTestToNative>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 1800a7fd0   Size: 9 bytes
// Mangled: ??_E?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__HitTestToNative>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_HitTestToNative___vector_deleting_destructor__adjustor_8__
          (AdaptToNativeObject__ImagingEngine_HitTestToNative *self,uint param_1)

{
  return ImagingEngine__AdaptToNativeObject__ImagingEngine_HitTestToNative___vector_deleting_destructor_((AdaptToNativeObject__ImagingEngine_HitTestToNative *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject<ImagingEngine__HitTestToNative>::GhidraQ_vector_deleting_destructor
// Address: 1800a8050   Size: 52 bytes
// Mangled: ??_E?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToNativeObject<class
   ImagingEngine__HitTestToNative>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToNativeObject__ImagingEngine_HitTestToNative___vector_deleting_destructor_
          (AdaptToNativeObject__ImagingEngine_HitTestToNative *self,uint param_1)

{
  AdaptToNativeObject__ImagingEngine_HitTestToNative__dtor_AdaptToNativeObject__ImagingEngine_HitTestToNative(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

