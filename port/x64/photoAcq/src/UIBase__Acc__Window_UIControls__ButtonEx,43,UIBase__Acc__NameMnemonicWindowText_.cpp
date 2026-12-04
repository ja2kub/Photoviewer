// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__Acc__Window<UIControls__ButtonEx,43,UIBase__Acc__NameMnemonicWindowText>
#include "../types.h"

// ==========================================================================
// UIBase__Acc__Window<UIControls__ButtonEx,43,UIBase__Acc__NameMnemonicWindowText>::Accessible_GetKeyboardShortcut
// Address: 18004d9c0   Size: 101 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIBase__Acc__Window<class UIControls__ButtonEx,43,class
   UIBase__Acc__NameMnemonicWindowText>::Accessible_GetKeyboardShortcut(unsigned short * __ptr64 &
   __ptr64) __ptr64 */

long __thiscall
UIBase__Acc__Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetKeyboardShortcut
          (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *self,
          ushort **param_1)

{
  BOOL BVar1;
  long lVar2;
  Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *pWVar3;
  
  pWVar3 = self + -0x70;
  if (self == (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
    pWVar3 = (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = self + -0x70;
    if (self == (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
      pWVar3 = (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)&DAT_00000008;
    }
    lVar2 = GetKeyboardShortcutFromWindowTextMnemonic(*(HWND__ **)pWVar3,param_1);
  }
  return lVar2;
}

// ==========================================================================
// UIBase__Acc__Window<UIControls__ButtonEx,43,UIBase__Acc__NameMnemonicWindowText>::Accessible_GetLocation
// Address: 18004da2c   Size: 110 bytes
// Mangled: ?Accessible_GetLocation@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAUtagRECT@@@Z
// ==========================================================================
/* public: long __cdecl UIBase__Acc__Window<class UIControls__ButtonEx,43,class
   UIBase__Acc__NameMnemonicWindowText>::Accessible_GetLocation(struct tagRECT & __ptr64) __ptr64 */

long __thiscall
UIBase__Acc__Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetLocation
          (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *self,
          tagRECT *param_1)

{
  BOOL BVar1;
  long lVar2;
  Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *pWVar3;
  
  pWVar3 = self + -0x70;
  if (self == (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
    pWVar3 = (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = self + -0x70;
    if (self == (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
      pWVar3 = (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)&DAT_00000008;
    }
    GetWindowRect(*(HWND *)pWVar3,param_1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase__Acc__Window<UIControls__ButtonEx,43,UIBase__Acc__NameMnemonicWindowText>::Accessible_GetRole
// Address: 18004db60   Size: 6 bytes
// Mangled: ?Accessible_GetRole@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl UIBase__Acc__Window<class UIControls__ButtonEx,43,class
   UIBase__Acc__NameMnemonicWindowText>::Accessible_GetRole(void) __ptr64 */

long __thiscall
UIBase__Acc__Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetRole
          (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *self)

{
  return 0x2b;
}

// ==========================================================================
// UIBase__Acc__Window<UIControls__ButtonEx,43,UIBase__Acc__NameMnemonicWindowText>::Accessible_GetName
// Address: 180074d38   Size: 174 bytes
// Mangled: ?Accessible_GetName@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIBase__Acc__Window<class UIControls__ButtonEx,43,class
   UIBase__Acc__NameMnemonicWindowText>::Accessible_GetName(unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall
UIBase__Acc__Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetName
          (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *self,
          ushort **param_1)

{
  BOOL BVar1;
  long lVar2;
  wchar_t *_Dst;
  Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *pWVar3;
  longlong lVar4;
  
  pWVar3 = self + -0x70;
  if (self == (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
    pWVar3 = (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = self + -0x70;
    if (self == (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)0x0) {
      pWVar3 = (Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)&DAT_00000008;
    }
    NotifyChildEvent(*(HWND__ **)pWVar3,param_1);
    if ((wchar_t *)*param_1 != (wchar_t *)0x0) {
      _Dst = wcschr((wchar_t *)*param_1,L'&');
      if (_Dst != (wchar_t *)0x0) {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (_Dst[lVar4] != L'\0');
        memmove(_Dst,_Dst + 1,lVar4 * 2);
      }
    }
    lVar2 = 0;
  }
  return lVar2;
}

