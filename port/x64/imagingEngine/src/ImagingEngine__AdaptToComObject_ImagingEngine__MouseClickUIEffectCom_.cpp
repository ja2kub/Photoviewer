// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>::AddRef
// Address: 18001dbf0   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseClickUIEffectCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__AddRef
          (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x50 + 8))(self->field_0x50);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>::AddRefGhidraQ_adjustor{8}
// Address: 18001dc10   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseClickUIEffectCom>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__AddRef_adjustor_8__
          (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__AddRef((AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *)&self[-1].field_0x50);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>::AddRefGhidraQ_adjustor{24}
// Address: 18005ede0   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseClickUIEffectCom>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__AddRef_adjustor_24__
          (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__AddRef((AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *)
                 (self[-1].pad_0x20 + 0x20));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>::ReleaseGhidraQ_adjustor{24}
// Address: 180060700   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseClickUIEffectCom>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__Release_adjustor_24__
          (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = AdaptToComObject__ImagingEngine_ImageEffectToCom__Release
                    ((AdaptToComObject__ImagingEngine_ImageEffectToCom *)(self[-1].pad_0x20 + 0x20)
                    );
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 180098740   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseClickUIEffectCom>::Gh_vector_deleting_destructorGh_adjustor_16 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom___vector_deleting_destructor__adjustor_16__
          (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *)((char *)self - 16), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>::GhidraQ_scalar_deleting_destructor
// Address: 1800987a0   Size: 95 bytes
// Mangled: ??_G?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseClickUIEffectCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToComObject_ImagingEngine_MouseClickUIEffectCom___vftable__for__API__IMouseClickUIEffect__;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_MouseClickUIEffectCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_MouseClickUIEffectCom___vftable__for__API__IEffect__;
  self->field_0x18 = &ImagingEngine_AdaptToComObject_ImagingEngine_MouseClickUIEffectCom___vftable__for__API__IEffectState__;
  MouseClickUIEffectCom__dtor_MouseClickUIEffectCom((MouseClickUIEffectCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>::QueryInterface
// Address: 180098e40   Size: 293 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseClickUIEffectCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__QueryInterface
          (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *)self->field_0x50;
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
            Gh_hbd5aa922____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_hbd5aa922____l2___thread_safe_static_guard_0__);
          if (Gh_hbd5aa922____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4ca8 = 0x10;
            _DAT_1801d4cb0 = &_GUID_7e4df741_4b02_4bca_9991_644ba38cf4cf;
            _DAT_1801d4cc0 = 0;
            uRam00000001801d4cc8 = 0;
            _DAT_1801d4cb8 = 8;
            _Init_thread_footer(&Gh_hbd5aa922____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_hbd5aa922____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180098f70   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseClickUIEffectCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *)
                         &self[-1].field_0x50,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 180098f80   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseClickUIEffectCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *)
                         (self[-1].pad_0x20 + 0x28),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseClickUIEffectCom>::QueryInterfaceGhidraQ_adjustor{24}
// Address: 180098f90   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseClickUIEffectCom>::QueryInterfaceGh_adjustor_24 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__QueryInterface_adjustor_24__
          (AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseClickUIEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_MouseClickUIEffectCom *)
                         (self[-1].pad_0x20 + 0x20),param_1,param_2);
  return lVar1;
}

