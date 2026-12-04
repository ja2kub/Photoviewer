// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__ColorExposureEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorExposureEffectCom>::AdaptToComObject<ImagingEngine__ColorExposureEffectCom>
// Address: 180066460   Size: 131 bytes
// Mangled: ??0?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVColorExposureEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorExposureEffectCom>::AdaptToComObject<class
   ImagingEngine__ColorExposureEffectCom>(class ImagingEngine__ColorExposureEffect * __ptr64)
   __ptr64 */

AdaptToComObject__ImagingEngine_ColorExposureEffectCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorExposureEffectCom__AdaptToComObject__ImagingEngine_ColorExposureEffectCom
          (AdaptToComObject__ImagingEngine_ColorExposureEffectCom *self,
          ColorExposureEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &self->field_0x8;
  EffectToCom__EffectToCom((EffectToCom *)this_00,(Effect *)param_1);
  self->field_0x28 = param_1;
  self->vftable =
       (AdaptToComObject__ImagingEngine_ColorExposureEffectCom_vtbl *)
       &ColorExposureEffectCom___vftable_;
  *this_00 = &ColorExposureEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ColorExposureEffectCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x38 = param_1;
  self->vftable = (AdaptToComObject__ImagingEngine_ColorExposureEffectCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_ColorExposureEffectCom___vftable_;
  *this_00 = &ColorExposureEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ColorExposureEffectCom___vftable__for__API__IEffectState__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorExposureEffectCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180066650   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorExposureEffectCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorExposureEffectCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_ColorExposureEffectCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_ColorExposureEffectCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_ColorExposureEffectCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorExposureEffectCom>::GhidraQ_scalar_deleting_destructor
// Address: 180066680   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorExposureEffectCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorExposureEffectCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_ColorExposureEffectCom *self,uint param_1)

{
  self->vftable = (AdaptToComObject__ImagingEngine_ColorExposureEffectCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_ColorExposureEffectCom___vftable_;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_ColorExposureEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_ColorExposureEffectCom___vftable__for__API__IEffectState__;
  ColorExposureEffectCom__dtor_ColorExposureEffectCom((ColorExposureEffectCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorExposureEffectCom>::QueryInterface
// Address: 180066df0   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorExposureEffectCom>::QueryInterface(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorExposureEffectCom__QueryInterface
          (AdaptToComObject__ImagingEngine_ColorExposureEffectCom *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_ColorExposureEffectCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_ColorExposureEffectCom *)self->field_0x38;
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
            Gh_h0aaf6600____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_h0aaf6600____l2___thread_safe_static_guard_0__);
          if (Gh_h0aaf6600____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4998 = 8;
            _DAT_1801d49a0 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
            _DAT_1801d49b0 = 0;
            uRam00000001801d49b8 = 0;
            _DAT_1801d49a8 = 0x10;
            _Init_thread_footer(&Gh_h0aaf6600____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_h0aaf6600____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_ColorExposureEffectCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorExposureEffectCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180066f20   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorExposureEffectCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorExposureEffectCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_ColorExposureEffectCom *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ColorExposureEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_ColorExposureEffectCom *)
                         &self[-1].field_0x38,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorExposureEffectCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 180066f30   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorExposureEffectCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorExposureEffectCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_ColorExposureEffectCom *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ColorExposureEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_ColorExposureEffectCom *)
                         &self[-1].field_0x30,param_1,param_2);
  return lVar1;
}

