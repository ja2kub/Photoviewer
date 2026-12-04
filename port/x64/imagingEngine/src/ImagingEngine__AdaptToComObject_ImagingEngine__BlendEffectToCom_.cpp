// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__BlendEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BlendEffectToCom>::AdaptToComObject<ImagingEngine__BlendEffectToCom>
// Address: 1800548b4   Size: 131 bytes
// Mangled: ??0?$AdaptToComObject@VBlendEffectToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVBlendEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BlendEffectToCom>::AdaptToComObject__class_ImagingEngine_BlendEffectToCom(class
   ImagingEngine__BlendEffect * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_BlendEffectToCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BlendEffectToCom__AdaptToComObject__ImagingEngine_BlendEffectToCom
          (AdaptToComObject__ImagingEngine_BlendEffectToCom *self,BlendEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &self->field_0x8;
  EffectToCom__EffectToCom((EffectToCom *)this_00,(Effect *)param_1);
  self->field_0x28 = param_1;
  self->vftable =
       (AdaptToComObject__ImagingEngine_BlendEffectToCom_vtbl *)&BlendEffectToCom___vftable_;
  *this_00 = &BlendEffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &BlendEffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x38 = param_1;
  self->vftable = (AdaptToComObject__ImagingEngine_BlendEffectToCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_BlendEffectToCom___vftable_;
  *this_00 = &BlendEffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &BlendEffectToCom___vftable__for__API__IEffectState__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BlendEffectToCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180054c30   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VBlendEffectToCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BlendEffectToCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BlendEffectToCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_BlendEffectToCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_BlendEffectToCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_BlendEffectToCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BlendEffectToCom>::GhidraQ_scalar_deleting_destructor
// Address: 180054c70   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VBlendEffectToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BlendEffectToCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BlendEffectToCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_BlendEffectToCom *self,uint param_1)

{
  self->vftable = (AdaptToComObject__ImagingEngine_BlendEffectToCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_BlendEffectToCom___vftable_;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_BlendEffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_BlendEffectToCom___vftable__for__API__IEffectState__;
  BlendEffectToCom__dtor_BlendEffectToCom((BlendEffectToCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BlendEffectToCom>::QueryInterface
// Address: 180056800   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBlendEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BlendEffectToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BlendEffectToCom__QueryInterface
          (AdaptToComObject__ImagingEngine_BlendEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_BlendEffectToCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_BlendEffectToCom *)self->field_0x38;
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
            Gh_hd920fdd1____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_hd920fdd1____l2___thread_safe_static_guard_0__);
          if (Gh_hd920fdd1____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4748 = 8;
            _DAT_1801d4750 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
            _DAT_1801d4760 = 0;
            uRam00000001801d4768 = 0;
            _DAT_1801d4758 = 0x10;
            _Init_thread_footer(&Gh_hd920fdd1____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_hd920fdd1____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_BlendEffectToCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__BlendEffectToCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180056930   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBlendEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BlendEffectToCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BlendEffectToCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_BlendEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_BlendEffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_BlendEffectToCom *)&self[-1].field_0x38,
                         param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__BlendEffectToCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 180056940   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBlendEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__BlendEffectToCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_BlendEffectToCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_BlendEffectToCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_BlendEffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_BlendEffectToCom *)&self[-1].field_0x30,
                         param_1,param_2);
  return lVar1;
}

