// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ModularWindow_CommandBar
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::ReleaseGhidraQ_adjustor_48
// Address: 10042040   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WDA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_48(void) */

ulong ATL__CComObject_ModularWindow_CommandBar__Release_adjustor_48__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PhotoMediaHandlerCanvas__Release
                    ((CComObject_PhotoMediaHandlerCanvas *)(in_stack_00000004 + -0x30));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::ReleaseGhidraQ_adjustor_52
// Address: 10042070   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WDE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_52(void) */

ulong ATL__CComObject_ModularWindow_CommandBar__Release_adjustor_52__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PhotoMediaHandlerCanvas__Release
                    ((CComObject_PhotoMediaHandlerCanvas *)(in_stack_00000004 + -0x34));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::AddRefGhidraQ_adjustor_40
// Address: 10042140   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WCI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_40(void) */

ulong ATL__CComObject_ModularWindow_CommandBar__AddRef_adjustor_40__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_NavigationBar__AddRef
                    ((CComObject_NavigationBar *)(in_stack_00000004 + -0x28));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::AddRefGhidraQ_adjustor_52
// Address: 10042200   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WDE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_52(void) */

ulong ATL__CComObject_ModularWindow_CommandBar__AddRef_adjustor_52__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_NavigationBar__AddRef
                    ((CComObject_NavigationBar *)(in_stack_00000004 + -0x34));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::QueryInterface
// Address: 100579c0   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_ModularWindow_CommandBar__QueryInterface(CComObject_ModularWindow_CommandBar *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 100579e5   Size: 102 bytes
// Mangled: ??1?$CComObject@VCommandBar@ModularWindow@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_ModularWindow_CommandBar__dtor_CComObject_ModularWindow_CommandBar(CComObject_ModularWindow_CommandBar *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_GhidraStatic_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined **)&GhidraVftable_vftable_for_IModularWindowBaseChild;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x20 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x30 + 0x1c) = (undefined **)&GhidraVftable_vftable_for_IModularWindowChild;
  *(undefined ***)&self->field_0x50 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  *(undefined ***)((int)&self->field_0x50 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControlState);
  *(undefined ***)&self->field_0x58 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ModularWindow_ITemporaryTaskDisable);
  *(undefined ***)((int)&self->field_0x58 + 4) =
       (undefined**)((undefined **)&GhidraVftable_vftable_for_UIControls_ISplitButtonCallBack);
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ModularWindow__CommandBar__dtor_CommandBar((CommandBar *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::CComObject_ModularWindow_CommandBar
// Address: 10057a51   Size: 106 bytes
// Mangled: ??0?$CComObject@VCommandBar@ModularWindow@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_ModularWindow_CommandBar * __thiscall
ATL__CComObject_ModularWindow_CommandBar__CComObject_ModularWindow_CommandBar(CComObject_ModularWindow_CommandBar *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  ModularWindow_CommandBar_CommandBar((CommandBar *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_GhidraStatic_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined **)&GhidraVftable_vftable_for_IModularWindowBaseChild;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x20 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x30 + 0x1c) = (undefined **)&GhidraVftable_vftable_for_IModularWindowChild;
  *(undefined ***)&self->field_0x50 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  *(undefined ***)((int)&self->field_0x50 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControlState);
  *(undefined ***)&self->field_0x58 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ModularWindow_ITemporaryTaskDisable);
  *(undefined ***)((int)&self->field_0x58 + 4) =
       (undefined**)((undefined **)&GhidraVftable_vftable_for_UIControls_ISplitButtonCallBack);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::GhidraQ_scalar_deleting_destructor
// Address: 10057ad0   Size: 39 bytes
// Mangled: ??_G?$CComObject@VCommandBar@ModularWindow@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ModularWindow_CommandBar___scalar_deleting_destructor_(CComObject_ModularWindow_CommandBar *self,uint param_1)

{
  dtor_CComObject_ModularWindow_CommandBar(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xe54);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::QueryInterfaceGhidraQ_adjustor_40
// Address: 10057c50   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WCI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_40(struct _GUID const &,void * *) */

long ATL__CComObject_ModularWindow_CommandBar__QueryInterface_adjustor_40__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ModularWindow_CommandBar *)param_1[-3].Data4,(_GUID *)param_2
                         ,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::QueryInterfaceGhidraQ_adjustor_44
// Address: 10057c80   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WCM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_44(struct _GUID const &,void * *) */

long ATL__CComObject_ModularWindow_CommandBar__QueryInterface_adjustor_44__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ModularWindow_CommandBar *)&param_1[-3].Data2,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::QueryInterfaceGhidraQ_adjustor_48
// Address: 10057ca0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WDA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_48(struct _GUID const &,void * *) */

long ATL__CComObject_ModularWindow_CommandBar__QueryInterface_adjustor_48__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ModularWindow_CommandBar *)(param_1 + -3),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::QueryInterfaceGhidraQ_adjustor_52
// Address: 10057cc0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WDE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_52(struct _GUID const &,void * *) */

long ATL__CComObject_ModularWindow_CommandBar__QueryInterface_adjustor_52__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ModularWindow_CommandBar *)(param_1[-4].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ModularWindow_CommandBar::QueryInterfaceGhidraQ_adjustor_4
// Address: 10057d50   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_ModularWindow_CommandBar__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ModularWindow_CommandBar *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}


