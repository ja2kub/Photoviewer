// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoAcquireDeviceSelectionDialog>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<PhotoAcquireDeviceSelectionDialog>::~CComObject<PhotoAcquireDeviceSelectionDialog>
// Address: 18002e8d8   Size: 58 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject<class
   PhotoAcquireDeviceSelectionDialog>::CComObject__classPhotoAcquireDeviceSelectionDialog__dtor_CComObject__classPhotoAcquireDeviceSelectionDialog(void)
   __ptr64 */

void __thiscall
ATL__CComObject__PhotoAcquireDeviceSelectionDialog__dtor_CComObject__PhotoAcquireDeviceSelectionDialog
          (CComObject__PhotoAcquireDeviceSelectionDialog *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__PhotoAcquireDeviceSelectionDialog_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoAcquireDeviceSelectionDialog__dtor_PhotoAcquireDeviceSelectionDialog
            ((PhotoAcquireDeviceSelectionDialog *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireDeviceSelectionDialog>::GhidraQ_vector_deleting_destructor
// Address: 18002e950   Size: 52 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   PhotoAcquireDeviceSelectionDialog>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoAcquireDeviceSelectionDialog___vector_deleting_destructor_
          (CComObject__PhotoAcquireDeviceSelectionDialog *self,uint param_1)

{
  ATL__CComObject__PhotoAcquireDeviceSelectionDialog__dtor_CComObject__PhotoAcquireDeviceSelectionDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireDeviceSelectionDialog>::QueryInterface
// Address: 18002eb60   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class
   PhotoAcquireDeviceSelectionDialog>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireDeviceSelectionDialog__QueryInterface
          (CComObject__PhotoAcquireDeviceSelectionDialog *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hfc25a1e6____l2___entries,param_1,param_2);
  return lVar1;
}

