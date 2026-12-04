// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
#include "../types.h"

// ==========================================================================
// UIBase::Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetChildState
// Address: 100117a0   Size: 5 bytes
// Mangled: ?Accessible_GetChildState@?$WindowChildless@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJK@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::WindowChildless<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetChildState(unsigned long) */

long __thiscall
UIBase::Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
Accessible_GetChildState
          (WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *this,
          ulong param_1)

{
  return 0;
}

// ==========================================================================
// UIBase::Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetChildName
// Address: 10053580   Size: 8 bytes
// Mangled: ?Accessible_GetChildName@?$WindowChildless@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJKAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::WindowChildless<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetChildName(unsigned long,unsigned short * &)
    */

long __thiscall
UIBase::Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
Accessible_GetChildName
          (WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *this,
          ulong param_1,ushort **param_2)

{
  return -0x7ffdfffd;
}

// ==========================================================================
// UIBase::Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetFocus
// Address: 100559bc   Size: 77 bytes
// Mangled: ?Accessible_GetFocus@?$WindowChildless@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::WindowChildless<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetFocus(struct tagVARIANT &) */

long __thiscall
UIBase::Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
Accessible_GetFocus(WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
                    *this,tagVARIANT *param_1)

{
  HWND hWnd;
  WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *pWVar1;
  BOOL BVar2;
  HWND pHVar3;
  long lVar4;
  
  pWVar1 = this + -0x38;
  if (this == (WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
    pWVar1 = (WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)
             &DAT_00000004;
  }
  hWnd = *(HWND *)pWVar1;
  BVar2 = IsWindow(hWnd);
  if (BVar2 == 0) {
    lVar4 = -0x7fffbffb;
  }
  else {
    pHVar3 = GetFocus();
    if ((pHVar3 == (HWND)0x0) || (hWnd != pHVar3)) {
      lVar4 = 1;
    }
    else {
      (param_1->n1).n2.vt = 3;
      lVar4 = 0;
      (param_1->n1).n2.n3.lVal = 0;
    }
  }
  return lVar4;
}

