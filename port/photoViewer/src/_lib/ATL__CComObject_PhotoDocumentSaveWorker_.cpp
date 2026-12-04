// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoDocumentSaveWorker
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_PhotoDocumentSaveWorker::AddRef
// Address: 1000c490   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRef(void) */

ulong ATL__CComObject_PhotoDocumentSaveWorker__AddRef(CComObject_PhotoDocumentSaveWorker *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x10 + 4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocumentSaveWorker::QueryInterface
// Address: 1004b8c0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoDocumentSaveWorker__QueryInterface(CComObject_PhotoDocumentSaveWorker *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1004b941   Size: 67 bytes
// Mangled: ??1?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_PhotoDocumentSaveWorker__dtor_CComObject_PhotoDocumentSaveWorker(CComObject_PhotoDocumentSaveWorker *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocumentSaveWorker);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IProgressCallback);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_Base_Thread);
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PhotoDocumentSaveWorker__dtor_PhotoDocumentSaveWorker((PhotoDocumentSaveWorker *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoDocumentSaveWorker::CComObject_PhotoDocumentSaveWorker
// Address: 1004b98a   Size: 146 bytes
// Mangled: ??0?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_PhotoDocumentSaveWorker * __thiscall
ATL__CComObject_PhotoDocumentSaveWorker__CComObject_PhotoDocumentSaveWorker(CComObject_PhotoDocumentSaveWorker *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  puVar4 = (undefined4 *)&self->field_0x8;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&self->field_0x30 = 0;
  *(undefined ***)self->pad_0x0 =
       &GhidraStatic_PhotoDocumentSaveWorker_GhidraVftable_vftable_for_IPhotoDocumentSaveWorker;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraStatic_PhotoDocumentSaveWorker_GhidraVftable_vftable_for_IProgressCallback
  ;
  *(undefined ***)&self->field_0x8 = &GhidraStatic_PhotoDocumentSaveWorker_GhidraVftable_vftable_for_Base_Thread;
  Base_String_String((String *)((int)&self->field_0x30 + 4));
  Base_String_String((String *)&self->field_0x38);
  pCVar2 = _pAtlModule;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 1;
  *(undefined1 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x60 + 5) = 0;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocumentSaveWorker);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IProgressCallback);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_Base_Thread);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoDocumentSaveWorker::GhidraQ_scalar_deleting_destructor
// Address: 1004ba9b   Size: 36 bytes
// Mangled: ??_G?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoDocumentSaveWorker___scalar_deleting_destructor_(CComObject_PhotoDocumentSaveWorker *self,uint param_1)

{
  dtor_CComObject_PhotoDocumentSaveWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x68);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoDocumentSaveWorker::QueryInterfaceGhidraQ_adjustor_4
// Address: 1004bbc0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoDocumentSaveWorker__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoDocumentSaveWorker *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocumentSaveWorker::GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 1004bbe0   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@W7AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * GhidraMethod_GhidraQ_vector____deleting_destructorGhidraQ_adjustor_8(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoDocumentSaveWorker___vector_deleting_destructor__adjustor_8__(CComObject_PhotoDocumentSaveWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject_PhotoDocumentSaveWorker *)&self[-1].field_0x60,param_1);
  return pvVar1;
}


