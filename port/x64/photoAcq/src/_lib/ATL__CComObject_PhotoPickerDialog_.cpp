// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoPickerDialog>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::~CComObject<PhotoPickerDialog>
// Address: 18003bff0   Size: 127 bytes
// Mangled: ??1?$CComObject@VPhotoPickerDialog@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classPhotoPickerDialog__dtor_CComObject<class
   PhotoPickerDialog>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoPickerDialog__dtor_CComObject__PhotoPickerDialog
          (CComObject__PhotoPickerDialog *self)

{
  *(undefined4 *)&self->field_0xb0 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
  self->field_0x8 = &_vftable__for__IPhotoPickerDialogAbortCallback__;
  self->field_0x10 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
  self->field_0x18 = &_vftable__for__IPhotoPickerDialogSelectionCallback__;
  self->field_0x20 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
  self->field_0x28 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  self->field_0x68 = &_vftable__for__ATL__CDialogImpl__PhotoPickerDialog_ATL_CWindow__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoPickerDialog__dtor_PhotoPickerDialog((PhotoPickerDialog *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{40}
// Address: 18003c3b0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoPickerDialog@@@ATL@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject__classPhotoPickerDialog::`vector
   deleting destructor'Gh_adjustor_40 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoPickerDialog___vector_deleting_destructor__adjustor_40__
          (CComObject__PhotoPickerDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject__PhotoPickerDialog *)(self[-1].pad_0x70 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{104}
// Address: 18003c3c0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoPickerDialog@@@ATL@@WGI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject__classPhotoPickerDialog::`vector
   deleting destructor'Gh_adjustor_104 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoPickerDialog___vector_deleting_destructor__adjustor_104__
          (CComObject__PhotoPickerDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject__PhotoPickerDialog *)(self[-1].pad_0x30 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::GhidraQ_scalar_deleting_destructor
// Address: 18003c3f0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoPickerDialog@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classPhotoPickerDialog::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoPickerDialog___scalar_deleting_destructor_
          (CComObject__PhotoPickerDialog *self,uint param_1)

{
  ATL__CComObject__PhotoPickerDialog__dtor_CComObject__PhotoPickerDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x25d8);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::AddRef
// Address: 18003c650   Size: 69 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__classPhotoPickerDialog__AddRef(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__PhotoPickerDialog__AddRef(CComObject__PhotoPickerDialog *self)

{
  int iVar1;
  ulong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0x7fffffff;
  uVar3 = -(ulonglong)(&self->field_0xb8 != (undefined8 *)0x0) & (ulonglong)self;
  iVar1 = *(int *)(uVar3 + 0xb0);
  if (iVar1 != 0x7fffffff) {
    uVar2 = iVar1 + 1;
    *(ulong *)(uVar3 + 0xb0) = uVar2;
    if (uVar2 == 1) {
      uVar2 = Base__SuspendDestructionForWindow__PhotoPickerDialog__EnsureReferenceCountIncremented
                        ((SuspendDestructionForWindow__PhotoPickerDialog *)&self->field_0xb8,1);
    }
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::AddRefGhidraQ_adjustor{8}
// Address: 18003c6a0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerDialog__AddRef_adjustor_8__(CComObject__PhotoPickerDialog *self)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject__PhotoPickerDialog *)&self[-1].field_0xb8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::AddRefGhidraQ_adjustor{16}
// Address: 18003c6b0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerDialog__AddRef_adjustor_16__(CComObject__PhotoPickerDialog *self)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject__PhotoPickerDialog *)&self[-1].field_0xb0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::AddRefGhidraQ_adjustor{24}
// Address: 18003c6c0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerDialog__AddRef_adjustor_24__(CComObject__PhotoPickerDialog *self)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject__PhotoPickerDialog *)(self[-1].pad_0x70 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::AddRefGhidraQ_adjustor{32}
// Address: 18003c6d0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::AddRefGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerDialog__AddRef_adjustor_32__(CComObject__PhotoPickerDialog *self)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject__PhotoPickerDialog *)(self[-1].pad_0x70 + 0x30));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::CreateInstance
// Address: 18003ceb0   Size: 226 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoPickerDialog@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__classPhotoPickerDialog__CreateInstance(class
   ATL__CComObject__classPhotoPickerDialog * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__PhotoPickerDialog__CreateInstance(CComObject__class_PhotoPickerDialog **param_1)

{
  PhotoPickerDialog *self;
  long lVar1;
  
  if (param_1 == (CComObject__class_PhotoPickerDialog **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_PhotoPickerDialog *)0x0;
    self = BasePrivate__New(0x25d8,true);
    if (self == (PhotoPickerDialog *)0x0) {
      self = (PhotoPickerDialog *)0x0;
    }
    else {
      PhotoPickerDialog__PhotoPickerDialog(self);
      *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
      self->field_0x8 = &_vftable__for__IPhotoPickerDialogAbortCallback__;
      self->field_0x10 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
      self->field_0x18 = &_vftable__for__IPhotoPickerDialogSelectionCallback__;
      self->field_0x20 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
      self->field_0x28 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
      self->field_0x68 = &_vftable__for__ATL__CDialogImpl__PhotoPickerDialog_ATL_CWindow__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar1 = -0x7ff8fff2;
    if (self != (PhotoPickerDialog *)0x0) {
      lVar1 = 0;
    }
    *param_1 = (CComObject__class_PhotoPickerDialog *)self;
  }
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::QueryInterface
// Address: 180040470   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classPhotoPickerDialog__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoPickerDialog__QueryInterface
          (CComObject__PhotoPickerDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h90d3d9ff____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180040490   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoPickerDialog__QueryInterface_adjustor_8__
          (CComObject__PhotoPickerDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoPickerDialog *)&self[-1].field_0xb8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 1800404a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoPickerDialog__QueryInterface_adjustor_16__
          (CComObject__PhotoPickerDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoPickerDialog *)&self[-1].field_0xb0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::QueryInterfaceGhidraQ_adjustor{24}
// Address: 1800404b0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoPickerDialog__QueryInterface_adjustor_24__
          (CComObject__PhotoPickerDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoPickerDialog *)(self[-1].pad_0x70 + 0x38),param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::QueryInterfaceGhidraQ_adjustor{32}
// Address: 1800404c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::QueryInterfaceGh_adjustor_32 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoPickerDialog__QueryInterface_adjustor_32__
          (CComObject__PhotoPickerDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoPickerDialog *)(self[-1].pad_0x70 + 0x30),param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::Release
// Address: 1800404d0   Size: 96 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__classPhotoPickerDialog__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__PhotoPickerDialog__Release(CComObject__PhotoPickerDialog *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = Base__SuspendDestructionForWindow__PhotoPickerDialog__InternalRelease
                    ((SuspendDestructionForWindow__PhotoPickerDialog *)&self->field_0xb8);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__PhotoPickerDialog *)0x0) {
      (**(code **)self->field_0x28)(&self->field_0x28,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::ReleaseGhidraQ_adjustor{8}
// Address: 180040540   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerDialog__Release_adjustor_8__(CComObject__PhotoPickerDialog *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoPickerDialog *)&self[-1].field_0xb8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::ReleaseGhidraQ_adjustor{16}
// Address: 180040550   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerDialog__Release_adjustor_16__(CComObject__PhotoPickerDialog *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoPickerDialog *)&self[-1].field_0xb0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::ReleaseGhidraQ_adjustor{24}
// Address: 180040560   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerDialog__Release_adjustor_24__(CComObject__PhotoPickerDialog *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoPickerDialog *)(self[-1].pad_0x70 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoPickerDialog>::ReleaseGhidraQ_adjustor{32}
// Address: 180040570   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoPickerDialog>::ReleaseGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoPickerDialog__Release_adjustor_32__(CComObject__PhotoPickerDialog *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoPickerDialog *)(self[-1].pad_0x70 + 0x30));
  return uVar1;
}

