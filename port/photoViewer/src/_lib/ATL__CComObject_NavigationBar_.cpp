// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_NavigationBar
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_NavigationBar::AddRef
// Address: 10041d60   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VNavigationBar@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_AddRef(void) */

ulong ATL__CComObject_NavigationBar__AddRef(CComObject_NavigationBar *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x0 + 8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_NavigationBar::ReleaseGhidraQ_adjustor_4
// Address: 10042150   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VNavigationBar@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_NavigationBar__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PhotoMediaHandlerCanvas__Release
                    ((CComObject_PhotoMediaHandlerCanvas *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_NavigationBar::QueryInterface
// Address: 100648a0   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComObject_NavigationBar__QueryInterface(CComObject_NavigationBar *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 100648c5   Size: 88 bytes
// Mangled: ??1?$CComObject@VNavigationBar@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_NavigationBar__dtor_CComObject_NavigationBar(CComObject_NavigationBar *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined **)&GhidraVftable_vftable_for_IModularWindowBaseChild;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x20 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x30 + 0x1c) = (undefined**)((undefined **)&GhidraVftable_vftable_for_INavigationBar);
  *(undefined ***)&self->field_0x50 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IZoomableEventSink);
  *(undefined ***)((int)&self->field_0x50 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  NavigationBar__dtor_NavigationBar((NavigationBar *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_NavigationBar::CComObject_NavigationBar
// Address: 10064923   Size: 84 bytes
// Mangled: ??0?$CComObject@VNavigationBar@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *)
    */

CComObject_NavigationBar * __thiscall
ATL__CComObject_NavigationBar__CComObject_NavigationBar(CComObject_NavigationBar *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  NavigationBar_NavigationBar((NavigationBar *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined **)&GhidraVftable_vftable_for_IModularWindowBaseChild;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x20 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x30 + 0x1c) = (undefined**)((undefined **)&GhidraVftable_vftable_for_INavigationBar);
  *(undefined ***)&self->field_0x50 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IZoomableEventSink);
  *(undefined ***)((int)&self->field_0x50 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_NavigationBar::GhidraQ_vector_deleting_destructor
// Address: 10064980   Size: 39 bytes
// Mangled: ??_E?$CComObject@VNavigationBar@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_NavigationBar___vector_deleting_destructor_(CComObject_NavigationBar *self,uint param_1)

{
  dtor_CComObject_NavigationBar(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c4);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_NavigationBar::QueryInterfaceGhidraQ_adjustor_48
// Address: 100649b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WDA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_48(struct _GUID const &,void * *) */

long ATL__CComObject_NavigationBar__QueryInterface_adjustor_48__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_NavigationBar *)(param_1 + -3),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_NavigationBar::QueryInterfaceGhidraQ_adjustor_4
// Address: 100649d0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_NavigationBar__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_NavigationBar *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_NavigationBar::QueryInterfaceGhidraQ_adjustor_40
// Address: 100649e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WCI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_40(struct _GUID const &,void * *) */

long ATL__CComObject_NavigationBar__QueryInterface_adjustor_40__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_NavigationBar *)param_1[-3].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_NavigationBar::QueryInterfaceGhidraQ_adjustor_44
// Address: 10064a00   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WCM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_44(struct _GUID const &,void * *) */

long ATL__CComObject_NavigationBar__QueryInterface_adjustor_44__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_NavigationBar *)&param_1[-3].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


