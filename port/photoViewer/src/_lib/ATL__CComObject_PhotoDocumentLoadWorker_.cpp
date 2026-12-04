// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoDocumentLoadWorker
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_PhotoDocumentLoadWorker::Release
// Address: 1004b8f0   Size: 75 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComObject_PhotoDocumentLoadWorker__Release(CComObject_PhotoDocumentLoadWorker *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self[1].pad_0x0 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PhotoDocumentLoadWorker *)0x0) {
      uVar3 = 1;
      pcVar1 = (code *)**(undefined4 **)&self->field_0x8;
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject_PhotoDocumentLoadWorker::QueryInterface
// Address: 1004ba30   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoDocumentLoadWorker__QueryInterface(CComObject_PhotoDocumentLoadWorker *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1004ba52   Size: 67 bytes
// Mangled: ??1?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_PhotoDocumentLoadWorker__dtor_CComObject_PhotoDocumentLoadWorker(CComObject_PhotoDocumentLoadWorker *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocumentLoadWorker);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IProgressCallback);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_Base_Thread);
  *(undefined4 *)(self[1].pad_0x0 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PhotoDocumentLoadWorker__dtor_PhotoDocumentLoadWorker((PhotoDocumentLoadWorker *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoDocumentLoadWorker::GhidraQ_scalar_deleting_destructor
// Address: 1004bac5   Size: 39 bytes
// Mangled: ??_G?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoDocumentLoadWorker___scalar_deleting_destructor_(CComObject_PhotoDocumentLoadWorker *self,uint param_1)

{
  dtor_CComObject_PhotoDocumentLoadWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x150);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoDocumentLoadWorker::ReleaseGhidraQ_adjustor_4
// Address: 1004bbf0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_PhotoDocumentLoadWorker__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoDocumentLoadWorker *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocumentLoadWorker::GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 1004bc00   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@W7AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * GhidraMethod_GhidraQ_vector____deleting_destructorGhidraQ_adjustor_8(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoDocumentLoadWorker___vector_deleting_destructor__adjustor_8__(CComObject_PhotoDocumentLoadWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject_PhotoDocumentLoadWorker *)&self[-1].field_0x8,param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocumentLoadWorker::QueryInterfaceGhidraQ_adjustor_4
// Address: 1004bc10   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoDocumentLoadWorker__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoDocumentLoadWorker *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}


