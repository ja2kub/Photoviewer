// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoDocumentLoadWorker>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__PhotoDocumentLoadWorker__GhidraQ_vector_deleting_destructor
// Address: 18001f978   Size: 113 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_PhotoDocumentLoadWorker::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoDocumentLoadWorker___vector_deleting_destructor_
          (CComObject__PhotoDocumentLoadWorker *self,uint param_1)

{
  *(undefined4 *)&self->field_0x28 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__PhotoDocumentLoadWorker___vftable__for__IPhotoDocumentLoadWorker__;
  self->field_0x8 = &CComObject__PhotoDocumentLoadWorker___vftable__for__IProgressCallback__;
  self->field_0x10 = &CComObject__PhotoDocumentLoadWorker___vftable__for__Base__Thread__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  PhotoDocumentLoadWorker__dtor_PhotoDocumentLoadWorker((PhotoDocumentLoadWorker *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1f0);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentLoadWorker__Release
// Address: 18002f030   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocumentLoadWorker>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocumentLoadWorker__Release(CComObject__PhotoDocumentLoadWorker *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x28);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__PhotoDocumentLoadWorker *)0x0) {
      (**(code **)self->field_0x10)(&self->field_0x10,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentLoadWorker__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 18005d550   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@WBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   PhotoDocumentLoadWorker>::Gh_vector_deleting_destructorGh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoDocumentLoadWorker___vector_deleting_destructor__adjustor_16__
          (CComObject__PhotoDocumentLoadWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject__PhotoDocumentLoadWorker *)(self[-1].pad_0x18 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentLoadWorker__QueryInterface
// Address: 18005f070   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class
   PhotoDocumentLoadWorker>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__PhotoDocumentLoadWorker__QueryInterface
          (CComObject__PhotoDocumentLoadWorker *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hcec1c09b____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentLoadWorker__QueryInterfaceGhidraQ_adjustor{8}
// Address: 18005f090   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoDocumentLoadWorker>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoDocumentLoadWorker__QueryInterface_adjustor_8__
          (CComObject__PhotoDocumentLoadWorker *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoDocumentLoadWorker__QueryInterface((CComObject__PhotoDocumentLoadWorker *)&self[-1].field_0x28,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentLoadWorker__ReleaseGhidraQ_adjustor{8}
// Address: 18005f230   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocumentLoadWorker>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocumentLoadWorker__Release_adjustor_8__
          (CComObject__PhotoDocumentLoadWorker *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoDocumentLoadWorker__Release((CComObject__PhotoDocumentLoadWorker *)&self[-1].field_0x28);
  return uVar1;
}

