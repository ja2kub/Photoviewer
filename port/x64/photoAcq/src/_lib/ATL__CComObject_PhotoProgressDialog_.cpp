// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoProgressDialog>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<PhotoProgressDialog>::AddRef
// Address: 180028640   Size: 19 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoProgressDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__classPhotoProgressDialog__AddRef(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__PhotoProgressDialog__AddRef(CComObject__PhotoProgressDialog *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&self->field_0x10 != 0x7fffffff) {
    uVar1 = *(int *)&self->field_0x10 + 1;
    *(ulong *)&self->field_0x10 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoProgressDialog>::~CComObject<PhotoProgressDialog>
// Address: 180053034   Size: 69 bytes
// Mangled: ??1?$CComObject@VPhotoProgressDialog@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classPhotoProgressDialog__dtor_CComObject<class
   PhotoProgressDialog>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoProgressDialog__dtor_CComObject__PhotoProgressDialog
          (CComObject__PhotoProgressDialog *self)

{
  *(undefined4 *)&self->field_0x10 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoProgressDialog__;
  self->field_0x8 = &_vftable__for__IPhotoProgressDialogCancel__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoProgressDialog__dtor_PhotoProgressDialog((PhotoProgressDialog *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<PhotoProgressDialog>::GhidraQ_scalar_deleting_destructor
// Address: 1800530a0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoProgressDialog@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classPhotoProgressDialog::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoProgressDialog___scalar_deleting_destructor_
          (CComObject__PhotoProgressDialog *self,uint param_1)

{
  ATL__CComObject__PhotoProgressDialog__dtor_CComObject__PhotoProgressDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<PhotoProgressDialog>::QueryInterface
// Address: 1800535c0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoProgressDialog@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classPhotoProgressDialog__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoProgressDialog__QueryInterface
          (CComObject__PhotoProgressDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h2a33b037____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoProgressDialog>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 1800535e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoProgressDialog@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoProgressDialog>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoProgressDialog__QueryInterface_adjustor_8__
          (CComObject__PhotoProgressDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoProgressDialog *)&self[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoProgressDialog>::Release
// Address: 1800535f0   Size: 109 bytes
// Mangled: ?Release@?$CComObject@VPhotoProgressDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__classPhotoProgressDialog__Release(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoProgressDialog__Release(CComObject__PhotoProgressDialog *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x10 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&self->field_0x10 - 1;
    *(ulong *)&self->field_0x10 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      if (self != (CComObject__PhotoProgressDialog *)0x0) {
        (**(code **)(*(longlong *)self->pad_0x0 + 0xa8))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoProgressDialog>::ReleaseGhidraQ_adjustor{8}
// Address: 180053670   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoProgressDialog@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoProgressDialog>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoProgressDialog__Release_adjustor_8__(CComObject__PhotoProgressDialog *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoProgressDialog *)&self[-1].field_0x10);
  return uVar1;
}

