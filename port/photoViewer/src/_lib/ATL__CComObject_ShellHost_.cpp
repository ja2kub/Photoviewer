// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellHost
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_ShellHost::QueryInterface
// Address: 10026da0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellHost@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComObject_ShellHost__QueryInterface(CComObject_ShellHost *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellHost::Release
// Address: 10026dd0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VShellHost@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

ulong ATL__CComObject_ShellHost__Release(CComObject_ShellHost *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x8 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_ShellHost *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x20);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10026e20   Size: 60 bytes
// Mangled: ??1?$CComObject@VShellHost@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void)
    */

void __thiscall ATL__CComObject_ShellHost__dtor_CComObject_ShellHost(CComObject_ShellHost *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselHost);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellHost__dtor_ShellHost((ShellHost *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ShellHost::GhidraQ_vector_deleting_destructor
// Address: 10027050   Size: 36 bytes
// Mangled: ??_E?$CComObject@VShellHost@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellHost___vector_deleting_destructor_(CComObject_ShellHost *self,uint param_1)

{
  dtor_CComObject_ShellHost(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellHost::CreateInstance
// Address: 10027d1c   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellHost@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class ShellHost> * *) */

long ATL__CComObject_ShellHost__CreateInstance(CComObject_class_ShellHost **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_ShellHost *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d45f;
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
    self = BasePrivate__New(0x34,true);
    if (self != (CComObject_ShellHost *)0x0) {
      piVar5 = (int *)GhidraCall_CComObject_ShellHost(self,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                        ((CComObjectRootEx_ATL_CComMultiThreadModel *)(piVar5 + 3));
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
        pcVar1 = *(code **)(*piVar5 + 0x20);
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
// ATL__CComObject_ShellHost::CComObject_ShellHost
// Address: 100282c2   Size: 87 bytes
// Mangled: ??0?$CComObject@VShellHost@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* GhidraMethod_CComObject(void *) */

CComObject_ShellHost * __thiscall
ATL__CComObject_ShellHost__CComObject_ShellHost(CComObject_ShellHost *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_24 [7];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0x100282ce;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined1 *)&self->field_0x8 = 0;
  puVar4 = (undefined4 *)&self->field_0x10;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&self->field_0x8 = 0;
  pCVar2 = _pAtlModule;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselHost);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  auStack_24[0] = 0x1002830b;
  __empty_global_delete();
  puVar4 = auStack_24;
  auStack_24[0] = 0x1002830f;
  (*pcVar1)();
  puVar4[-1] = 0x10028316;
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellHost::ReleaseGhidraQ_adjustor_4
// Address: 10028f90   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellHost@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_ShellHost__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellHost *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellHost::QueryInterfaceGhidraQ_adjustor_4
// Address: 10029020   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellHost@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_ShellHost__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellHost *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


