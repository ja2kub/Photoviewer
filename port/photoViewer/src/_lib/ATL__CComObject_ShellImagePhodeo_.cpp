// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellImagePhodeo
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_ShellImagePhodeo::Release
// Address: 10027fd0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

ulong ATL__CComObject_ShellImagePhodeo__Release(CComObject_ShellImagePhodeo *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x0 + 0x10));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if ((undefined4 *)(self[-1].pad_0x0 + 0x34) != (undefined4 *)0x0) {
      uVar3 = 1;
      pcVar1 = (code *)**(undefined4 **)(self[-1].pad_0x0 + 0x34);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject_ShellImagePhodeo::QueryInterface
// Address: 10028080   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_ShellImagePhodeo__QueryInterface(CComObject_ShellImagePhodeo *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 100280a5   Size: 77 bytes
// Mangled: ??1?$CComObject@VShellImagePhodeo@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_ShellImagePhodeo__dtor_CComObject_ShellImagePhodeo(CComObject_ShellImagePhodeo *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ShellPhodeo);
  *(undefined ***)(self->pad_0x0 + 0x74) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselPhodeoExternalTriggers);
  *(undefined ***)&self->field_0x78 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IImagePhodeo);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x78 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellVideoPhodeo__dtor_ShellVideoPhodeo((ShellVideoPhodeo *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ShellImagePhodeo::GhidraQ_scalar_deleting_destructor
// Address: 10028360   Size: 39 bytes
// Mangled: ??_G?$CComObject@VShellImagePhodeo@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellImagePhodeo___scalar_deleting_destructor_(CComObject_ShellImagePhodeo *self,uint param_1)

{
  dtor_CComObject_ShellImagePhodeo(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xa4);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellImagePhodeo::CreateInstance
// Address: 1002872a   Size: 206 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellImagePhodeo@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class ShellImagePhodeo> * *) */

long ATL__CComObject_ShellImagePhodeo__CreateInstance(CComObject_class_ShellImagePhodeo **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_ShellImagePhodeo *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d500;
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
    if (self != (CComObject_ShellImagePhodeo *)0x0) {
      puVar5 = (undefined4 *)GhidraCall_CComObject_ShellImagePhodeo(self,pvVar6);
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
// ATL__CComObject_ShellImagePhodeo::CComObject_ShellImagePhodeo
// Address: 10028985   Size: 143 bytes
// Mangled: ??0?$CComObject@VShellImagePhodeo@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_ShellImagePhodeo * __thiscall
ATL__CComObject_ShellImagePhodeo__CComObject_ShellImagePhodeo(CComObject_ShellImagePhodeo *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  IEaselPhodeo *pIVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (self == (CComObject_ShellImagePhodeo *)0x0) {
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
  *(undefined ***)&self->field_0x78 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IImagePhodeo);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x78 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellImagePhodeo::ReleaseGhidraQ_adjustor_4
// Address: 10028db0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_ShellImagePhodeo__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellImagePhodeo *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellImagePhodeo::ReleaseGhidraQ_adjustor_8
// Address: 10028e20   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_ShellImagePhodeo__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellImagePhodeo *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellImagePhodeo::QueryInterfaceGhidraQ_adjustor_4
// Address: 10028ee0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_ShellImagePhodeo__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellImagePhodeo *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellImagePhodeo::QueryInterfaceGhidraQ_adjustor_8
// Address: 10028f30   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_ShellImagePhodeo__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellImagePhodeo *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


