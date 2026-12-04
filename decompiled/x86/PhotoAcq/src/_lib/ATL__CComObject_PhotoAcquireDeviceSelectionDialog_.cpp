// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquireDeviceSelectionDialog>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::Release
// Address: 10035d40   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoAcquireDeviceSelectionDialog>::Release(void) */

ulong ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::Release
                (CComObject<PhotoAcquireDeviceSelectionDialog> *this)

{
  CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl *pCVar1;
  code *pcVar2;
  uint unaff_ESI;
  CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl *pCVar3;
  ModuleLockHelper local_5;
  
  pCVar1 = this[1].vftable;
  if ((pCVar1 != (CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl *)0x7fffffff) &&
     (pCVar3 = (CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl *)
               ((int)&pCVar1[-1]._scalar_deleting_destructor_ + 3), this[1].vftable = pCVar3,
     pCVar3 == (CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl *)0x0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<PhotoAcquireDeviceSelectionDialog> *)0x0) {
      pcVar2 = this->vftable->_scalar_deleting_destructor_;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return (ulong)(undefined1 *)((int)&pCVar1[-1]._scalar_deleting_destructor_ + 3);
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::QueryInterface
// Address: 1003a010   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   PhotoAcquireDeviceSelectionDialog>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::QueryInterface
               (CComObject<PhotoAcquireDeviceSelectionDialog> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::~CComObject<PhotoAcquireDeviceSelectionDialog>
// Address: 1003a032   Size: 53 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class
   PhotoAcquireDeviceSelectionDialog>::~CComObject<class PhotoAcquireDeviceSelectionDialog>(void) */

void __thiscall
ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::~CComObject<PhotoAcquireDeviceSelectionDialog>
          (CComObject<PhotoAcquireDeviceSelectionDialog> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl *)&_vftable_;
  this[1].vftable = (CComObject<PhotoAcquireDeviceSelectionDialog>_vtbl *)0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoAcquireDeviceSelectionDialog::~PhotoAcquireDeviceSelectionDialog
            ((PhotoAcquireDeviceSelectionDialog *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::`scalar_deleting_destructor'
// Address: 1003a070   Size: 36 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquireDeviceSelectionDialog@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class
   PhotoAcquireDeviceSelectionDialog>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoAcquireDeviceSelectionDialog>::_scalar_deleting_destructor_
          (CComObject<PhotoAcquireDeviceSelectionDialog> *this,uint param_1)

{
  ~CComObject<PhotoAcquireDeviceSelectionDialog>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

