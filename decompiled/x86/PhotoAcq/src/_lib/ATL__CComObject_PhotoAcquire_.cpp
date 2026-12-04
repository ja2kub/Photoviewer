// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquire>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquire>::QueryInterface
// Address: 10039860   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquire@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class PhotoAcquire>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<PhotoAcquire>::QueryInterface
               (CComObject<PhotoAcquire> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquire>::~CComObject<PhotoAcquire>
// Address: 10039882   Size: 53 bytes
// Mangled: ??1?$CComObject@VPhotoAcquire@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoAcquire>::~CComObject<class
   PhotoAcquire>(void) */

void __thiscall
ATL::CComObject<PhotoAcquire>::~CComObject<PhotoAcquire>(CComObject<PhotoAcquire> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<PhotoAcquire>_vtbl *)&_vftable_;
  this[1].vftable = (CComObject<PhotoAcquire>_vtbl *)0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  this->vftable = (CComObject<PhotoAcquire>_vtbl *)&PhotoAcquire::_vftable_;
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquire>::`scalar_deleting_destructor'
// Address: 100398c0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquire@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoAcquire>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoAcquire>::_scalar_deleting_destructor_
          (CComObject<PhotoAcquire> *this,uint param_1)

{
  ~CComObject<PhotoAcquire>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

