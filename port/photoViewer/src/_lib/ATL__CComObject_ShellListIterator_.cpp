// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellListIterator
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_ShellListIterator::QueryInterface
// Address: 10026ab0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_ShellListIterator__QueryInterface(CComObject_ShellListIterator *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::Release
// Address: 10026ae0   Size: 76 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void)
    */

ulong ATL__CComObject_ShellListIterator__Release(CComObject_ShellListIterator *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self[1].field_0x8 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_ShellListIterator *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)&self->field_0x8 + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::AddRef
// Address: 10026b40   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_AddRef(void) */

ulong ATL__CComObject_ShellListIterator__AddRef(CComObject_ShellListIterator *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self[1].field_0x8 + 4));
  return uVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10026b5a   Size: 88 bytes
// Mangled: ??1?$CComObject@VShellListIterator@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_ShellListIterator__dtor_CComObject_ShellListIterator(CComObject_ShellListIterator *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IListIterator);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IShellListIterator);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselPhodeoEventSink);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)(self->pad_0x10 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IShellItemWatcherEventSink);
  *(undefined ***)&self->field_0x8 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_ShellListIterator_ATL_CWindow_ATL_CWinTraits_1442840576_0
  );
  *(undefined4 *)((int)&self[1].field_0x8 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellListIterator__dtor_ShellListIterator((ShellListIterator *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::GhidraQ_scalar_deleting_destructor
// Address: 10026f9d   Size: 39 bytes
// Mangled: ??_G?$CComObject@VShellListIterator@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellListIterator___scalar_deleting_destructor_(CComObject_ShellListIterator *self,uint param_1)

{
  dtor_CComObject_ShellListIterator(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x940);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::CreateInstance
// Address: 10027a4b   Size: 196 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellListIterator@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class ShellListIterator> * *) */

long ATL__CComObject_ShellListIterator__CreateInstance(CComObject_class_ShellListIterator **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_ShellListIterator *self;
  long lVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d419;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (int *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    iVar5 = 0;
    iVar2 = -0x7ff8fff2;
    pvVar6 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    self = BasePrivate__New(0x940,true);
    if (self != (CComObject_ShellListIterator *)0x0) {
      iVar5 = GhidraCall_CComObject_ShellListIterator(self,pvVar6);
    }
    if (iVar5 != 0) {
      lVar3 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                        ((CComObjectRootEx_ATL_CComMultiThreadModel *)(iVar5 + 0x3c));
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
        pcVar1 = *(code **)(*(int *)(iVar5 + 0x18) + 4);
        __empty_global_delete();
        (*pcVar1)(uVar7);
        iVar5 = 0;
      }
    }
    *in_ECX = iVar5;
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::CComObject_ShellListIterator
// Address: 100281c1   Size: 84 bytes
// Mangled: ??0?$CComObject@VShellListIterator@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_ShellListIterator * __thiscall
ATL__CComObject_ShellListIterator__CComObject_ShellListIterator(CComObject_ShellListIterator *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  ShellListIterator_ShellListIterator((ShellListIterator *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IListIterator);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IShellListIterator);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselPhodeoEventSink);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)(self->pad_0x10 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IShellItemWatcherEventSink);
  *(undefined ***)&self->field_0x8 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_ShellListIterator_ATL_CWindow_ATL_CWinTraits_1442840576_0
  );
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::AddRefGhidraQ_adjustor_12
// Address: 10028da0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_ShellListIterator__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_ShellListIterator *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::ReleaseGhidraQ_adjustor_4
// Address: 10028e40   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_ShellListIterator__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellListIterator *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::GhidraQ_vector_deleting_destructorGhidraQ_adjustor_24
// Address: 10028e60   Size: 8 bytes
// Mangled: ??_E?$CComObject@VShellListIterator@@@ATL@@WBI@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * GhidraMethod_GhidraQ_vector____deleting_destructorGhidraQ_adjustor_24(unsigned int) */

void * __thiscall
ATL__CComObject_ShellListIterator___vector_deleting_destructor__adjustor_24__(CComObject_ShellListIterator *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject_ShellListIterator *)&self[-1].field_0x8,param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::ReleaseGhidraQ_adjustor_8
// Address: 10028ea0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_ShellListIterator__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellListIterator *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::QueryInterfaceGhidraQ_adjustor_4
// Address: 10028ed0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_ShellListIterator__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellListIterator *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::ReleaseGhidraQ_adjustor_12
// Address: 10028ef0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_ShellListIterator__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellListIterator *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::QueryInterfaceGhidraQ_adjustor_8
// Address: 10028f20   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_ShellListIterator__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellListIterator *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::QueryInterfaceGhidraQ_adjustor_12
// Address: 10028f80   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_12(struct _GUID const &,void * *) */

long ATL__CComObject_ShellListIterator__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellListIterator *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::AddRefGhidraQ_adjustor_4
// Address: 10028fd0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_ShellListIterator__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_ShellListIterator *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellListIterator::AddRefGhidraQ_adjustor_8
// Address: 10029030   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_ShellListIterator__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_ShellListIterator *)(in_stack_00000004 + -8));
  return uVar1;
}


