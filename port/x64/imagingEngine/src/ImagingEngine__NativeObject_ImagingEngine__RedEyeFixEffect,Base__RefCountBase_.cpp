// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__RedEyeFixEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeFixEffect,Base__RefCountBase>::AddRef
// Address: 180014cc0   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VRedEyeFixEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__RedEyeFixEffect,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x68 + 1;
  *(ulong *)&self->field_0x68 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeFixEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__RedEyeFixEffect,Base__RefCountBase>
// Address: 180077614   Size: 87 bytes
// Mangled: ??1?$NativeObject@VRedEyeFixEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__RedEyeFixEffect,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__RedEyeFixEffect,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase___vftable__for__ImagingEngine__RedEyeFixEffect__;
  self->field_0x60 = &ImagingEngine_NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  if (self->field_0x70 != 0) {
    plVar1 = (longlong *)(self->field_0x70 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x60 = &Base__RefCountBase___vftable_;
  RedEyeFixEffect__dtor_RedEyeFixEffect((RedEyeFixEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeFixEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{96}
// Address: 180077730   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VRedEyeFixEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OGA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__RedEyeFixEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_96 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_96__
          (NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase *)((char *)self - 96), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeFixEffect,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 1800777b0   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VRedEyeFixEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__RedEyeFixEffect,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x78);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__RedEyeFixEffect,Base__RefCountBase>::QueryInterface
// Address: 180077d70   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRedEyeFixEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__RedEyeFixEffect,class Base__RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_RedEyeFixEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x70;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x40,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_RedEyeFixEffectCom__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom(this_00,(RedEyeFixEffect *)self);
    }
    self->field_0x70 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

