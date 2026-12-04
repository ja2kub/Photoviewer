// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>
// Address: 18009926c   Size: 175 bytes
// Mangled: ??0?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@QEAA@PEAVMouseDragUIEffect@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>(class ImagingEngine__MouseDragUIEffect * __ptr64) __ptr64 */

AdaptToComObject__ImagingEngine_MouseDragUIEffectCom * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self,MouseDragUIEffect *param_1)

{
  undefined8 *this_00;
  
  this_00 = &self->field_0x8;
  MouseClickUIEffectCom__MouseClickUIEffectCom
            ((MouseClickUIEffectCom *)this_00,(MouseClickUIEffect *)param_1);
  self->field_0x58 = param_1;
  self->vftable =
       (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom_vtbl *)
       &MouseDragUIEffectCom___vftable_;
  *this_00 = &MouseDragUIEffectCom___vftable__for__API__IMouseClickUIEffect__;
  self->field_0x10 = &MouseDragUIEffectCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x18 = &MouseDragUIEffectCom___vftable__for__API__IEffect__;
  self->field_0x20 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x60);
  self->field_0x68 = param_1;
  self->vftable = (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_MouseDragUIEffectCom___vftable_;
  *this_00 = &MouseDragUIEffectCom___vftable__for__API__IMouseClickUIEffect__;
  self->field_0x10 = &MouseDragUIEffectCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x18 = &MouseDragUIEffectCom___vftable__for__API__IEffect__;
  self->field_0x20 = &EffectToCom___vftable__for__API__IEffectState__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{24}
// Address: 1800994c0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::Gh_vector_deleting_destructorGh_adjustor_24 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom___vector_deleting_destructor__adjustor_24__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)((char *)self - 24), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::GhidraQ_scalar_deleting_destructor
// Address: 180099520   Size: 106 bytes
// Mangled: ??_G?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self,uint param_1)

{
  self->vftable = (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom_vtbl *)&ImagingEngine_AdaptToComObject_ImagingEngine_MouseDragUIEffectCom___vftable_;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_MouseDragUIEffectCom___vftable__for__API__IMouseClickUIEffect__;
  self->field_0x10 = &ImagingEngine_AdaptToComObject_ImagingEngine_MouseDragUIEffectCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x18 = &ImagingEngine_AdaptToComObject_ImagingEngine_MouseDragUIEffectCom___vftable__for__API__IEffect__;
  self->field_0x20 = &ImagingEngine_AdaptToComObject_ImagingEngine_MouseDragUIEffectCom___vftable__for__API__IEffectState__;
  MouseDragUIEffectCom__dtor_MouseDragUIEffectCom((MouseDragUIEffectCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x70);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::AddRef
// Address: 180099660   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AddRef
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x68 + 8))(self->field_0x68);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::AddRefGhidraQ_adjustor{8}
// Address: 180099680   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AddRef_adjustor_8__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AddRef((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)&self[-1].field_0x68);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::AddRefGhidraQ_adjustor{16}
// Address: 180099690   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AddRef_adjustor_16__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AddRef((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)&self[-1].field_0x60);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::AddRefGhidraQ_adjustor{24}
// Address: 1800996a0   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AddRef_adjustor_24__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AddRef((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)&self[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::AddRefGhidraQ_adjustor{32}
// Address: 1800996b0   Size: 9 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::AddRefGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AddRef_adjustor_32__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__AddRef((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)(self[-1].pad_0x28 + 0x28)
                );
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::QueryInterface
// Address: 18009a000   Size: 170 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__QueryInterface
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  longlong lVar2;
  MapEntry *pMVar3;
  AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *pAVar4;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar4 = (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)self->field_0x68;
    }
    else {
      GhidraSub((void *)&(lVar2), 0, 4) = param_1->Data1;
      GhidraSub((void *)&(lVar2), 4, 2) = param_1->Data2;
      GhidraSub((void *)&(lVar2), 6, 2) = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 == 0) {
        pAVar4 = self;
      }
      else {
        pMVar3 = MouseDragUIEffectCom__GetMapEntries();
        pAVar4 = MapInterface(self,pMVar3,param_1);
      }
    }
    *param_2 = pAVar4;
    if (pAVar4 == (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18009a0c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)
                         &self[-1].field_0x68,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 18009a0d0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::QueryInterfaceGh_adjustor_16 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__QueryInterface_adjustor_16__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)
                         &self[-1].field_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::QueryInterfaceGhidraQ_adjustor{24}
// Address: 18009a0e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::QueryInterfaceGh_adjustor_24 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__QueryInterface_adjustor_24__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)
                         &self[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::QueryInterfaceGhidraQ_adjustor{32}
// Address: 18009a0f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::QueryInterfaceGh_adjustor_32 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__QueryInterface_adjustor_32__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__QueryInterface((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)
                         (self[-1].pad_0x28 + 0x28),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::Release
// Address: 18009a190   Size: 16 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__Release
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x68 + 0x10))(self->field_0x68);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::ReleaseGhidraQ_adjustor{8}
// Address: 18009a1b0   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__Release_adjustor_8__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__Release((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)&self[-1].field_0x68);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::ReleaseGhidraQ_adjustor{16}
// Address: 18009a1c0   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__Release_adjustor_16__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__Release((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)&self[-1].field_0x60);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::ReleaseGhidraQ_adjustor{24}
// Address: 18009a1d0   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__Release_adjustor_24__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__Release((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)&self[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MouseDragUIEffectCom>::ReleaseGhidraQ_adjustor{32}
// Address: 18009a1e0   Size: 9 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MouseDragUIEffectCom>::ReleaseGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__Release_adjustor_32__
          (AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *self)

{
  ulong uVar1;
  
  uVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MouseDragUIEffectCom__Release((AdaptToComObject__ImagingEngine_MouseDragUIEffectCom *)
                  (self[-1].pad_0x28 + 0x28));
  return uVar1;
}

