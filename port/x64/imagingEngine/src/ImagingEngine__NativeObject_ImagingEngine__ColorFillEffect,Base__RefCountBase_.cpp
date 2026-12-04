// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__ColorFillEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorFillEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__ColorFillEffect,Base__RefCountBase>
// Address: 180096660   Size: 87 bytes
// Mangled: ??1?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__ColorFillEffect,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__ColorFillEffect,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_ColorFillEffect_Base_RefCountBase___vftable__for__ImagingEngine__ColorFillEffect__;
  self->field_0x48 = &ImagingEngine_NativeObject_ImagingEngine_ColorFillEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  if (self->field_0x58 != 0) {
    plVar1 = (longlong *)(self->field_0x58 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x48 = &Base__RefCountBase___vftable_;
  ColorFillEffect__dtor_ColorFillEffect((ColorFillEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorFillEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{72}
// Address: 180096760   Size: 9 bytes
// Mangled: ??_E?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OEI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorFillEffect,class Base__RefCountBase>::`vector deleting
   destructor'Gh_adjustor_72 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_72__
          (NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase___vector_deleting_destructor_((NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase *)((char *)self - 72), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorFillEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructor
// Address: 1800967e0   Size: 52 bytes
// Mangled: ??_E?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorFillEffect,class Base__RefCountBase>::Gh_vector_deleting_destructor(unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase___vector_deleting_destructor_
          (NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorFillEffect,Base__RefCountBase>::AddRef
// Address: 1800968a0   Size: 9 bytes
// Mangled: ?AddRef@?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorFillEffect,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x50 + 1;
  *(ulong *)&self->field_0x50 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorFillEffect,Base__RefCountBase>::QueryInterface
// Address: 180096e90   Size: 111 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorFillEffect,class Base__RefCountBase>::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_ColorFillEffectToCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x58;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x40,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_ColorFillEffectToCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_ColorFillEffectToCom__AdaptToComObject__ImagingEngine_ColorFillEffectToCom
                         (this_00,(ColorFillEffect *)self);
    }
    self->field_0x58 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__ColorFillEffect,Base__RefCountBase>::Release
// Address: 180096f10   Size: 9 bytes
// Mangled: ?Release@?$NativeObject@VColorFillEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__ColorFillEffect,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_ColorFillEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x48);
  return uVar1;
}

