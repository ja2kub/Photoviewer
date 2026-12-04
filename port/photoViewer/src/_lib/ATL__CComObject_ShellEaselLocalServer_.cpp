// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellEaselLocalServer
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_ShellEaselLocalServer::QueryInterface
// Address: 1000caa0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselLocalServer@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_ShellEaselLocalServer__QueryInterface(CComObject_ShellEaselLocalServer *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEaselLocalServer::Release
// Address: 1000cad0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VShellEaselLocalServer@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComObject_ShellEaselLocalServer__Release(CComObject_ShellEaselLocalServer *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x8 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_ShellEaselLocalServer *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x1c);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1000cb3a   Size: 89 bytes
// Mangled: ??1?$CComObject@VShellEaselLocalServer@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_ShellEaselLocalServer__dtor_CComObject_ShellEaselLocalServer(CComObject_ShellEaselLocalServer *self)

{
  CComObjectRootEx_ATL_CComMultiThreadModel *this_00;
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  this_00 = (CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x8 + 4);
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDropTarget);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IInitializeWithFile);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IObjectWithSite);
  *(undefined4 *)this_00 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  Base__PtrRef_ModularWindowClient__Release
            ((PtrRef_ModularWindowClient *)((int)&self->field_0x8 + 4));
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel(this_00)
  ;
  return;
}

// ==========================================================================
// ATL__CComObject_ShellEaselLocalServer::CComObject_ShellEaselLocalServer
// Address: 1000cb99   Size: 155 bytes
// Mangled: ??0?$CComObject@VShellEaselLocalServer@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1000cbd6) */
/* GhidraMethod_CComObject(void *) */

CComObject_ShellEaselLocalServer * __thiscall
ATL__CComObject_ShellEaselLocalServer__CComObject_ShellEaselLocalServer(CComObject_ShellEaselLocalServer *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  CComObject_class_ShellEaselDropTarget **ppCVar7;
  
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  puVar5 = (undefined4 *)&self->field_0x10;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)&self->field_0x8 = 0;
  ppCVar7 = (CComObject_class_ShellEaselDropTarget **)0x2;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  SetProcessDpiAwareness();
  lVar3 = CComObject_ShellEaselDropTarget__CreateInstance(ppCVar7);
  if (-1 < lVar3) {
    piVar6 = *(int **)((int)&self->field_0x8 + 4);
    if (piVar6 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar6 + 8);
      __empty_global_delete();
      (*pcVar1)(piVar6);
    }
    *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  }
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDropTarget);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IInitializeWithFile);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IObjectWithSite);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellEaselLocalServer::GhidraQ_scalar_deleting_destructor
// Address: 1000ce80   Size: 36 bytes
// Mangled: ??_G?$CComObject@VShellEaselLocalServer@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellEaselLocalServer___scalar_deleting_destructor_(CComObject_ShellEaselLocalServer *self,uint param_1)

{
  dtor_CComObject_ShellEaselLocalServer(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x30);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellEaselLocalServer::ReleaseGhidraQ_adjustor_8
// Address: 1000d060   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEaselLocalServer@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_ShellEaselLocalServer__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellEaselLocalServer *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEaselLocalServer::AddRefGhidraQ_adjustor_8
// Address: 1000d070   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellEaselLocalServer@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_ShellEaselLocalServer__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PaintContextHWnd__AddRef
                    ((CComObject_PaintContextHWnd *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEaselLocalServer::QueryInterfaceGhidraQ_adjustor_8
// Address: 1000d190   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselLocalServer@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_ShellEaselLocalServer__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellEaselLocalServer *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


