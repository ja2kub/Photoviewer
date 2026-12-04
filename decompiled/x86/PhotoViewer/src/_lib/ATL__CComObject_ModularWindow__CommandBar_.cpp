// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ModularWindow::CommandBar>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::Release`adjustor{48}'
// Address: 10042040   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WDA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ModularWindow::CommandBar>::Release`adjustor{48}' (void) */

ulong ATL::CComObject<ModularWindow::CommandBar>::Release_adjustor_48__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoMediaHandlerCanvas>::Release
                    ((CComObject<PhotoMediaHandlerCanvas> *)(in_stack_00000004 + -0x30));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::Release`adjustor{52}'
// Address: 10042070   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WDE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ModularWindow::CommandBar>::Release`adjustor{52}' (void) */

ulong ATL::CComObject<ModularWindow::CommandBar>::Release_adjustor_52__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PhotoMediaHandlerCanvas>::Release
                    ((CComObject<PhotoMediaHandlerCanvas> *)(in_stack_00000004 + -0x34));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::AddRef`adjustor{40}'
// Address: 10042140   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WCI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ModularWindow::CommandBar>::AddRef`adjustor{40}' (void) */

ulong ATL::CComObject<ModularWindow::CommandBar>::AddRef_adjustor_40__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<NavigationBar>::AddRef
                    ((CComObject<NavigationBar> *)(in_stack_00000004 + -0x28));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::AddRef`adjustor{52}'
// Address: 10042200   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WDE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ModularWindow::CommandBar>::AddRef`adjustor{52}' (void) */

ulong ATL::CComObject<ModularWindow::CommandBar>::AddRef_adjustor_52__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<NavigationBar>::AddRef
                    ((CComObject<NavigationBar> *)(in_stack_00000004 + -0x34));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface
// Address: 100579c0   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<ModularWindow::CommandBar>::QueryInterface
               (CComObject<ModularWindow::CommandBar> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::~CComObject<ModularWindow::CommandBar>
// Address: 100579e5   Size: 102 bytes
// Mangled: ??1?$CComObject@VCommandBar@ModularWindow@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ModularWindow::CommandBar>::~CComObject<class
   ModularWindow::CommandBar>(void) */

void __thiscall
ATL::CComObject<ModularWindow::CommandBar>::~CComObject<ModularWindow::CommandBar>
          (CComObject<ModularWindow::CommandBar> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)(this->pad_0x30 + 0x1c) = &_vftable__for__IModularWindowChild__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IModularWindowUIControl__;
  *(undefined ***)((int)&this->field_0x50 + 4) = &_vftable__for__IModularWindowUIControlState__;
  *(undefined ***)&this->field_0x58 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  *(undefined ***)((int)&this->field_0x58 + 4) =
       &ModularWindow::CommandBar::_vftable__for__UIControls__ISplitButtonCallBack__;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ModularWindow::CommandBar::~CommandBar((CommandBar *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::CComObject<ModularWindow::CommandBar>
// Address: 10057a51   Size: 106 bytes
// Mangled: ??0?$CComObject@VCommandBar@ModularWindow@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class ModularWindow::CommandBar>::CComObject<class
   ModularWindow::CommandBar>(void *) */

CComObject<ModularWindow::CommandBar> * __thiscall
ATL::CComObject<ModularWindow::CommandBar>::CComObject<ModularWindow::CommandBar>
          (CComObject<ModularWindow::CommandBar> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  ModularWindow::CommandBar::CommandBar((CommandBar *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)(this->pad_0x0 + 0x24) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)(this->pad_0x30 + 0x1c) = &_vftable__for__IModularWindowChild__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IModularWindowUIControl__;
  *(undefined ***)((int)&this->field_0x50 + 4) = &_vftable__for__IModularWindowUIControlState__;
  *(undefined ***)&this->field_0x58 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  *(undefined ***)((int)&this->field_0x58 + 4) =
       &ModularWindow::CommandBar::_vftable__for__UIControls__ISplitButtonCallBack__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::`scalar_deleting_destructor'
// Address: 10057ad0   Size: 39 bytes
// Mangled: ??_G?$CComObject@VCommandBar@ModularWindow@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ModularWindow::CommandBar>::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ModularWindow::CommandBar>::_scalar_deleting_destructor_
          (CComObject<ModularWindow::CommandBar> *this,uint param_1)

{
  ~CComObject<ModularWindow::CommandBar>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xe54);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface`adjustor{40}'
// Address: 10057c50   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WCI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface`adjustor{40}' (struct _GUID const &,void * *) */

long ATL::CComObject<ModularWindow::CommandBar>::QueryInterface_adjustor_40__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ModularWindow::CommandBar> *)param_1[-3].Data4,(_GUID *)param_2
                         ,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface`adjustor{44}'
// Address: 10057c80   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WCM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface`adjustor{44}' (struct _GUID const &,void * *) */

long ATL::CComObject<ModularWindow::CommandBar>::QueryInterface_adjustor_44__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ModularWindow::CommandBar> *)&param_1[-3].Data2,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface`adjustor{48}'
// Address: 10057ca0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WDA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface`adjustor{48}' (struct _GUID const &,void * *) */

long ATL::CComObject<ModularWindow::CommandBar>::QueryInterface_adjustor_48__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ModularWindow::CommandBar> *)(param_1 + -3),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface`adjustor{52}'
// Address: 10057cc0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WDE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface`adjustor{52}' (struct _GUID const &,void * *) */

long ATL::CComObject<ModularWindow::CommandBar>::QueryInterface_adjustor_52__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ModularWindow::CommandBar> *)(param_1[-4].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface`adjustor{4}'
// Address: 10057d50   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<ModularWindow::CommandBar>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ModularWindow::CommandBar> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

