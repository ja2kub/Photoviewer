// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoAcquireDeviceSelectionDialog
#include "../../compat.h"

// ==========================================================================
// Release
// Address: 10035d40   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireDeviceSelectionDialog>Release(void) */

ulong ATL__CComObject_PhotoAcquireDeviceSelectionDialog__Release
                (CComObject_PhotoAcquireDeviceSelectionDialog *self)

{
  CComObject_PhotoAcquireDeviceSelectionDialog_vtbl *pCVar1;
  code *pcVar2;
  uint unaff_ESI;
  CComObject_PhotoAcquireDeviceSelectionDialog_vtbl *pCVar3;
  ModuleLockHelper local_5;
  
  pCVar1 = self[1].vftable;
  if ((pCVar1 != (CComObject_PhotoAcquireDeviceSelectionDialog_vtbl *)0x7fffffff) &&
     (pCVar3 = (CComObject_PhotoAcquireDeviceSelectionDialog_vtbl *)
               ((int)&pCVar1[-1]._scalar_deleting_destructor_ + 3), self[1].vftable = pCVar3,
     pCVar3 == (CComObject_PhotoAcquireDeviceSelectionDialog_vtbl *)0x0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PhotoAcquireDeviceSelectionDialog *)0x0) {
      pcVar2 = self->vftable->_scalar_deleting_destructor_;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return (ulong)(undefined1 *)((int)&pCVar1[-1]._scalar_deleting_destructor_ + 3);
}

// ==========================================================================
// QueryInterface
// Address: 1003a010   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   PhotoAcquireDeviceSelectionDialog>QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireDeviceSelectionDialog__QueryInterface
               (CComObject_PhotoAcquireDeviceSelectionDialog *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// dtor_CComObject_PhotoAcquireDeviceSelectionDialog
// Address: 1003a032   Size: 53 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class
   PhotoAcquireDeviceSelectionDialog>dtor_CComObject<class PhotoAcquireDeviceSelectionDialog>(void) */

void __thiscall
ATL__CComObject_PhotoAcquireDeviceSelectionDialog__dtor_CComObject_PhotoAcquireDeviceSelectionDialog
          (CComObject_PhotoAcquireDeviceSelectionDialog *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  self->vftable = (CComObject_PhotoAcquireDeviceSelectionDialog_vtbl *)&_vftable_;
  self[1].vftable = (CComObject_PhotoAcquireDeviceSelectionDialog_vtbl *)0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoAcquireDeviceSelectionDialog__dtor_PhotoAcquireDeviceSelectionDialog
            ((PhotoAcquireDeviceSelectionDialog *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireDeviceSelectionDialog__GhidraQ_scalar_deleting_destructor
// Address: 1003a070   Size: 36 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject<class
   PhotoAcquireDeviceSelectionDialog>GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoAcquireDeviceSelectionDialog___scalar_deleting_destructor_
          (CComObject_PhotoAcquireDeviceSelectionDialog *self,uint param_1)

{
  dtor_CComObject_PhotoAcquireDeviceSelectionDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

