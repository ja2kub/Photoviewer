// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NativeObject<ImagingEngine__CurveEffect,Base__RefCountBase>
#include "../types.h"

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveEffect,Base__RefCountBase>::~NativeObject<ImagingEngine__CurveEffect,Base__RefCountBase>
// Address: 1800045a4   Size: 96 bytes
// Mangled: ??1?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__NativeObject<class ImagingEngine__CurveEffect,class
   Base__RefCountBase>::~NativeObject<class ImagingEngine__CurveEffect,class
   Base__RefCountBase>(void) __ptr64 */

void __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase
          (NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase *self)

{
  longlong *plVar1;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_NativeObject_ImagingEngine_CurveEffect_Base_RefCountBase___vftable__for__ImagingEngine__CurveEffect__;
  self->field_0x150 = &ImagingEngine_NativeObject_ImagingEngine_CurveEffect_Base_RefCountBase___vftable__for__Base__RefCountBase__;
  if (self->field_0x160 != 0) {
    plVar1 = (longlong *)(self->field_0x160 + 8);
    (**(code **)(*plVar1 + 0x80))(plVar1,1);
  }
  self->field_0x150 = &Base__RefCountBase___vftable_;
  CurveEffect__dtor_CurveEffect((CurveEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveEffect,Base__RefCountBase>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{336}
// Address: 180004c30   Size: 12 bytes
// Mangled: ??_E?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBFA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CurveEffect,class Base__RefCountBase>::Gh_vector_deleting_destructorGh_adjustor_336
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_336__
          (NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase *self,uint param_1)

{
  return ImagingEngine__NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase___scalar_deleting_destructor_((NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase *)((char *)self - 336), param_1);
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveEffect,Base__RefCountBase>::GhidraQ_scalar_deleting_destructor
// Address: 180004e00   Size: 52 bytes
// Mangled: ??_G?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CurveEffect,class Base__RefCountBase>::Gh_scalar_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase *self,uint param_1)

{
  NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase__dtor_NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x168);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveEffect,Base__RefCountBase>::AddRef
// Address: 180005270   Size: 15 bytes
// Mangled: ?AddRef@?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CurveEffect,class Base__RefCountBase>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase__AddRef
          (NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x158 + 1;
  *(ulong *)&self->field_0x158 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveEffect,Base__RefCountBase>::QueryInterface
// Address: 180007d40   Size: 117 bytes
// Mangled: ?QueryInterface@?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__NativeObject<class ImagingEngine__CurveEffect,class
   Base__RefCountBase>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase__QueryInterface
          (NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  AdaptToComObject__ImagingEngine_CurveEffectCom *this_00;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x160;
  if (puVar2 == (undefined8 *)0x0) {
    this_00 = BasePrivate__New(0x40,true);
    if (this_00 == (AdaptToComObject__ImagingEngine_CurveEffectCom *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      puVar2 = (undefined8 *)
               AdaptToComObject__ImagingEngine_CurveEffectCom__AdaptToComObject__ImagingEngine_CurveEffectCom(this_00,(CurveEffect *)self);
    }
    self->field_0x160 = puVar2;
  }
  lVar1 = (**(code **)*puVar2)(puVar2,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject<ImagingEngine__CurveEffect,Base__RefCountBase>::Release
// Address: 180008070   Size: 12 bytes
// Mangled: ?Release@?$NativeObject@VCurveEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__NativeObject<class
   ImagingEngine__CurveEffect,class Base__RefCountBase>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase__Release
          (NativeObject__ImagingEngine_CurveEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x150);
  return uVar1;
}

