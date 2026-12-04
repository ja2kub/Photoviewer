// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_LightweightFrameWindow
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::QueryInterface
// Address: 10026bc0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_LightweightFrameWindow__QueryInterface(CComObject_LightweightFrameWindow *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::Release
// Address: 10026bf0   Size: 79 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComObject_LightweightFrameWindow__Release(CComObject_LightweightFrameWindow *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self[9].pad_0x0 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_LightweightFrameWindow *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)(self[1].pad_0x0 + 4) + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::AddRef
// Address: 10026c50   Size: 23 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRef(void) */

ulong ATL__CComObject_LightweightFrameWindow__AddRef(CComObject_LightweightFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self[9].pad_0x0 + 4));
  return uVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10026c6d   Size: 84 bytes
// Mangled: ??1?$CComObject@VLightweightFrameWindow@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_LightweightFrameWindow__dtor_CComObject_LightweightFrameWindow(CComObject_LightweightFrameWindow *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowSimpleFrame);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ModularWindow_ITemporaryTaskDisable);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)(self[1].pad_0x0 + 4) =(undefined**)(
       &
       GhidraVftable_vftable_for_ModularWindow_FrameImpl_LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256
  );
  *(undefined4 *)(self[9].pad_0x0 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  LightweightFrameWindow__dtor_LightweightFrameWindow((LightweightFrameWindow *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::GhidraQ_vector_deleting_destructor
// Address: 10026fca   Size: 39 bytes
// Mangled: ??_E?$CComObject@VLightweightFrameWindow@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_LightweightFrameWindow___vector_deleting_destructor_(CComObject_LightweightFrameWindow *self,uint param_1)

{
  dtor_CComObject_LightweightFrameWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xbc);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::CreateInstance
// Address: 1002722f   Size: 199 bytes
// Mangled: ?CreateInstance@?$CComObject@VLightweightFrameWindow@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* GhidraMethod_CreateInstance(class
   ATL__CComObject<class LightweightFrameWindow> * *) */

long ATL__CComObject_LightweightFrameWindow__CreateInstance(CComObject_class_LightweightFrameWindow **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_LightweightFrameWindow *self;
  long lVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d344;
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
    self = BasePrivate__New(0xbc,true);
    if (self != (CComObject_LightweightFrameWindow *)0x0) {
      iVar5 = GhidraCall_CComObject_LightweightFrameWindow(self,pvVar6);
    }
    if (iVar5 != 0) {
      lVar3 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                        ((CComObjectRootEx_ATL_CComMultiThreadModel *)(iVar5 + 0x94));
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
        pcVar1 = *(code **)(*(int *)(iVar5 + 0x14) + 4);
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
// ATL__CComObject_LightweightFrameWindow::CComObject_LightweightFrameWindow
// Address: 1002821b   Size: 77 bytes
// Mangled: ??0?$CComObject@VLightweightFrameWindow@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_LightweightFrameWindow * __thiscall
ATL__CComObject_LightweightFrameWindow__CComObject_LightweightFrameWindow(CComObject_LightweightFrameWindow *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  LightweightFrameWindow_LightweightFrameWindow((LightweightFrameWindow *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowSimpleFrame);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ModularWindow_ITemporaryTaskDisable);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)(self[1].pad_0x0 + 4) =(undefined**)(
       &
       GhidraVftable_vftable_for_ModularWindow_FrameImpl_LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256
  );
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::ReleaseGhidraQ_adjustor_4
// Address: 10028dc0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_LightweightFrameWindow__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_LightweightFrameWindow *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::QueryInterfaceGhidraQ_adjustor_12
// Address: 10028dd0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_12(struct _GUID const &,void * *) */

long ATL__CComObject_LightweightFrameWindow__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_LightweightFrameWindow *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::ReleaseGhidraQ_adjustor_8
// Address: 10028e30   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_LightweightFrameWindow__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_LightweightFrameWindow *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::AddRefGhidraQ_adjustor_4
// Address: 10028e70   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_LightweightFrameWindow__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_LightweightFrameWindow *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::ReleaseGhidraQ_adjustor_12
// Address: 10028e90   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VLightweightFrameWindow@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_LightweightFrameWindow__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_LightweightFrameWindow *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::AddRefGhidraQ_adjustor_8
// Address: 10028ec0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_LightweightFrameWindow__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_LightweightFrameWindow *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::AddRefGhidraQ_adjustor_12
// Address: 10028f10   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VLightweightFrameWindow@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_LightweightFrameWindow__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_LightweightFrameWindow *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::QueryInterfaceGhidraQ_adjustor_4
// Address: 10028fe0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_LightweightFrameWindow__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_LightweightFrameWindow *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::GhidraQ_vector_deleting_destructorGhidraQ_adjustor_20
// Address: 10029040   Size: 8 bytes
// Mangled: ??_E?$CComObject@VLightweightFrameWindow@@@ATL@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * GhidraMethod_GhidraQ_vector____deleting_destructorGhidraQ_adjustor_20(unsigned int) */

void * __thiscall
ATL__CComObject_LightweightFrameWindow___vector_deleting_destructor__adjustor_20__(CComObject_LightweightFrameWindow *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject_LightweightFrameWindow *)((int)&self[-2].field_0x8 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject_LightweightFrameWindow::QueryInterfaceGhidraQ_adjustor_8
// Address: 10029050   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VLightweightFrameWindow@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_LightweightFrameWindow__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_LightweightFrameWindow *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


