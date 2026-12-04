// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Window_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText
#include "../compat.h"

// ==========================================================================
// UIBase::GhidraStatic_Window_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText_Accessible_GetKeyboardShortcut
// Address: 10053d60   Size: 36 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VSlideshowFrameWindow@@$09VNameNonMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::Window<class SlideshowFrameWindow,10,class
   GhidraMethod_Accessible_GetKeyboardShortcut(unsigned short * &) */

long __thiscall
GhidraMethod_Window_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText__Accessible_GetKeyboardShortcut(Window_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText *self,
          ushort **param_1)

{
  Window_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText *pWVar1;
  BOOL BVar2;
  
  pWVar1 = self + -0x6c;
  if (self == (Window_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText *)0x0) {
    pWVar1 = (Window_SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText *)&DAT_00000004
    ;
  }
  BVar2 = IsWindow(*(HWND *)pWVar1);
  return (-(uint)(BVar2 != 0) & 0x1bffe) + 0x80004005;
}


