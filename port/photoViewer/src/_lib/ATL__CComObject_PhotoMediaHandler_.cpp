// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoMediaHandler
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_PhotoMediaHandler::QueryInterface
// Address: 10040320   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandler@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_PhotoMediaHandler__QueryInterface(CComObject_PhotoMediaHandler *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandler::Release
// Address: 10040350   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandler@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void)
    */

ulong ATL__CComObject_PhotoMediaHandler__Release(CComObject_PhotoMediaHandler *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x14);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PhotoMediaHandler *)0x0) {
      uVar3 = 1;
      pcVar1 = self->vftable->_vector_deleting_destructor_;
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 100403a0   Size: 53 bytes
// Mangled: ??1?$CComObject@VPhotoMediaHandler@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_PhotoMediaHandler__dtor_CComObject_PhotoMediaHandler(CComObject_PhotoMediaHandler *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  self->vftable = (CComObject_PhotoMediaHandler_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x14 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PhotoMediaHandler__dtor_PhotoMediaHandler((PhotoMediaHandler *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandler::CComObject_PhotoMediaHandler
// Address: 100403db   Size: 100 bytes
// Mangled: ??0?$CComObject@VPhotoMediaHandler@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_PhotoMediaHandler * __thiscall
ATL__CComObject_PhotoMediaHandler__CComObject_PhotoMediaHandler(CComObject_PhotoMediaHandler *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)&self->field_0x14 = 0;
  puVar4 = (undefined4 *)&self->field_0x8;
  for (iVar3 = 6; pCVar2 = _pAtlModule, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 10;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined2 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  self->vftable = (CComObject_PhotoMediaHandler_vtbl *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandler::GhidraQ_vector_deleting_destructor
// Address: 100404c0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VPhotoMediaHandler@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoMediaHandler___vector_deleting_destructor_(CComObject_PhotoMediaHandler *self,uint param_1)

{
  dtor_CComObject_PhotoMediaHandler(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x54);
  }
  return self;
}


