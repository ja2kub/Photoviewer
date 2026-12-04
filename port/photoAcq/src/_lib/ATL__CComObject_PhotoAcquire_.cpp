// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoAcquire
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10039860   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquire@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject__QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComObject_PhotoAcquire__QueryInterface
               (CComObject_PhotoAcquire *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// dtor_CComObject_PhotoAcquire
// Address: 10039882   Size: 53 bytes
// Mangled: ??1?$CComObject@VPhotoAcquire@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class PhotoAcquire>dtor_CComObject<class
   PhotoAcquire>(void) */

void __thiscall__ATL__CComObject_PhotoAcquire__dtor_CComObject_PhotoAcquire(CComObject_PhotoAcquire *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  self->vftable = (CComObject_PhotoAcquire_vtbl *)&_vftable_;
  self[1].vftable = (CComObject_PhotoAcquire_vtbl *)0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  self->vftable = (CComObject_PhotoAcquire_vtbl *)&_vftable_;
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquire__GhidraQ_scalar_deleting_destructor
// Address: 100398c0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquire@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoAcquire___scalar_deleting_destructor_
          (CComObject_PhotoAcquire *self,uint param_1)

{
  dtor_CComObject_PhotoAcquire(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc);
  }
  return self;
}

