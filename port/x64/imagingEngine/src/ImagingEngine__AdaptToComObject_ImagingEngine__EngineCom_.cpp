// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__EngineCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EngineCom>::GhidraQ_scalar_deleting_destructor
// Address: 180004d40   Size: 54 bytes
// Mangled: ??_G?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EngineCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EngineCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_EngineCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &EngineCom___vftable__for__API__IEngine__;
  self->field_0x8 = &EngineCom___vftable__for__API__IEngineTest__;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EngineCom>::AddRefGhidraQ_adjustor{8}
// Address: 180005250   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EngineCom>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EngineCom__AddRef_adjustor_8__
          (AdaptToComObject__ImagingEngine_EngineCom *self)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject__ImagingEngine_EffectToCom__AddRef
                    ((AdaptToComObject__ImagingEngine_EffectToCom *)&self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__EngineCom>::QueryInterface
// Address: 180007c80   Size: 135 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EngineCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EngineCom__QueryInterface
          (AdaptToComObject__ImagingEngine_EngineCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_EngineCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_EngineCom *)self->field_0x20;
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
                                   &Gh_hbfada16d____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_EngineCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__EngineCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180007d10   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VEngineCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__EngineCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_EngineCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_EngineCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_EngineCom__QueryInterface((AdaptToComObject__ImagingEngine_EngineCom *)&self[-1].field_0x20,param_1,
                         param_2);
  return lVar1;
}

