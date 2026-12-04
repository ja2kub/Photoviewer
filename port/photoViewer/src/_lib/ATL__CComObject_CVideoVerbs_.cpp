// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_CVideoVerbs
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_CVideoVerbs::QueryInterface
// Address: 1000c410   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComObject_CVideoVerbs__QueryInterface(CComObject_CVideoVerbs *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::Release
// Address: 1000c440   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

ulong ATL__CComObject_CVideoVerbs__Release(CComObject_CVideoVerbs *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x10 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_CVideoVerbs *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x18);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1000c4aa   Size: 81 bytes
// Mangled: ??1?$CComObject@VCVideoVerbs@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_CVideoVerbs__dtor_CComObject_CVideoVerbs(CComObject_CVideoVerbs *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IContextMenu);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IShellExtInit);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDropTarget);
  *(undefined ***)((int)&self->field_0x8 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IObjectWithSite);
  *(undefined ***)&self->field_0x10 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IExplorerCommandState);
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CPhotoVerbs__dtor_CPhotoVerbs((CPhotoVerbs *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::CComObject_CVideoVerbs
// Address: 1000c501   Size: 105 bytes
// Mangled: ??0?$CComObject@VCVideoVerbs@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_CVideoVerbs * __thiscall
ATL__CComObject_CVideoVerbs__CComObject_CVideoVerbs(CComObject_CVideoVerbs *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  puVar4 = (undefined4 *)&self->field_0x8;
  for (iVar3 = 6; pCVar2 = _pAtlModule, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)(self[1].pad_0x0 + 4) = 1;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IContextMenu);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IShellExtInit);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDropTarget);
  *(undefined ***)((int)&self->field_0x8 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IObjectWithSite);
  *(undefined ***)&self->field_0x10 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IExplorerCommandState);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::GhidraQ_scalar_deleting_destructor
// Address: 1000cd10   Size: 36 bytes
// Mangled: ??_G?$CComObject@VCVideoVerbs@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_CVideoVerbs___scalar_deleting_destructor_(CComObject_CVideoVerbs *self,uint param_1)

{
  dtor_CComObject_CVideoVerbs(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x48);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::QueryInterfaceGhidraQ_adjustor_8
// Address: 1000d020   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_CVideoVerbs__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_CVideoVerbs *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::QueryInterfaceGhidraQ_adjustor_12
// Address: 1000d0d0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_12(struct _GUID const &,void * *) */

long ATL__CComObject_CVideoVerbs__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_CVideoVerbs *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::AddRefGhidraQ_adjustor_4
// Address: 1000d120   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_CVideoVerbs__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PhotoDocumentSaveWorker__AddRef
                    ((CComObject_PhotoDocumentSaveWorker *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::AddRefGhidraQ_adjustor_16
// Address: 1000d130   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_CVideoVerbs__AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PhotoDocumentSaveWorker__AddRef
                    ((CComObject_PhotoDocumentSaveWorker *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::QueryInterfaceGhidraQ_adjustor_16
// Address: 1000d180   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_16(struct _GUID const &,void * *) */

long ATL__CComObject_CVideoVerbs__QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_CVideoVerbs *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::ReleaseGhidraQ_adjustor_4
// Address: 1000d1c0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_CVideoVerbs__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_CVideoVerbs *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::ReleaseGhidraQ_adjustor_8
// Address: 1000d230   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_CVideoVerbs__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_CVideoVerbs *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::ReleaseGhidraQ_adjustor_16
// Address: 1000d350   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_CVideoVerbs__Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_CVideoVerbs *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_CVideoVerbs::QueryInterfaceGhidraQ_adjustor_4
// Address: 1000d3f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_CVideoVerbs__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_CVideoVerbs *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


