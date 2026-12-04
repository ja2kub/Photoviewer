// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
#include "../types.h"

// ==========================================================================
// UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetKeyboardShortcut
// Address: 100601d0   Size: 63 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::Window<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetKeyboardShortcut(unsigned short * &) */

long __thiscall
UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
Accessible_GetKeyboardShortcut
          (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *this,
          ushort **param_1)

{
  Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *pWVar1;
  BOOL BVar2;
  long lVar3;
  ushort **unaff_ESI;
  HWND__ *unaff_EDI;
  
  pWVar1 = this + -0x38;
  if (this == (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
    pWVar1 = (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)&DAT_00000004;
  }
  BVar2 = IsWindow(*(HWND *)pWVar1);
  if (BVar2 == 0) {
    lVar3 = -0x7fffbffb;
  }
  else {
    lVar3 = GetKeyboardShortcutFromWindowTextMnemonic(unaff_EDI,unaff_ESI);
  }
  return lVar3;
}

// ==========================================================================
// UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetLocation
// Address: 10060215   Size: 66 bytes
// Mangled: ?Accessible_GetLocation@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJAAUtagRECT@@@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::Window<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetLocation(struct tagRECT &) */

long __thiscall
UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
Accessible_GetLocation
          (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *this,
          tagRECT *param_1)

{
  BOOL BVar1;
  long lVar2;
  Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *pWVar3;
  
  pWVar3 = this + -0x38;
  if (this == (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
    pWVar3 = (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)&DAT_00000004;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = this + -0x38;
    if (this == (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
      pWVar3 = (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)&DAT_00000004;
    }
    GetWindowRect(*(HWND *)pWVar3,param_1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetRole
// Address: 10060260   Size: 4 bytes
// Mangled: ?Accessible_GetRole@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJXZ
// ==========================================================================
/* public: long __thiscall UIBase::Acc::Window<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetRole(void) */

long __thiscall
UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetRole
          (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *this)

{
  return 0x2b;
}

