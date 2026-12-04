// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__CurveSourceEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveSourceEffect,Base__RefCountBase>::NativeQueryInterface
// Address: 1800078a0   Size: 41 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAXW4NativeInterfaceId@NativeInterfaceIds@2@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CurveSourceEffect,class Base__RefCountBase>::NativeQueryInterface(enum
   ImagingEngine__NativeInterfaceIds__NativeInterfaceId,void * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase__NativeQueryInterface
          (NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  void *pvVar1;
  
  pvVar1 = NativeMapInterface(self,(NativeMapEntry *)
                                   &Gh_hf4e1abf0____l2___mapEntries,param_1);
  *param_2 = pvVar1;
  (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveSourceEffect,Base__RefCountBase>::AddRef
// Address: 18005b370   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CurveSourceEffect,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x28 + 1;
  *(ulong *)&self->field_0x28 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveSourceEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__CurveSourceEffect,Base__RefCountBase>
// Address: 18007b2e4   Size: 73 bytes
// Mangled: ??1?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CurveSourceEffect,class Base__RefCountBase>::~NativeObject<class
   ImagingEngine__CurveSourceEffect,class Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase___vftable__for__ImagingEngine__CurveSourceEffect__;
  self->field_0x20 = &ImagingEngine_NativeObject_ImagingEngine_CurveSourceEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  AdaptToComObject__ImagingEngine_EffectToCom__Delete
            ((AdaptToComObject__class_ImagingEngine_EffectToCom *)self->field_0x30);
  self->field_0x20 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &CurveSourceEffect___vftable_;
  HardwareEffectT__ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__ImagingEngine_CurveSourceEffect
            ((HardwareEffectT__ImagingEngine_CurveSourceEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveSourceEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{32}
// Address: 18007b4a0   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CurveSourceEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_32 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_32__
          (NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase *)((char *)self - 32), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveSourceEffect,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 18007b570   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VCurveSourceEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CurveSourceEffect,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_CurveSourceEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

