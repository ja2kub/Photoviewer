// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeFixEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeFixEffectCom>::AdaptToComObject<ImagingEngine__RedEyeFixEffectCom>
// Address: 180077588   Size: 131 bytes
// Mangled: ??0?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVRedEyeFixEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeFixEffectCom>::AdaptToComObject<class
   ImagingEngine__RedEyeFixEffectCom>(class ImagingEngine__RedEyeFixEffect * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_RedEyeFixEffectCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom
          (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *self,RedEyeFixEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &self->field_0x8;
  EffectToCom__EffectToCom((EffectToCom *)this_00,(Effect *)param_1);
  self->field_0x28 = param_1;
  self->vftable =
       (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom_vtbl *)&RedEyeFixEffectCom___vftable_;
  *this_00 = &RedEyeFixEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &RedEyeFixEffectCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x38 = param_1;
  self->vftable = (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeFixEffectCom___vftable_;
  *this_00 = &RedEyeFixEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &RedEyeFixEffectCom___vftable__for__API__IEffectState__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeFixEffectCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180077720   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeFixEffectCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeFixEffectCom>::GhidraQ_scalar_deleting_destructor
// Address: 180077750   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeFixEffectCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *self,uint param_1)

{
  self->vftable = (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeFixEffectCom___vftable_;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeFixEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeFixEffectCom___vftable__for__API__IEffectState__;
  RedEyeFixEffectCom__dtor_RedEyeFixEffectCom((RedEyeFixEffectCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeFixEffectCom>::QueryInterface
// Address: 180077c20   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeFixEffectCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom__QueryInterface
          (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *)self->field_0x38;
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
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 4) <
            Gh_ha5ea54b4____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_ha5ea54b4____l2___thread_safe_static_guard_0__);
          if (Gh_ha5ea54b4____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4ab8 = 8;
            _DAT_1801d4ac0 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
            _DAT_1801d4ad0 = 0;
            uRam00000001801d4ad8 = 0;
            _DAT_1801d4ac8 = 0x10;
            _Init_thread_footer(&Gh_ha5ea54b4____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_ha5ea54b4____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (*self->vftable->AddRef)(self);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeFixEffectCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180077d50   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeFixEffectCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *)&self[-1].field_0x38
                         ,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeFixEffectCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 180077d60   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeFixEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeFixEffectCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeFixEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_RedEyeFixEffectCom *)&self[-1].field_0x30
                         ,param_1,param_2);
  return lVar1;
}

