// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ModularWindowClient
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_ModularWindowClient::AddRefGhidraQ_adjustor_4
// Address: 1000d340   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VModularWindowClient@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_ModularWindowClient__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PaintContextHWnd__AddRef
                    ((CComObject_PaintContextHWnd *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindowClient::QueryInterface
// Address: 10026cd0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VModularWindowClient@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_ModularWindowClient__QueryInterface(CComObject_ModularWindowClient *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindowClient::Release
// Address: 10026d00   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VModularWindowClient@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void)
    */

ulong ATL__CComObject_ModularWindowClient__Release(CComObject_ModularWindowClient *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)((int)&self->field_0x8 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_ModularWindowClient *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x3c);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10026d50   Size: 60 bytes
// Mangled: ??1?$CComObject@VModularWindowClient@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_ModularWindowClient__dtor_CComObject_ModularWindowClient(CComObject_ModularWindowClient *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined **)&GhidraVftable_vftable_for_IModularWindowClient;
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ModularWindowClient__dtor_ModularWindowClient((ModularWindowClient *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ModularWindowClient::GhidraQ_scalar_deleting_destructor
// Address: 10027000   Size: 36 bytes
// Mangled: ??_G?$CComObject@VModularWindowClient@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ModularWindowClient___scalar_deleting_destructor_(CComObject_ModularWindowClient *self,uint param_1)

{
  dtor_CComObject_ModularWindowClient(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x44);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ModularWindowClient::CreateInstance
// Address: 10027153   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComObject@VModularWindowClient@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class ModularWindowClient> * *) */

long ATL__CComObject_ModularWindowClient__CreateInstance(CComObject_class_ModularWindowClient **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_ModularWindowClient *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d321;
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
    self = BasePrivate__New(0x44,true);
    if (self != (CComObject_ModularWindowClient *)0x0) {
      piVar5 = (int *)GhidraCall_CComObject_ModularWindowClient(self,pvVar6);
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
        pcVar1 = *(code **)(*piVar5 + 0x3c);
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
// ATL__CComObject_ModularWindowClient::CComObject_ModularWindowClient
// Address: 1002826e   Size: 78 bytes
// Mangled: ??0?$CComObject@VModularWindowClient@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_ModularWindowClient * __thiscall
ATL__CComObject_ModularWindowClient__CComObject_ModularWindowClient(CComObject_ModularWindowClient *self,void *param_1)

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
  *(undefined4 *)(self->pad_0x30 + 0xc) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined ***)self->pad_0x0 = (undefined **)&GhidraVftable_vftable_for_IModularWindowClient;
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ModularWindowClient::QueryInterfaceGhidraQ_adjustor_4
// Address: 10028f40   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VModularWindowClient@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_ModularWindowClient__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ModularWindowClient *)(param_1[-1].Data4 + 4),(_GUID *)param_2
                         ,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindowClient::ReleaseGhidraQ_adjustor_4
// Address: 10028f60   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VModularWindowClient@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_ModularWindowClient__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ModularWindowClient *)(in_stack_00000004 + -4));
  return uVar1;
}


