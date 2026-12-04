// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoDocumentSaveWorker>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__PhotoDocumentSaveWorker__Release
// Address: 18002ef50   Size: 102 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocumentSaveWorker>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocumentSaveWorker__Release(CComObject__PhotoDocumentSaveWorker *self)

{
  ulong uVar1;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x28);
  if (uVar1 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
    if (self != (CComObject__PhotoDocumentSaveWorker *)0x0) {
      (**(code **)self->field_0x10)(&self->field_0x10,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentSaveWorker__AddRefGhidraQ_adjustor{8}
// Address: 1800392b0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocumentSaveWorker>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocumentSaveWorker__AddRef_adjustor_8__
          (CComObject__PhotoDocumentSaveWorker *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__CVideoVerbs__AddRef((CComObject__CVideoVerbs *)&self[-1].field_0x28);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentSaveWorker__~CComObject<PhotoDocumentSaveWorker>
// Address: 18005d348   Size: 80 bytes
// Mangled: ??1?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_PhotoDocumentSaveWorker__dtor_CComObject<class
   PhotoDocumentSaveWorker>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoDocumentSaveWorker__dtor_CComObject__PhotoDocumentSaveWorker
          (CComObject__PhotoDocumentSaveWorker *self)

{
  *(undefined4 *)&self->field_0x28 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__PhotoDocumentSaveWorker___vftable__for__IPhotoDocumentSaveWorker__;
  self->field_0x8 = &CComObject__PhotoDocumentSaveWorker___vftable__for__IProgressCallback__;
  self->field_0x10 = &CComObject__PhotoDocumentSaveWorker___vftable__for__Base__Thread__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  PhotoDocumentSaveWorker__dtor_PhotoDocumentSaveWorker((PhotoDocumentSaveWorker *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentSaveWorker__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 18005d560   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@WBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   PhotoDocumentSaveWorker>::Gh_vector_deleting_destructorGh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoDocumentSaveWorker___vector_deleting_destructor__adjustor_16__
          (CComObject__PhotoDocumentSaveWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject__PhotoDocumentSaveWorker *)(self[-1].pad_0x18 + 8),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentSaveWorker__GhidraQ_vector_deleting_destructor
// Address: 18005d580   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_PhotoDocumentSaveWorker::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoDocumentSaveWorker___vector_deleting_destructor_
          (CComObject__PhotoDocumentSaveWorker *self,uint param_1)

{
  CComObject__PhotoDocumentSaveWorker__dtor_CComObject__PhotoDocumentSaveWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xb0);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentSaveWorker__QueryInterface
// Address: 18005f0a0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class
   PhotoDocumentSaveWorker>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__PhotoDocumentSaveWorker__QueryInterface
          (CComObject__PhotoDocumentSaveWorker *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h771c2c63____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentSaveWorker__QueryInterfaceGhidraQ_adjustor{8}
// Address: 18005f0c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoDocumentSaveWorker>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoDocumentSaveWorker__QueryInterface_adjustor_8__
          (CComObject__PhotoDocumentSaveWorker *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoDocumentSaveWorker__QueryInterface((CComObject__PhotoDocumentSaveWorker *)&self[-1].field_0x28,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocumentSaveWorker__ReleaseGhidraQ_adjustor{8}
// Address: 18005f240   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocumentSaveWorker>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocumentSaveWorker__Release_adjustor_8__
          (CComObject__PhotoDocumentSaveWorker *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoDocumentSaveWorker__Release((CComObject__PhotoDocumentSaveWorker *)&self[-1].field_0x28);
  return uVar1;
}

