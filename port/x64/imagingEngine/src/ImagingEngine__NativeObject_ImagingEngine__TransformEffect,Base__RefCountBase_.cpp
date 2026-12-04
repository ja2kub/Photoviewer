// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__TransformEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__TransformEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__TransformEffect,Base__RefCountBase>
// Address: 18002c488   Size: 96 bytes
// Mangled: ??1?$NativeObject@VTransformEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__TransformEffect,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__TransformEffect,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_TransformEffect_Base_RefCountBase___vftable__for__ImagingEngine__TransformEffect__;
  self->field_0x90 = &ImagingEngine_NativeObject_ImagingEngine_TransformEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  if (self->field_0xa0 != 0) {
    plVar1 = (longlong *)(self->field_0xa0 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x90 = &Base__RefCountBase___vftable_;
  TransformEffect__dtor_TransformEffect((TransformEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__TransformEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{144}
// Address: 18002c960   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VTransformEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OJA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__TransformEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_144 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_144__
          (NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase *)((char *)self - 144), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__TransformEffect,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 18002c9f0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VTransformEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__TransformEffect,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xa8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__TransformEffect,Base__RefCountBase>::QueryInterface
// Address: 18002ec80   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VTransformEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__TransformEffect,class Base__RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_TransformEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_TransformEffectToCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0xa0;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x40,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_TransformEffectToCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_TransformEffectToCom__AdaptToComObject__ImagingEngine_TransformEffectToCom
                         (this_00,(TransformEffect *)self);
    }
    self->field_0xa0 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

