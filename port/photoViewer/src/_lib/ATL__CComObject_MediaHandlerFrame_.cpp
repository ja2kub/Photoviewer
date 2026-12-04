// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_MediaHandlerFrame
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_MediaHandlerFrame::QueryInterface
// Address: 10040450   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VMediaHandlerFrame@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_MediaHandlerFrame__QueryInterface(CComObject_MediaHandlerFrame *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10040472   Size: 62 bytes
// Mangled: ??1?$CComObject@VMediaHandlerFrame@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_MediaHandlerFrame__dtor_CComObject_MediaHandlerFrame(CComObject_MediaHandlerFrame *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  self->vftable = (CComObject_MediaHandlerFrame_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x14 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x2c);
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x14);
  return;
}

// ==========================================================================
// ATL__CComObject_MediaHandlerFrame::GhidraQ_scalar_deleting_destructor
// Address: 100404f0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VMediaHandlerFrame@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_MediaHandlerFrame___scalar_deleting_destructor_(CComObject_MediaHandlerFrame *self,uint param_1)

{
  dtor_CComObject_MediaHandlerFrame(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x2c);
  }
  return self;
}


