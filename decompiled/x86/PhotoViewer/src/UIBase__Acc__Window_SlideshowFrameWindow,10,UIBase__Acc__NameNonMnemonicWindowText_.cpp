// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText>
#include "../types.h"

// ==========================================================================
// UIBase::Acc::Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText>::Accessible_GetKeyboardShortcut
// Address: 10053d60   Size: 36 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VSlideshowFrameWindow@@$09VNameNonMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall UIBase::Acc::Window<class SlideshowFrameWindow,10,class
   UIBase::Acc::NameNonMnemonicWindowText>::Accessible_GetKeyboardShortcut(unsigned short * &) */

long __thiscall
UIBase::Acc::Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText>::
Accessible_GetKeyboardShortcut
          (Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText> *this,
          ushort **param_1)

{
  Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText> *pWVar1;
  BOOL BVar2;
  
  pWVar1 = this + -0x6c;
  if (this == (Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText> *)0x0) {
    pWVar1 = (Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText> *)&DAT_00000004
    ;
  }
  BVar2 = IsWindow(*(HWND *)pWVar1);
  return (-(uint)(BVar2 != 0) & 0x1bffe) + 0x80004005;
}

