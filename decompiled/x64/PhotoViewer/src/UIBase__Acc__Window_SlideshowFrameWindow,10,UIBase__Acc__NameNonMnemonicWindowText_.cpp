// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText>
#include "../types.h"

// ==========================================================================
// UIBase::Acc::Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText>::Accessible_GetKeyboardShortcut
// Address: 180063140   Size: 60 bytes
// Mangled: ?Accessible_GetKeyboardShortcut@?$Window@VSlideshowFrameWindow@@$09VNameNonMnemonicWindowText@Acc@UIBase@@@Acc@UIBase@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIBase::Acc::Window<class SlideshowFrameWindow,10,class
   UIBase::Acc::NameNonMnemonicWindowText>::Accessible_GetKeyboardShortcut(unsigned short * __ptr64
   & __ptr64) __ptr64 */

long __thiscall
UIBase::Acc::Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText>::
Accessible_GetKeyboardShortcut
          (Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText> *this,
          ushort **param_1)

{
  BOOL BVar1;
  Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText> *pWVar2;
  
  pWVar2 = this + -0xd0;
  if (this == (Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText> *)0x0) {
    pWVar2 = (Window<SlideshowFrameWindow,10,UIBase::Acc::NameNonMnemonicWindowText> *)&DAT_00000008
    ;
  }
  BVar1 = IsWindow(*(HWND *)pWVar2);
  return (-(uint)(BVar1 != 0) & 0x1bffe) + 0x80004005;
}

