// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__EffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EffectToCom>::AddRef
// Address: 180005230   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EffectToCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EffectToCom__AddRef
          (AdaptToComObject__ImagingEngine_EffectToCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x20 + 8))(self->field_0x20);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EffectToCom>::Release
// Address: 180008030   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EffectToCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EffectToCom__Release
          (AdaptToComObject__ImagingEngine_EffectToCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x20 + 0x10))(self->field_0x20);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EffectToCom>::ReleaseGhidraQ_adjustor{8}
// Address: 180008050   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EffectToCom>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EffectToCom__Release_adjustor_8__
          (AdaptToComObject__ImagingEngine_EffectToCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_EffectToCom__Release((AdaptToComObject__ImagingEngine_EffectToCom *)&self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EffectToCom>::AdaptToComObject<ImagingEngine__EffectToCom>
// Address: 180016b7c   Size: 60 bytes
// Mangled: ??0?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EffectToCom>::AdaptToComObject__class_ImagingEngine_EffectToCom(class
   ImagingEngine__Effect * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_EffectToCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EffectToCom__AdaptToComObject__ImagingEngine_EffectToCom
          (AdaptToComObject__ImagingEngine_EffectToCom *self,Effect *param_1)

{
  EffectToCom__EffectToCom((EffectToCom *)self,param_1);
  self->field_0x20 = param_1;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToComObject_ImagingEngine_EffectToCom___vftable__for__API__IEffect__;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_EffectToCom___vftable__for__API__IEffectState__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EffectToCom>::GhidraQ_vector_deleting_destructor
// Address: 180016dc0   Size: 77 bytes
// Mangled: ??_E?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EffectToCom>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EffectToCom___vector_deleting_destructor_
          (AdaptToComObject__ImagingEngine_EffectToCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EffectToCom>::Delete
// Address: 180017498   Size: 34 bytes
// Mangled: ?Delete@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@SAXPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EffectToCom>::Delete(class ImagingEngine__AdaptToComObject<class
   ImagingEngine__EffectToCom> * __ptr64) */

void __cdecl
ImagingEngine__AdaptToComObject__ImagingEngine_EffectToCom__Delete
          (AdaptToComObject__class_ImagingEngine_EffectToCom *param_1)

{
  if (param_1 != (AdaptToComObject__class_ImagingEngine_EffectToCom *)0x0) {
    (**(code **)(*(longlong *)param_1 + 0x80))(param_1,1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EffectToCom>::QueryInterface
// Address: 1800177a0   Size: 135 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EffectToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EffectToCom__QueryInterface
          (AdaptToComObject__ImagingEngine_EffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_EffectToCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_EffectToCom *)self->field_0x20;
    }
    else {
      GhidraSub((void *)&(lVar2), 0, 4) = param_1->Data1;
      GhidraSub((void *)&(lVar2), 4, 2) = param_1->Data2;
      GhidraSub((void *)&(lVar2), 6, 2) = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 == 0) {
        pAVar3 = self;
      }
      else {
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_h30f2e8b5____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_EffectToCom *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EffectToCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180017830   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EffectToCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EffectToCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_EffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_EffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_EffectToCom *)&self[-1].field_0x20,
                         param_1,param_2);
  return lVar1;
}

