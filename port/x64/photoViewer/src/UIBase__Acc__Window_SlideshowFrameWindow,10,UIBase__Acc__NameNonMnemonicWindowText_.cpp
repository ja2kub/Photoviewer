// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__Acc__Window<SlideshowFrameWindow,10,UIBase__Acc__NameNonMnemonicWindowText>
#include "../types.h"

// ==========================================================================
// UIBase__Acc__Window__SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText__Accessible_GetKeyboardShortcut
// Address: 180063140   Size: 60 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VSlideshowFrameWindow@@$09VNameNonMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIBase__Acc__Window<class SlideshowFrameWindow,10,class
   UIBase__Acc__NameNonMnemonicWindowText>::Accessible_GetKeyboardShortcut(unsigned short * __ptr64
   & __ptr64) __ptr64 */

long __thiscall
UIBase__Acc__Window__SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText__Accessible_GetKeyboardShortcut
          (Window__SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText *self,
          ushort **param_1)

{
  BOOL BVar1;
  Window__SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText *pWVar2;
  
  pWVar2 = self + -0xd0;
  if (self == (Window__SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText *)0x0) {
    pWVar2 = (Window__SlideshowFrameWindow_10_UIBase_Acc_NameNonMnemonicWindowText *)&DAT_00000008
    ;
  }
  BVar1 = IsWindow(*(HWND *)pWVar2);
  return (-(uint)(BVar1 != 0) & 0x1bffe) + 0x80004005;
}

