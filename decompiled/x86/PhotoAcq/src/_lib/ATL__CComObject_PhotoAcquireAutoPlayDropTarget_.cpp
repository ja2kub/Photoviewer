// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquireAutoPlayDropTarget>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::QueryInterface
// Address: 10011b80   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   PhotoAcquireAutoPlayDropTarget>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::QueryInterface
               (CComObject<PhotoAcquireAutoPlayDropTarget> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::~CComObject<PhotoAcquireAutoPlayDropTarget>
// Address: 10011c34   Size: 53 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class
   PhotoAcquireAutoPlayDropTarget>::~CComObject<class PhotoAcquireAutoPlayDropTarget>(void) */

void __thiscall
ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::~CComObject<PhotoAcquireAutoPlayDropTarget>
          (CComObject<PhotoAcquireAutoPlayDropTarget> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<PhotoAcquireAutoPlayDropTarget>_vtbl *)&_vftable_;
  this[1].vftable = (CComObject<PhotoAcquireAutoPlayDropTarget>_vtbl *)0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  this->vftable =
       (CComObject<PhotoAcquireAutoPlayDropTarget>_vtbl *)&PhotoAcquireAutoPlayDropTarget::_vftable_
  ;
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::`vector_deleting_destructor'
// Address: 10011cd0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoAcquireAutoPlayDropTarget>::`vector
   deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoAcquireAutoPlayDropTarget>::_vector_deleting_destructor_
          (CComObject<PhotoAcquireAutoPlayDropTarget> *this,uint param_1)

{
  ~CComObject<PhotoAcquireAutoPlayDropTarget>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  return this;
}

