// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<NavigationPane>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<NavigationPane>::Release`adjustor{40}'
// Address: 10042180   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VNavigationPane@@@ATL@@WCI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   NavigationPane>::Release`adjustor{40}' (void) */

ulong ATL::CComObject<NavigationPane>::Release_adjustor_40__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoMediaHandlerCanvas>::Release
                    ((CComObject<PhotoMediaHandlerCanvas> *)(in_stack_00000004 + -0x28));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::QueryInterface
// Address: 10057720   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class NavigationPane>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<NavigationPane>::QueryInterface
               (CComObject<NavigationPane> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::~CComObject<NavigationPane>
// Address: 10057745   Size: 81 bytes
// Mangled: ??1?$CComObject@VNavigationPane@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class NavigationPane>::~CComObject<class
   NavigationPane>(void) */

void __thiscall
ATL::CComObject<NavigationPane>::~CComObject<NavigationPane>(CComObject<NavigationPane> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)(this->pad_0x30 + 0x1c) = &_vftable__for__INavigationPane__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IModularWindowUIControl__;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  NavigationPane::~NavigationPane((NavigationPane *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::CComObject<NavigationPane>
// Address: 1005779c   Size: 77 bytes
// Mangled: ??0?$CComObject@VNavigationPane@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class NavigationPane>::CComObject<class NavigationPane>(void
   *) */

CComObject<NavigationPane> * __thiscall
ATL::CComObject<NavigationPane>::CComObject<NavigationPane>
          (CComObject<NavigationPane> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  NavigationPane::NavigationPane((NavigationPane *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)(this->pad_0x30 + 0x1c) = &_vftable__for__INavigationPane__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IModularWindowUIControl__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::`scalar_deleting_destructor'
// Address: 100577f0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VNavigationPane@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class NavigationPane>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<NavigationPane>::_scalar_deleting_destructor_
          (CComObject<NavigationPane> *this,uint param_1)

{
  ~CComObject<NavigationPane>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x7c);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::QueryInterface`adjustor{40}'
// Address: 10057c40   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@WCI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   NavigationPane>::QueryInterface`adjustor{40}' (struct _GUID const &,void * *) */

long ATL::CComObject<NavigationPane>::QueryInterface_adjustor_40__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<NavigationPane> *)param_1[-3].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::QueryInterface`adjustor{44}'
// Address: 10057c70   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@WCM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   NavigationPane>::QueryInterface`adjustor{44}' (struct _GUID const &,void * *) */

long ATL::CComObject<NavigationPane>::QueryInterface_adjustor_44__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<NavigationPane> *)&param_1[-3].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<NavigationPane>::QueryInterface`adjustor{4}'
// Address: 10057d40   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VNavigationPane@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   NavigationPane>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<NavigationPane>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<NavigationPane> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

