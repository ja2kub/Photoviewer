// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoAcquire>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<PhotoAcquire>::~CComObject<PhotoAcquire>
// Address: 18002dc78   Size: 61 bytes
// Mangled: ??1?$CComObject@VPhotoAcquire@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classPhotoAcquire__dtor_CComObject<class
   PhotoAcquire>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoAcquire__dtor_CComObject__PhotoAcquire(CComObject__PhotoAcquire *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__PhotoAcquire_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  self->vftable = (CComObject__PhotoAcquire_vtbl *)&PhotoAcquire___vftable_;
  return;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquire>::GhidraQ_vector_deleting_destructor
// Address: 18002dd00   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquire@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classPhotoAcquire::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoAcquire___vector_deleting_destructor_
          (CComObject__PhotoAcquire *self,uint param_1)

{
  ATL__CComObject__PhotoAcquire__dtor_CComObject__PhotoAcquire(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquire>::QueryInterface
// Address: 18002e650   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquire@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classPhotoAcquire__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquire__QueryInterface
          (CComObject__PhotoAcquire *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h376d4e3f____l2___entries,param_1,param_2);
  return lVar1;
}

