// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoAcquireAutoPlayDropTarget>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<PhotoAcquireAutoPlayDropTarget>::~CComObject<PhotoAcquireAutoPlayDropTarget>
// Address: 1800030f8   Size: 61 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classPhotoAcquireAutoPlayDropTarget__dtor_CComObject<class
   PhotoAcquireAutoPlayDropTarget>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoAcquireAutoPlayDropTarget__dtor_CComObject__PhotoAcquireAutoPlayDropTarget
          (CComObject__PhotoAcquireAutoPlayDropTarget *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__PhotoAcquireAutoPlayDropTarget_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  self->vftable =
       (CComObject__PhotoAcquireAutoPlayDropTarget_vtbl *)&PhotoAcquireAutoPlayDropTarget___vftable_
  ;
  return;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireAutoPlayDropTarget>::GhidraQ_vector_deleting_destructor
// Address: 180003230   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   PhotoAcquireAutoPlayDropTarget>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoAcquireAutoPlayDropTarget___vector_deleting_destructor_
          (CComObject__PhotoAcquireAutoPlayDropTarget *self,uint param_1)

{
  ATL__CComObject__PhotoAcquireAutoPlayDropTarget__dtor_CComObject__PhotoAcquireAutoPlayDropTarget(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x10);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireAutoPlayDropTarget>::AddRef
// Address: 180003590   Size: 19 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireAutoPlayDropTarget>::AddRef(void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireAutoPlayDropTarget__AddRef
          (CComObject__PhotoAcquireAutoPlayDropTarget *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&self->field_0x8 != 0x7fffffff) {
    uVar1 = *(int *)&self->field_0x8 + 1;
    *(ulong *)&self->field_0x8 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireAutoPlayDropTarget>::QueryInterface
// Address: 180004a50   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class
   PhotoAcquireAutoPlayDropTarget>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireAutoPlayDropTarget__QueryInterface
          (CComObject__PhotoAcquireAutoPlayDropTarget *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hb47d6903____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireAutoPlayDropTarget>::Release
// Address: 1800054c0   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireAutoPlayDropTarget>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireAutoPlayDropTarget__Release
          (CComObject__PhotoAcquireAutoPlayDropTarget *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x8 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&self->field_0x8 - 1;
    *(ulong *)&self->field_0x8 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      if (self != (CComObject__PhotoAcquireAutoPlayDropTarget *)0x0) {
        (*(*(code **)((char *)(self->vftable) + 0)))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

