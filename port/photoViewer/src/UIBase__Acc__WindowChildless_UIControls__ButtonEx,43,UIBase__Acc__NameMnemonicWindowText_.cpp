// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::WindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText
#include "../compat.h"

// ==========================================================================
// UIBase::Acc::WindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText::Accessible_GetFocus
// Address: 10060170   Size: 77 bytes
// Mangled: ?Accessible_GetFocus@?$WindowChildless@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::WindowChildless<class ButtonEx,43,class
   GhidraMethod_Accessible_GetFocus(struct tagVARIANT &) */

long __thiscall
GhidraMethod_Acc__WindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetFocus(WindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText
                    *self,tagVARIANT *param_1)

{
  HWND hWnd;
  WindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *pWVar1;
  BOOL BVar2;
  HWND pHVar3;
  long lVar4;
  
  pWVar1 = self + -0x38;
  if (self == (WindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
    pWVar1 = (WindowChildless_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)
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


