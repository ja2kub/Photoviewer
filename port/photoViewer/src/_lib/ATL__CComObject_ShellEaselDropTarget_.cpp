// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellEaselDropTarget
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 1000cc3a   Size: 67 bytes
// Mangled: ??1?$CComObject@VShellEaselDropTarget@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_ShellEaselDropTarget__dtor_CComObject_ShellEaselDropTarget(CComObject_ShellEaselDropTarget *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDropTarget);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IInitializeWithFile);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IObjectWithSite);
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellEaselDropTarget__dtor_ShellEaselDropTarget((ShellEaselDropTarget *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ShellEaselDropTarget::CComObject_ShellEaselDropTarget
// Address: 1000cc83   Size: 87 bytes
// Mangled: ??0?$CComObject@VShellEaselDropTarget@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_ShellEaselDropTarget * __thiscall
ATL__CComObject_ShellEaselDropTarget__CComObject_ShellEaselDropTarget(CComObject_ShellEaselDropTarget *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  puVar4 = (undefined4 *)&self->field_0x10;
  for (iVar3 = 6; pCVar2 = _pAtlModule, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDropTarget);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IInitializeWithFile);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IObjectWithSite);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellEaselDropTarget::GhidraQ_vector_deleting_destructor
// Address: 1000ceb0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VShellEaselDropTarget@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellEaselDropTarget___vector_deleting_destructor_(CComObject_ShellEaselDropTarget *self,uint param_1)

{
  dtor_CComObject_ShellEaselDropTarget(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x3c);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellEaselDropTarget::QueryInterfaceGhidraQ_adjustor_4
// Address: 1000d0e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselDropTarget@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_ShellEaselDropTarget__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = CComObject_ShellEaselLocalServer__QueryInterface
                    ((CComObject_ShellEaselLocalServer *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                     in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEaselDropTarget::ReleaseGhidraQ_adjustor_4
// Address: 1000d3a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEaselDropTarget@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_ShellEaselDropTarget__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_ShellEaselLocalServer__Release
                    ((CComObject_ShellEaselLocalServer *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEaselDropTarget::CreateInstance
// Address: 1001107b   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellEaselDropTarget@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class ShellEaselDropTarget> * *) */

long ATL__CComObject_ShellEaselDropTarget__CreateInstance(CComObject_class_ShellEaselDropTarget **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_ShellEaselDropTarget *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c455;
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
    self = BasePrivate__New(0x3c,true);
    if (self != (CComObject_ShellEaselDropTarget *)0x0) {
      piVar5 = (int *)GhidraCall_CComObject_ShellEaselDropTarget(self,pvVar6);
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
        pcVar1 = *(code **)(*piVar5 + 0x1c);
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


