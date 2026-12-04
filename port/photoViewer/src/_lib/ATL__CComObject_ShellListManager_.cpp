// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellListManager
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_ShellListManager::QueryInterface
// Address: 100269c0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_ShellListManager__QueryInterface(CComObject_ShellListManager *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListManager::Release
// Address: 100269f0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

ulong ATL__CComObject_ShellListManager__Release(CComObject_ShellListManager *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x10);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_ShellListManager *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x14);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10026a5a   Size: 67 bytes
// Mangled: ??1?$CComObject@VShellListManager@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_ShellListManager__dtor_CComObject_ShellListManager(CComObject_ShellListManager *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined **)&GhidraVftable_vftable_for_IListManager;
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_INamespaceWalkCB2);
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined4 *)&self->field_0x10 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellListManager__dtor_ShellListManager((ShellListManager *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ShellListManager::GhidraQ_scalar_deleting_destructor
// Address: 10026f70   Size: 39 bytes
// Mangled: ??_G?$CComObject@VShellListManager@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellListManager___scalar_deleting_destructor_(CComObject_ShellListManager *self,uint param_1)

{
  dtor_CComObject_ShellListManager(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x88c);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellListManager::CreateInstance
// Address: 10027c3d   Size: 197 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellListManager@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class ShellListManager> * *) */

long ATL__CComObject_ShellListManager__CreateInstance(CComObject_class_ShellListManager **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_ShellListManager *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d43c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    piVar5 = (int *)0x0;
    iVar2 = -0x7ff8fff2;
    pvVar6 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    self = BasePrivate__New(0x88c,true);
    if (self != (CComObject_ShellListManager *)0x0) {
      piVar5 = (int *)GhidraCall_CComObject_ShellListManager(self,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                        ((CComObjectRootEx_ATL_CComMultiThreadModel *)(piVar5 + 4));
      iVar4 = 0;
      if (lVar3 < 0) {
        iVar4 = lVar3;
      }
      iVar2 = 0;
      if (iVar4 < 0) {
        iVar2 = iVar4;
      }
      if (iVar2 != 0) {
        uVar7 = 1;
        pcVar1 = *(code **)(*piVar5 + 0x14);
        __empty_global_delete();
        (*pcVar1)(uVar7);
        piVar5 = (int *)0x0;
      }
    }
    *in_ECX = piVar5;
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ATL__CComObject_ShellListManager::CComObject_ShellListManager
// Address: 1002814b   Size: 112 bytes
// Mangled: ??0?$CComObject@VShellListManager@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_ShellListManager * __thiscall
ATL__CComObject_ShellListManager__CComObject_ShellListManager(CComObject_ShellListManager *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined ***)self->pad_0x0 = (undefined **)&GhidraVftable_IModeControlCommon;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined1 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined ***)&self->field_0x8 = &GhidraStatic_PhotoDocument_GhidraVftable_vftable_for_IEaselPhodeoDisplayState;
  puVar4 = (undefined4 *)((int)&self->field_0x10 + 4);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  self->pad_0x18[0x14] = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  SupportedFileTypes_SupportedFileTypes((SupportedFileTypes *)((int)&self->field_0x30 + 4));
  pCVar2 = _pAtlModule;
  *(undefined2 *)&self->field_0x888 = 0;
  *(undefined ***)self->pad_0x0 = (undefined **)&GhidraVftable_vftable_for_IListManager;
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_INamespaceWalkCB2);
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellListManager::QueryInterfaceGhidraQ_adjustor_4
// Address: 10028d60   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_ShellListManager__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellListManager *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListManager::QueryInterfaceGhidraQ_adjustor_8
// Address: 10028de0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_ShellListManager__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellListManager *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListManager::AddRefGhidraQ_adjustor_8
// Address: 10028e00   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellListManager@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_ShellListManager__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_ShellVideoPhodeo__AddRef
                    ((CComObject_ShellVideoPhodeo *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListManager::ReleaseGhidraQ_adjustor_4
// Address: 10028f50   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_ShellListManager__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellListManager *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListManager::ReleaseGhidraQ_adjustor_8
// Address: 10028fa0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_ShellListManager__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellListManager *)(in_stack_00000004 + -8));
  return uVar1;
}


