// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeMaskEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeMaskEffectCom>::ReleaseGhidraQ_adjustor{8}
// Address: 180008010   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VRedEyeMaskEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeMaskEffectCom>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom__Release_adjustor_8__
          (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject__ImagingEngine_ColorFillEffectToCom__Release
                    ((AdaptToComObject__ImagingEngine_ColorFillEffectToCom *)&self[-1].field_0x38);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeMaskEffectCom>::AdaptToComObject<ImagingEngine__RedEyeMaskEffectCom>
// Address: 1800758c4   Size: 131 bytes
// Mangled: ??0?$AdaptToComObject@VRedEyeMaskEffectCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVRedEyeMaskEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeMaskEffectCom>::AdaptToComObject<class
   ImagingEngine__RedEyeMaskEffectCom>(class ImagingEngine__RedEyeMaskEffect * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom
          (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *self,RedEyeMaskEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &self->field_0x8;
  EffectToCom__EffectToCom((EffectToCom *)this_00,(Effect *)param_1);
  self->field_0x28 = param_1;
  self->vftable =
       (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom_vtbl *)&RedEyeMaskEffectCom___vftable_;
  *this_00 = &RedEyeMaskEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &RedEyeMaskEffectCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x38 = param_1;
  self->vftable = (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom___vftable_;
  *this_00 = &RedEyeMaskEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &RedEyeMaskEffectCom___vftable__for__API__IEffectState__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeMaskEffectCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180075a80   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VRedEyeMaskEffectCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeMaskEffectCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeMaskEffectCom>::GhidraQ_scalar_deleting_destructor
// Address: 180075ab0   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VRedEyeMaskEffectCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeMaskEffectCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *self,uint param_1)

{
  self->vftable = (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom___vftable_;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_RedEyeMaskEffectCom___vftable__for__API__IEffectState__;
  RedEyeMaskEffectCom__dtor_RedEyeMaskEffectCom((RedEyeMaskEffectCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeMaskEffectCom>::QueryInterface
// Address: 1800765e0   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeMaskEffectCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeMaskEffectCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom__QueryInterface
          (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *)self->field_0x38;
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
            Gh_h247a1173____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_h247a1173____l2___thread_safe_static_guard_0__);
          if (Gh_h247a1173____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4a78 = 8;
            _DAT_1801d4a80 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
            _DAT_1801d4a90 = 0;
            uRam00000001801d4a98 = 0;
            _DAT_1801d4a88 = 0x10;
            _Init_thread_footer(&Gh_h247a1173____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_h247a1173____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeMaskEffectCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180076710   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeMaskEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeMaskEffectCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *)
                         &self[-1].field_0x38,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__RedEyeMaskEffectCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 180076720   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeMaskEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__RedEyeMaskEffectCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_RedEyeMaskEffectCom *)
                         &self[-1].field_0x30,param_1,param_2);
  return lVar1;
}

