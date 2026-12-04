// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__NoOpEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__NoOpEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__NoOpEffect,Base__RefCountBase>
// Address: 18005d594   Size: 90 bytes
// Mangled: ??1?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__NoOpEffect,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__NoOpEffect,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_NoOpEffect_Base_RefCountBase___vftable__for__ImagingEngine__NoOpEffect__;
  self->field_0x18 = &ImagingEngine_NativeObject_ImagingEngine_NoOpEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  if (self->field_0x28 != 0) {
    plVar1 = (longlong *)(self->field_0x28 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x18 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__NoOpEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{24}
// Address: 18005d670   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__NoOpEffect,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_24
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_24__
          (NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase *)((char *)self - 24), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__NoOpEffect,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 18005d6f0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__NoOpEffect,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__NoOpEffect,Base__RefCountBase>::AddRef
// Address: 18005d770   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__NoOpEffect,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x20 + 1;
  *(ulong *)&self->field_0x20 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__NoOpEffect,Base__RefCountBase>::QueryInterface
// Address: 18005da30   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VNoOpEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__NoOpEffect,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_NoOpEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_NoOpEffectToCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x28;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x40,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_NoOpEffectToCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_NoOpEffectToCom__AdaptToComObject__ImagingEngine_NoOpEffectToCom(this_00,(NoOpEffect *)self);
    }
    self->field_0x28 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

