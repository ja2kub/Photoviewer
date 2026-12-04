// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PaintContextHWnd
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_PaintContextHWnd::AddRef
// Address: 1000cb20   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VPaintContextHWnd@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_AddRef(void) */

ulong ATL__CComObject_PaintContextHWnd__AddRef(CComObject_PaintContextHWnd *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x8 + 4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PaintContextHWnd::QueryInterface
// Address: 1005a000   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPaintContextHWnd@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_PaintContextHWnd__QueryInterface(CComObject_PaintContextHWnd *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PaintContextHWnd::Release
// Address: 1005a030   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VPaintContextHWnd@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

ulong ATL__CComObject_PaintContextHWnd__Release(CComObject_PaintContextHWnd *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x8 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PaintContextHWnd *)0x0) {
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
// Address: 1005a080   Size: 60 bytes
// Mangled: ??1?$CComObject@VPaintContextHWnd@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_PaintContextHWnd__dtor_CComObject_PaintContextHWnd(CComObject_PaintContextHWnd *self)

{
  CComObjectRootEx_ATL_CComMultiThreadModel *this_00;
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  this_00 = (CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x8 + 4);
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPaintContextHWnd);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined4 *)this_00 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel(this_00)
  ;
  return;
}

// ==========================================================================
// ATL__CComObject_PaintContextHWnd::GhidraQ_vector_deleting_destructor
// Address: 1005a100   Size: 36 bytes
// Mangled: ??_E?$CComObject@VPaintContextHWnd@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PaintContextHWnd___vector_deleting_destructor_(CComObject_PaintContextHWnd *self,uint param_1)

{
  dtor_CComObject_PaintContextHWnd(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x30);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_PaintContextHWnd::CreateInstance
// Address: 1005a12a   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComObject@VPaintContextHWnd@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class PaintContextHWnd> * *) */

long ATL__CComObject_PaintContextHWnd__CreateInstance(CComObject_class_PaintContextHWnd **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_PaintContextHWnd *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080963;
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
    self = BasePrivate__New(0x30,true);
    if (self != (CComObject_PaintContextHWnd *)0x0) {
      piVar5 = (int *)GhidraCall_CComObject_PaintContextHWnd(self,pvVar6);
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
// ATL__CComObject_PaintContextHWnd::CComObject_PaintContextHWnd
// Address: 1005a333   Size: 75 bytes
// Mangled: ??0?$CComObject@VPaintContextHWnd@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_PaintContextHWnd * __thiscall
ATL__CComObject_PaintContextHWnd__CComObject_PaintContextHWnd(CComObject_PaintContextHWnd *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined1 *)&self->field_0x8 = 0;
  puVar4 = (undefined4 *)&self->field_0x10;
  for (iVar3 = 6; pCVar2 = _pAtlModule, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPaintContextHWnd);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PaintContextHWnd::ReleaseGhidraQ_adjustor_4
// Address: 1005a3a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPaintContextHWnd@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_PaintContextHWnd__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PaintContextHWnd *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PaintContextHWnd::QueryInterfaceGhidraQ_adjustor_4
// Address: 1005a3b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPaintContextHWnd@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_PaintContextHWnd__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PaintContextHWnd *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


