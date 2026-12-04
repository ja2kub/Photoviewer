// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
#include "../types.h"

// ==========================================================================
// UIBase::Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetFocus
// Address: 18006e3fc   Size: 120 bytes
// Mangled: ?Accessible_GetFocus@?$WindowChildless@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __cdecl UIBase::Acc::WindowChildless<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetFocus(struct tagVARIANT & __ptr64) __ptr64 */

long __thiscall
UIBase::Acc::WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
Accessible_GetFocus(WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
                    *this,tagVARIANT *param_1)

{
  HWND hWnd;
  BOOL BVar1;
  WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *pWVar2;
  HWND pHVar3;
  long lVar4;
  
  pWVar2 = this + -0x70;
  lVar4 = 0;
  if (this == (WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
    pWVar2 = (WindowChildless<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)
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

