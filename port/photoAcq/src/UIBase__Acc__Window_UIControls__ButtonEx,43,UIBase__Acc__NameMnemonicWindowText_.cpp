// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText
#include "../compat.h"

// ==========================================================================
// UIBase__Acc__Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetKeyboardShortcut
// Address: 10055a10   Size: 63 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIBase__Acc__Window<class ButtonEx,43,class
   UIBase__Acc__NameMnemonicWindowText>Accessible_GetKeyboardShortcut(unsigned short * &) */

long __thiscall__UIBase__Acc__Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetKeyboardShortcut(Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *self,
          ushort **param_1)

{
  Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *pWVar1;
  BOOL BVar2;
  long lVar3;
  ushort **unaff_ESI;
  HWND__ *unaff_EDI;
  
  pWVar1 = self + -0x38;
  if (self == (Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
    pWVar1 = (Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)&DAT_00000004;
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
// Acc__Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetLocation
// Address: 10055a55   Size: 66 bytes
// Mangled: ?Accessible_GetLocation@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJAAUtagRECT@@@Z
// ==========================================================================
/* public: long __thiscall UIBase__Acc__Window<class ButtonEx,43,class
   UIBase__Acc__NameMnemonicWindowText>Accessible_GetLocation(struct tagRECT &) */

long __thiscall__Acc__Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetLocation(Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *self,
          tagRECT *param_1)

{
  BOOL BVar1;
  long lVar2;
  Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *pWVar3;
  
  pWVar3 = self + -0x38;
  if (self == (Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
    pWVar3 = (Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)&DAT_00000004;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = self + -0x38;
    if (self == (Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
      pWVar3 = (Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)&DAT_00000004;
    }
    GetWindowRect(*(HWND *)pWVar3,param_1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase__Acc__Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetRole
// Address: 10055aa0   Size: 4 bytes
// Mangled: ?Accessible_GetRole@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJXZ
// ==========================================================================
/* public: long __thiscall UIBase__Acc__Window<class ButtonEx,43,class
   UIBase__Acc__NameMnemonicWindowText>Accessible_GetRole(void) */

long __thiscall
UIBase__Acc__Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetRole
          (Window_UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *self)

{
  return 0x2b;
}

