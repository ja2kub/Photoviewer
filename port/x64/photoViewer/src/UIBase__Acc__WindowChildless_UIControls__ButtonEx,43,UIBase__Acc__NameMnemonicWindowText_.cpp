// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__Acc__WindowChildless<UIControls__ButtonEx,43,UIBase__Acc__NameMnemonicWindowText>
#include "../types.h"

// ==========================================================================
// UIBase__Acc__WindowChildless__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetFocus
// Address: 18006e3fc   Size: 120 bytes
// Mangled: ?Accessible_GetFocus@?$WindowChildless@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __cdecl UIBase__Acc__WindowChildless<class UIControls__ButtonEx,43,class
   UIBase__Acc__NameMnemonicWindowText>::Accessible_GetFocus(struct tagVARIANT & __ptr64) __ptr64 */

long __thiscall
UIBase__Acc__WindowChildless__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetFocus(WindowChildless__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText
                    *self,tagVARIANT *param_1)

{
  HWND hWnd;
  BOOL BVar1;
  WindowChildless__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *pWVar2;
  HWND pHVar3;
  long lVar4;
  
  pWVar2 = self + -0x70;
  lVar4 = 0;
  if (self == (WindowChildless__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
    pWVar2 = (WindowChildless__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)
             &DAT_00000008;
  }
  hWnd = *(HWND *)pWVar2;
  BVar1 = IsWindow(hWnd);
  if (BVar1 == 0) {
    lVar4 = -0x7fffbffb;
  }
  else {
    pHVar3 = GetFocus();
    if ((pHVar3 == (HWND)0x0) || (hWnd != pHVar3)) {
      lVar4 = 1;
    }
    else {
      (param_1->n1).n2.vt = 3;
      (param_1->n1).n2.n3.lVal = 0;
    }
  }
  return lVar4;
}

