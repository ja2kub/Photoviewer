// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PagePane
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_PagePane::ReleaseGhidraQ_adjustor_44
// Address: 100421c0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPagePane@@@ATL@@WCM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_44(void) */

ulong ATL__CComObject_PagePane__Release_adjustor_44__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PhotoMediaHandlerCanvas__Release
                    ((CComObject_PhotoMediaHandlerCanvas *)(in_stack_00000004 + -0x2c));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PagePane::QueryInterface
// Address: 10057850   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct _GUID const
   &,void * *) */

long ATL__CComObject_PagePane__QueryInterface(CComObject_PagePane *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10057875   Size: 81 bytes
// Mangled: ??1?$CComObject@VPagePane@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall ATL__CComObject_PagePane__dtor_CComObject_PagePane(CComObject_PagePane *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =
       (undefined**)((undefined **)&GhidraVftable_vftable_for_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536);
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined **)&GhidraVftable_vftable_for_IModularWindowBaseChild;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x20 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x30 + 0x1c) = (undefined **)&GhidraVftable_vftable_for_IModularWindowChild;
  *(undefined ***)&self->field_0x50 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PagePane__dtor_PagePane((PagePane *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PagePane::GhidraQ_scalar_deleting_destructor
// Address: 100578d0   Size: 39 bytes
// Mangled: ??_G?$CComObject@VPagePane@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PagePane___scalar_deleting_destructor_(CComObject_PagePane *self,uint param_1)

{
  dtor_CComObject_PagePane(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x3dc);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_PagePane::CreateInstance
// Address: 10057afd   Size: 197 bytes
// Mangled: ?CreateInstance@?$CComObject@VPagePane@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class PagePane> * *) */

long ATL__CComObject_PagePane__CreateInstance(CComObject_class_PagePane **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_PagePane *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080807;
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
    self = BasePrivate__New(0x3dc,true);
    if (self != (CComObject_PagePane *)0x0) {
      piVar5 = (int *)GhidraCall_CComObject_PagePane(self,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                        ((CComObjectRootEx_ATL_CComMultiThreadModel *)(piVar5 + 0xb));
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
        pcVar1 = *(code **)(*piVar5 + 4);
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
// ATL__CComObject_PagePane::CComObject_PagePane
// Address: 10057bdc   Size: 77 bytes
// Mangled: ??0?$CComObject@VPagePane@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_PagePane * __thiscall
ATL__CComObject_PagePane__CComObject_PagePane(CComObject_PagePane *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  PagePane_PagePane((PagePane *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =
       (undefined**)((undefined **)&GhidraVftable_vftable_for_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536);
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined **)&GhidraVftable_vftable_for_IModularWindowBaseChild;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x20 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x30 + 0x1c) = (undefined **)&GhidraVftable_vftable_for_IModularWindowChild;
  *(undefined ***)&self->field_0x50 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PagePane::QueryInterfaceGhidraQ_adjustor_40
// Address: 10057c30   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@WCI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_40(struct _GUID const &,void * *) */

long ATL__CComObject_PagePane__QueryInterface_adjustor_40__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PagePane *)param_1[-3].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PagePane::QueryInterfaceGhidraQ_adjustor_44
// Address: 10057c60   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@WCM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_44(struct _GUID const &,void * *) */

long ATL__CComObject_PagePane__QueryInterface_adjustor_44__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PagePane *)&param_1[-3].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PagePane::QueryInterfaceGhidraQ_adjustor_4
// Address: 10057d30   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPagePane@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_PagePane__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PagePane *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


