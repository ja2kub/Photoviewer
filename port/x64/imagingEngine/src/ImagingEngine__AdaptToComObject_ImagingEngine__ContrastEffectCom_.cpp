// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__ContrastEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ContrastEffectCom>::AdaptToComObject<ImagingEngine__ContrastEffectCom>
// Address: 180059fa8   Size: 136 bytes
// Mangled: ??0?$AdaptToComObject@VContrastEffectCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVContrastEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ContrastEffectCom>::AdaptToComObject__class_ImagingEngine_ContrastEffectCom(class
   ImagingEngine__ContrastEffect * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_ContrastEffectCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ContrastEffectCom__AdaptToComObject__ImagingEngine_ContrastEffectCom
          (AdaptToComObject__ImagingEngine_ContrastEffectCom *self,ContrastEffect *param_1)

{
  undefined8 *this_00;
  AdaptToComObject__ImagingEngine_ContrastEffectCom *pAVar1;
  ContrastEffect *pCVar2;
  
  pAVar1 = self;
  pCVar2 = param_1;
  API__IExposureEffect__IExposureEffect((IExposureEffect *)self);
  this_00 = &pAVar1->field_0x8;
  EffectToCom__EffectToCom((EffectToCom *)this_00,(Effect *)pCVar2);
  self->field_0x28 = param_1;
  self->vftable =
       (AdaptToComObject__ImagingEngine_ContrastEffectCom_vtbl *)&ContrastEffectCom___vftable_;
  *this_00 = &ContrastEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ContrastEffectCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x38 = param_1;
  self->vftable = (AdaptToComObject__ImagingEngine_ContrastEffectCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_ContrastEffectCom___vftable_;
  *this_00 = &ContrastEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ContrastEffectCom___vftable__for__API__IEffectState__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ContrastEffectCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18005a190   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VContrastEffectCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ContrastEffectCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ContrastEffectCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_ContrastEffectCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_ContrastEffectCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_ContrastEffectCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ContrastEffectCom>::GhidraQ_scalar_deleting_destructor
// Address: 18005a1c0   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VContrastEffectCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ContrastEffectCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ContrastEffectCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_ContrastEffectCom *self,uint param_1)

{
  self->vftable = (AdaptToComObject__ImagingEngine_ContrastEffectCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_ContrastEffectCom___vftable_;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_ContrastEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_ContrastEffectCom___vftable__for__API__IEffectState__;
  ContrastEffectCom__dtor_ContrastEffectCom((ContrastEffectCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ContrastEffectCom>::QueryInterface
// Address: 18005abb0   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VContrastEffectCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ContrastEffectCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ContrastEffectCom__QueryInterface
          (AdaptToComObject__ImagingEngine_ContrastEffectCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_ContrastEffectCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_ContrastEffectCom *)self->field_0x38;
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
            Gh_hed056116____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_hed056116____l2___thread_safe_static_guard_0__);
          if (Gh_hed056116____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4788 = 8;
            _DAT_1801d4790 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
            _DAT_1801d47a0 = 0;
            uRam00000001801d47a8 = 0;
            _DAT_1801d4798 = 0x10;
            _Init_thread_footer(&Gh_hed056116____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_hed056116____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_ContrastEffectCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__ContrastEffectCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18005ace0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VContrastEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ContrastEffectCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ContrastEffectCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_ContrastEffectCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ContrastEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_ContrastEffectCom *)&self[-1].field_0x38,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ContrastEffectCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 18005acf0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VContrastEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ContrastEffectCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ContrastEffectCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_ContrastEffectCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ContrastEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_ContrastEffectCom *)&self[-1].field_0x30,
                         param_1,param_2);
  return lVar1;
}

