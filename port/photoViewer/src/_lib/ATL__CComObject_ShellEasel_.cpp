// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellEasel
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_ShellEasel::QueryInterface
// Address: 100268c0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComObject_ShellEasel__QueryInterface(CComObject_ShellEasel *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::Release
// Address: 100268f0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

ulong ATL__CComObject_ShellEasel__Release(CComObject_ShellEasel *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x8);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_ShellEasel *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x10);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1002695a   Size: 81 bytes
// Mangled: ??1?$CComObject@VShellEasel@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void)
    */

void __thiscall ATL__CComObject_ShellEasel__dtor_CComObject_ShellEasel(CComObject_ShellEasel *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IShellEasel);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindow);
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IModularWindowCapabilities;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x10 = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellEasel__dtor_ShellEasel((ShellEasel *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::GhidraQ_vector_deleting_destructor
// Address: 10026ed0   Size: 39 bytes
// Mangled: ??_E?$CComObject@VShellEasel@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellEasel___vector_deleting_destructor_(CComObject_ShellEasel *self,uint param_1)

{
  dtor_CComObject_ShellEasel(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x8b8);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::CreateInstance
// Address: 10027df8   Size: 197 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellEasel@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class ShellEasel> * *) */

long ATL__CComObject_ShellEasel__CreateInstance(CComObject_class_ShellEasel **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_ShellEasel *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d482;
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
    self = BasePrivate__New(0x8b8,true);
    if (self != (CComObject_ShellEasel *)0x0) {
      piVar5 = (int *)GhidraCall_CComObject_ShellEasel(self,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                        ((CComObjectRootEx_ATL_CComMultiThreadModel *)(piVar5 + 6));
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
        pcVar1 = *(code **)(*piVar5 + 0x10);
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
// ATL__CComObject_ShellEasel::CComObject_ShellEasel
// Address: 100280f8   Size: 77 bytes
// Mangled: ??0?$CComObject@VShellEasel@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_ShellEasel * __thiscall
ATL__CComObject_ShellEasel__CComObject_ShellEasel(CComObject_ShellEasel *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  ShellEasel_ShellEasel((ShellEasel *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IShellEasel);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindow);
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IModularWindowCapabilities;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x10 = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::QueryInterfaceGhidraQ_adjustor_8
// Address: 10028d70   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_ShellEasel__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellEasel *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::AddRefGhidraQ_adjustor_8
// Address: 10028d90   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_ShellEasel__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_SlideshowFrameWindow__AddRef
                    ((CComObject_SlideshowFrameWindow *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::QueryInterfaceGhidraQ_adjustor_12
// Address: 10028df0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_12(struct _GUID const &,void * *) */

long ATL__CComObject_ShellEasel__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellEasel *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::QueryInterfaceGhidraQ_adjustor_16
// Address: 10028e50   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_16(struct _GUID const &,void * *) */

long ATL__CComObject_ShellEasel__QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellEasel *)(param_1 + -1),(_GUID *)param_2,in_stack_0000000c
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::AddRefGhidraQ_adjustor_16
// Address: 10028e80   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_ShellEasel__AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_SlideshowFrameWindow__AddRef
                    ((CComObject_SlideshowFrameWindow *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::ReleaseGhidraQ_adjustor_4
// Address: 10028eb0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_ShellEasel__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellEasel *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::ReleaseGhidraQ_adjustor_8
// Address: 10028f00   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_ShellEasel__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellEasel *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::ReleaseGhidraQ_adjustor_12
// Address: 10028f70   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_ShellEasel__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellEasel *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::ReleaseGhidraQ_adjustor_16
// Address: 10028fc0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_ShellEasel__Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellEasel *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellEasel::QueryInterfaceGhidraQ_adjustor_4
// Address: 10029000   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_ShellEasel__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellEasel *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


