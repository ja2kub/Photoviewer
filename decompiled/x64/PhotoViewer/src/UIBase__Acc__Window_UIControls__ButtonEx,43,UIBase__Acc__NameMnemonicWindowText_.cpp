// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>
#include "../types.h"

// ==========================================================================
// UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetKeyboardShortcut
// Address: 18006e480   Size: 101 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIBase::Acc::Window<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetKeyboardShortcut(unsigned short * __ptr64 &
   __ptr64) __ptr64 */

long __thiscall
UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
Accessible_GetKeyboardShortcut
          (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *this,
          ushort **param_1)

{
  BOOL BVar1;
  long lVar2;
  Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *pWVar3;
  
  pWVar3 = this + -0x70;
  if (this == (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
    pWVar3 = (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = this + -0x70;
    if (this == (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
      pWVar3 = (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)&DAT_00000008;
    }
    lVar2 = GetKeyboardShortcutFromWindowTextMnemonic(*(HWND__ **)pWVar3,param_1);
  }
  return lVar2;
}

// ==========================================================================
// UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetLocation
// Address: 18006e4ec   Size: 110 bytes
// Mangled: ?Accessible_GetLocation@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAUtagRECT@@@Z
// ==========================================================================
/* public: long __cdecl UIBase::Acc::Window<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetLocation(struct tagRECT & __ptr64) __ptr64 */

long __thiscall
UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
Accessible_GetLocation
          (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *this,
          tagRECT *param_1)

{
  BOOL BVar1;
  long lVar2;
  Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *pWVar3;
  
  pWVar3 = this + -0x70;
  if (this == (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
    pWVar3 = (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = this + -0x70;
    if (this == (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
      pWVar3 = (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)&DAT_00000008;
    }
    GetWindowRect(*(HWND *)pWVar3,param_1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetRole
// Address: 18006e620   Size: 6 bytes
// Mangled: ?Accessible_GetRole@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl UIBase::Acc::Window<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetRole(void) __ptr64 */

long __thiscall
UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetRole
          (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *this)

{
  return 0x2b;
}

// ==========================================================================
// UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetName
// Address: 18007ac68   Size: 174 bytes
// Mangled: ?Accessible_GetName@?$Window@VButtonEx@UIControls@@$0CL@VNameMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIBase::Acc::Window<class UIControls::ButtonEx,43,class
   UIBase::Acc::NameMnemonicWindowText>::Accessible_GetName(unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall
UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::Accessible_GetName
          (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *this,
          ushort **param_1)

{
  BOOL BVar1;
  long lVar2;
  wchar_t *_Dst;
  Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *pWVar3;
  longlong lVar4;
  
  pWVar3 = this + -0x70;
  if (this == (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
    pWVar3 = (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)&DAT_00000008;
  }
  BVar1 = IsWindow(*(HWND *)pWVar3);
  if (BVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pWVar3 = this + -0x70;
    if (this == (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)0x0) {
      pWVar3 = (Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)&DAT_00000008;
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

