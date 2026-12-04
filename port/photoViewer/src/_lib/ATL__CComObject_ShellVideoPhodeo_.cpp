// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellVideoPhodeo
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_ShellVideoPhodeo::AddRef
// Address: 10026a40   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VShellVideoPhodeo@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_AddRef(void) */

ulong ATL__CComObject_ShellVideoPhodeo__AddRef(CComObject_ShellVideoPhodeo *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x0 + 0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellVideoPhodeo::QueryInterface
// Address: 10027fa0   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_ShellVideoPhodeo__QueryInterface(CComObject_ShellVideoPhodeo *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10028020   Size: 77 bytes
// Mangled: ??1?$CComObject@VShellVideoPhodeo@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_ShellVideoPhodeo__dtor_CComObject_ShellVideoPhodeo(CComObject_ShellVideoPhodeo *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ShellPhodeo);
  *(undefined ***)(self->pad_0x0 + 0x74) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselPhodeoExternalTriggers);
  *(undefined ***)&self->field_0x78 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IVideoPhodeo);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x78 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellVideoPhodeo__dtor_ShellVideoPhodeo((ShellVideoPhodeo *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ShellVideoPhodeo::GhidraQ_scalar_deleting_destructor
// Address: 10028330   Size: 39 bytes
// Mangled: ??_G?$CComObject@VShellVideoPhodeo@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellVideoPhodeo___scalar_deleting_destructor_(CComObject_ShellVideoPhodeo *self,uint param_1)

{
  dtor_CComObject_ShellVideoPhodeo(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xa4);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellVideoPhodeo::CreateInstance
// Address: 1002880d   Size: 206 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellVideoPhodeo@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class ShellVideoPhodeo> * *) */

long ATL__CComObject_ShellVideoPhodeo__CreateInstance(CComObject_class_ShellVideoPhodeo **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_ShellVideoPhodeo *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d538;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    puVar5 = (undefined4 *)0x0;
    iVar2 = -0x7ff8fff2;
    pvVar6 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    self = BasePrivate__New(0xa4,true);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    if (self != (CComObject_ShellVideoPhodeo *)0x0) {
      puVar5 = (undefined4 *)GhidraCall_CComObject_ShellVideoPhodeo(self,pvVar6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      lVar3 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                        ((CComObjectRootEx_ATL_CComMultiThreadModel *)(puVar5 + 0x21));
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
        pcVar1 = *(code **)*puVar5;
        __empty_global_delete();
        (*pcVar1)(uVar7);
        puVar5 = (undefined4 *)0x0;
      }
    }
    *in_ECX = puVar5;
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ATL__CComObject_ShellVideoPhodeo::CComObject_ShellVideoPhodeo
// Address: 100288f0   Size: 143 bytes
// Mangled: ??0?$CComObject@VShellVideoPhodeo@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_ShellVideoPhodeo * __thiscall
ATL__CComObject_ShellVideoPhodeo__CComObject_ShellVideoPhodeo(CComObject_ShellVideoPhodeo *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  IEaselPhodeo *pIVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (self == (CComObject_ShellVideoPhodeo *)0x0) {
    pIVar3 = (IEaselPhodeo *)0x0;
  }
  else {
    pIVar3 = (IEaselPhodeo *)&self->field_0x78;
  }
  ShellPhodeo_ShellPhodeo((ShellPhodeo *)self,pIVar3);
  *(undefined ***)(self->pad_0x0 + 0x74) = (undefined **)&GhidraVftable_IEaselPhodeoExternalTriggers;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x78 = (undefined **)&GhidraVftable_IImagePhodeo;
  *(undefined1 *)&self->field_0x80 = 0;
  *(undefined ***)((int)&self->field_0x78 + 4) =
       &GhidraStatic_PhotoDocument_GhidraVftable_vftable_for_IEaselPhodeoDisplayState;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  puVar5 = (undefined4 *)&self->field_0x88;
  for (iVar4 = 6; pCVar2 = _pAtlModule, iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)&self->field_0xa0 = 0;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ShellPhodeo);
  *(undefined ***)(self->pad_0x0 + 0x74) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselPhodeoExternalTriggers);
  *(undefined ***)&self->field_0x78 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IVideoPhodeo);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x78 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellVideoPhodeo::AddRefGhidraQ_adjustor_4
// Address: 10028d80   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellVideoPhodeo@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_ShellVideoPhodeo__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_ShellVideoPhodeo *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellVideoPhodeo::QueryInterfaceGhidraQ_adjustor_4
// Address: 10028fb0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_ShellVideoPhodeo__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellVideoPhodeo *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellVideoPhodeo::QueryInterfaceGhidraQ_adjustor_8
// Address: 10028ff0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_ShellVideoPhodeo__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellVideoPhodeo *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


