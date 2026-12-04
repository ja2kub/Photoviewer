// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoAcquireOptionsDialog>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::~CComObject<PhotoAcquireOptionsDialog>
// Address: 1800350b4   Size: 105 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classPhotoAcquireOptionsDialog__dtor_CComObject<class
   PhotoAcquireOptionsDialog>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog__dtor_CComObject__PhotoAcquireOptionsDialog
          (CComObject__PhotoAcquireOptionsDialog *self)

{
  *(undefined4 *)&self->field_0x98 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireOptionsDialog__;
  self->field_0x8 = &_vftable__for__IPhotoAcquireOptionsDeviceType__;
  self->field_0x10 = &_vftable__for__IPhotoAcquireFlagsEx__;
  self->field_0x18 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x58 = &_vftable__for__ATL__CDialogImpl__PhotoAcquireOptionsDialog_ATL_CWindow__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoAcquireOptionsDialog__dtor_PhotoAcquireOptionsDialog((PhotoAcquireOptionsDialog *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{24}
// Address: 1800353d0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::Gh_vector_deleting_destructorGh_adjustor_24 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog___vector_deleting_destructor__adjustor_24__
          (CComObject__PhotoAcquireOptionsDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject__PhotoAcquireOptionsDialog *)(self[-1].pad_0x60 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{88}
// Address: 1800353e0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WFI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::Gh_vector_deleting_destructorGh_adjustor_88 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog___vector_deleting_destructor__adjustor_88__
          (CComObject__PhotoAcquireOptionsDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject__PhotoAcquireOptionsDialog *)(self[-1].pad_0x20 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::GhidraQ_scalar_deleting_destructor
// Address: 180035410   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classPhotoAcquireOptionsDialog::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog___scalar_deleting_destructor_
          (CComObject__PhotoAcquireOptionsDialog *self,uint param_1)

{
  ATL__CComObject__PhotoAcquireOptionsDialog__dtor_CComObject__PhotoAcquireOptionsDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1800);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::AddRef
// Address: 1800354e0   Size: 25 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::AddRef(void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog__AddRef(CComObject__PhotoAcquireOptionsDialog *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&self->field_0x98 != 0x7fffffff) {
    uVar1 = *(int *)&self->field_0x98 + 1;
    *(ulong *)&self->field_0x98 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::AddRefGhidraQ_adjustor{8}
// Address: 180035500   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog__AddRef_adjustor_8__
          (CComObject__PhotoAcquireOptionsDialog *self)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject__PhotoAcquireOptionsDialog *)&self[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::AddRefGhidraQ_adjustor{16}
// Address: 180035510   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog__AddRef_adjustor_16__
          (CComObject__PhotoAcquireOptionsDialog *self)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject__PhotoAcquireOptionsDialog *)(self[-1].pad_0x60 + 0x30));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::QueryInterface
// Address: 1800387e0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog__QueryInterface
          (CComObject__PhotoAcquireOptionsDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h1f55fd6d____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180038800   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog__QueryInterface_adjustor_8__
          (CComObject__PhotoAcquireOptionsDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoAcquireOptionsDialog *)&self[-1].field_0x98,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 180038810   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog__QueryInterface_adjustor_16__
          (CComObject__PhotoAcquireOptionsDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoAcquireOptionsDialog *)(self[-1].pad_0x60 + 0x30),param_1
                         ,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::Release
// Address: 180038db0   Size: 112 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog__Release(CComObject__PhotoAcquireOptionsDialog *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x98 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&self->field_0x98 - 1;
    *(ulong *)&self->field_0x98 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      if (self != (CComObject__PhotoAcquireOptionsDialog *)0x0) {
        (**(code **)self->field_0x18)(&self->field_0x18,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::ReleaseGhidraQ_adjustor{8}
// Address: 180038e30   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog__Release_adjustor_8__
          (CComObject__PhotoAcquireOptionsDialog *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoAcquireOptionsDialog *)&self[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireOptionsDialog>::ReleaseGhidraQ_adjustor{16}
// Address: 180038e40   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireOptionsDialog>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireOptionsDialog__Release_adjustor_16__
          (CComObject__PhotoAcquireOptionsDialog *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoAcquireOptionsDialog *)(self[-1].pad_0x60 + 0x30));
  return uVar1;
}

