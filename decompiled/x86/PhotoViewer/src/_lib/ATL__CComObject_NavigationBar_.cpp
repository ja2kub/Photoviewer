// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<NavigationBar>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<NavigationBar>::AddRef
// Address: 10041d60   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VNavigationBar@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class NavigationBar>::AddRef(void) */

ulong ATL::CComObject<NavigationBar>::AddRef(CComObject<NavigationBar> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x0 + 8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::Release`adjustor{4}'
// Address: 10042150   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VNavigationBar@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   NavigationBar>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<NavigationBar>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoMediaHandlerCanvas>::Release
                    ((CComObject<PhotoMediaHandlerCanvas> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::QueryInterface
// Address: 100648a0   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class NavigationBar>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<NavigationBar>::QueryInterface
               (CComObject<NavigationBar> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::~CComObject<NavigationBar>
// Address: 100648c5   Size: 88 bytes
// Mangled: ??1?$CComObject@VNavigationBar@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class NavigationBar>::~CComObject<class
   NavigationBar>(void) */

void __thiscall
ATL::CComObject<NavigationBar>::~CComObject<NavigationBar>(CComObject<NavigationBar> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<NavigationBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)(this->pad_0x30 + 0x1c) = &_vftable__for__INavigationBar__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IZoomableEventSink__;
  *(undefined ***)((int)&this->field_0x50 + 4) = &_vftable__for__IModularWindowUIControl__;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  NavigationBar::~NavigationBar((NavigationBar *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::CComObject<NavigationBar>
// Address: 10064923   Size: 84 bytes
// Mangled: ??0?$CComObject@VNavigationBar@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class NavigationBar>::CComObject<class NavigationBar>(void *)
    */

CComObject<NavigationBar> * __thiscall
ATL::CComObject<NavigationBar>::CComObject<NavigationBar>
          (CComObject<NavigationBar> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  NavigationBar::NavigationBar((NavigationBar *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<NavigationBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)(this->pad_0x30 + 0x1c) = &_vftable__for__INavigationBar__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IZoomableEventSink__;
  *(undefined ***)((int)&this->field_0x50 + 4) = &_vftable__for__IModularWindowUIControl__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::`vector_deleting_destructor'
// Address: 10064980   Size: 39 bytes
// Mangled: ??_E?$CComObject@VNavigationBar@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class NavigationBar>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<NavigationBar>::_vector_deleting_destructor_
          (CComObject<NavigationBar> *this,uint param_1)

{
  ~CComObject<NavigationBar>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c4);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::QueryInterface`adjustor{48}'
// Address: 100649b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WDA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   NavigationBar>::QueryInterface`adjustor{48}' (struct _GUID const &,void * *) */

long ATL::CComObject<NavigationBar>::QueryInterface_adjustor_48__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<NavigationBar> *)(param_1 + -3),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::QueryInterface`adjustor{4}'
// Address: 100649d0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   NavigationBar>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<NavigationBar>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<NavigationBar> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::QueryInterface`adjustor{40}'
// Address: 100649e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WCI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   NavigationBar>::QueryInterface`adjustor{40}' (struct _GUID const &,void * *) */

long ATL::CComObject<NavigationBar>::QueryInterface_adjustor_40__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<NavigationBar> *)param_1[-3].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationBar>::QueryInterface`adjustor{44}'
// Address: 10064a00   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationBar@@@ATL@@WCM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   NavigationBar>::QueryInterface`adjustor{44}' (struct _GUID const &,void * *) */

long ATL::CComObject<NavigationBar>::QueryInterface_adjustor_44__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<NavigationBar> *)&param_1[-3].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

