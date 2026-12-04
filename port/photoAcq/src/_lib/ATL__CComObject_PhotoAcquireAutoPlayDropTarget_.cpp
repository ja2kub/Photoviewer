// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoAcquireAutoPlayDropTarget
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10011b80   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   PhotoAcquireAutoPlayDropTarget>QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireAutoPlayDropTarget__QueryInterface
               (CComObject_PhotoAcquireAutoPlayDropTarget *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// dtor_CComObject_PhotoAcquireAutoPlayDropTarget
// Address: 10011c34   Size: 53 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class
   PhotoAcquireAutoPlayDropTarget>dtor_CComObject<class PhotoAcquireAutoPlayDropTarget>(void) */

void __thiscall
ATL__CComObject_PhotoAcquireAutoPlayDropTarget__dtor_CComObject_PhotoAcquireAutoPlayDropTarget
          (CComObject_PhotoAcquireAutoPlayDropTarget *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  self->vftable = (CComObject_PhotoAcquireAutoPlayDropTarget_vtbl *)&_vftable_;
  self[1].vftable = (CComObject_PhotoAcquireAutoPlayDropTarget_vtbl *)0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  self->vftable =
       (CComObject_PhotoAcquireAutoPlayDropTarget_vtbl *)&_vftable_;
  ;
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireAutoPlayDropTarget__GhidraQ_vector_deleting_destructor
// Address: 10011cd0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireAutoPlayDropTarget@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_vector____deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoAcquireAutoPlayDropTarget___vector_deleting_destructor_
          (CComObject_PhotoAcquireAutoPlayDropTarget *self,uint param_1)

{
  dtor_CComObject_PhotoAcquireAutoPlayDropTarget(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,8);
  }
  return self;
}

