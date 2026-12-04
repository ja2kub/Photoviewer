// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_NavigationPane
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_NavigationPane::ReleaseGhidraQ_adjustor_40
// Address: 10042180   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VNavigationPane@@@ATL@@WCI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_40(void) */

ulong ATL__CComObject_NavigationPane__Release_adjustor_40__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PhotoMediaHandlerCanvas__Release
                    ((CComObject_PhotoMediaHandlerCanvas *)(in_stack_00000004 + -0x28));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_NavigationPane::QueryInterface
// Address: 10057720   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComObject_NavigationPane__QueryInterface(CComObject_NavigationPane *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10057745   Size: 81 bytes
// Mangled: ??1?$CComObject@VNavigationPane@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_NavigationPane__dtor_CComObject_NavigationPane(CComObject_NavigationPane *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined **)&GhidraVftable_vftable_for_IModularWindowBaseChild;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x20 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x30 + 0x1c) = (undefined**)((undefined **)&GhidraVftable_vftable_for_INavigationPane);
  *(undefined ***)&self->field_0x50 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  NavigationPane__dtor_NavigationPane((NavigationPane *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_NavigationPane::CComObject_NavigationPane
// Address: 1005779c   Size: 77 bytes
// Mangled: ??0?$CComObject@VNavigationPane@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void
   *) */

CComObject_NavigationPane * __thiscall
ATL__CComObject_NavigationPane__CComObject_NavigationPane(CComObject_NavigationPane *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  NavigationPane_NavigationPane((NavigationPane *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined **)&GhidraVftable_vftable_for_IModularWindowBaseChild;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x20 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x30 + 0x1c) = (undefined**)((undefined **)&GhidraVftable_vftable_for_INavigationPane);
  *(undefined ***)&self->field_0x50 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_NavigationPane::GhidraQ_scalar_deleting_destructor
// Address: 100577f0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VNavigationPane@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_NavigationPane___scalar_deleting_destructor_(CComObject_NavigationPane *self,uint param_1)

{
  dtor_CComObject_NavigationPane(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x7c);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_NavigationPane::QueryInterfaceGhidraQ_adjustor_40
// Address: 10057c40   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@WCI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_40(struct _GUID const &,void * *) */

long ATL__CComObject_NavigationPane__QueryInterface_adjustor_40__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_NavigationPane *)param_1[-3].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_NavigationPane::QueryInterfaceGhidraQ_adjustor_44
// Address: 10057c70   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@WCM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_44(struct _GUID const &,void * *) */

long ATL__CComObject_NavigationPane__QueryInterface_adjustor_44__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_NavigationPane *)&param_1[-3].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_NavigationPane::QueryInterfaceGhidraQ_adjustor_4
// Address: 10057d40   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_NavigationPane__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_NavigationPane *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


