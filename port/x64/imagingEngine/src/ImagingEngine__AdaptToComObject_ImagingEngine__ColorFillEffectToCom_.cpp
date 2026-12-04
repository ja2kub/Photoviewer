// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__ColorFillEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorFillEffectToCom>::Release
// Address: 180007ff0   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorFillEffectToCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorFillEffectToCom__Release
          (AdaptToComObject__ImagingEngine_ColorFillEffectToCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x38 + 0x10))(self->field_0x38);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorFillEffectToCom>::AdaptToComObject<ImagingEngine__ColorFillEffectToCom>
// Address: 1800965d4   Size: 131 bytes
// Mangled: ??0?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVColorFillEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorFillEffectToCom>::AdaptToComObject<class
   ImagingEngine__ColorFillEffectToCom>(class ImagingEngine__ColorFillEffect * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_ColorFillEffectToCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorFillEffectToCom__AdaptToComObject__ImagingEngine_ColorFillEffectToCom
          (AdaptToComObject__ImagingEngine_ColorFillEffectToCom *self,ColorFillEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &self->field_0x8;
  EffectToCom__EffectToCom((EffectToCom *)this_00,(Effect *)param_1);
  self->field_0x28 = param_1;
  self->vftable =
       (AdaptToComObject__ImagingEngine_ColorFillEffectToCom_vtbl *)
       &ColorFillEffectToCom___vftable_;
  *this_00 = &ColorFillEffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ColorFillEffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x38 = param_1;
  self->vftable = (AdaptToComObject__ImagingEngine_ColorFillEffectToCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_ColorFillEffectToCom___vftable_;
  *this_00 = &ColorFillEffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ColorFillEffectToCom___vftable__for__API__IEffectState__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorFillEffectToCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180096750   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorFillEffectToCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorFillEffectToCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_ColorFillEffectToCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_ColorFillEffectToCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_ColorFillEffectToCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorFillEffectToCom>::GhidraQ_scalar_deleting_destructor
// Address: 180096780   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorFillEffectToCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorFillEffectToCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_ColorFillEffectToCom *self,uint param_1)

{
  self->vftable = (AdaptToComObject__ImagingEngine_ColorFillEffectToCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_ColorFillEffectToCom___vftable_;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_ColorFillEffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_ColorFillEffectToCom___vftable__for__API__IEffectState__;
  ColorFillEffectToCom__dtor_ColorFillEffectToCom((ColorFillEffectToCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorFillEffectToCom>::QueryInterface
// Address: 180096d40   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorFillEffectToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorFillEffectToCom__QueryInterface
          (AdaptToComObject__ImagingEngine_ColorFillEffectToCom *self,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_ColorFillEffectToCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_ColorFillEffectToCom *)self->field_0x38;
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
            Gh_haf02587a____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_haf02587a____l2___thread_safe_static_guard_0__);
          if (Gh_haf02587a____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4c68 = 8;
            _DAT_1801d4c70 = &_GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
            _DAT_1801d4c80 = 0;
            uRam00000001801d4c88 = 0;
            _DAT_1801d4c78 = 0x10;
            _Init_thread_footer(&Gh_haf02587a____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_haf02587a____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_ColorFillEffectToCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorFillEffectToCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180096e70   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorFillEffectToCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorFillEffectToCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_ColorFillEffectToCom *self,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ColorFillEffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_ColorFillEffectToCom *)
                         &self[-1].field_0x38,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__ColorFillEffectToCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 180096e80   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorFillEffectToCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__ColorFillEffectToCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_ColorFillEffectToCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_ColorFillEffectToCom *self,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_ColorFillEffectToCom__QueryInterface((AdaptToComObject__ImagingEngine_ColorFillEffectToCom *)
                         &self[-1].field_0x30,param_1,param_2);
  return lVar1;
}

