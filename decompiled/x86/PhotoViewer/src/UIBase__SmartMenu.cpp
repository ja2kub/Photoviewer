// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::SmartMenu
#include "../types.h"

// ==========================================================================
// UIBase::SmartMenu::Load
// Address: 10062f8d   Size: 51 bytes
// Mangled: ?Load@SmartMenu@UIBase@@QAEPAUHMENU__@@I@Z
// ==========================================================================
/* public: struct HMENU__ * __thiscall UIBase::SmartMenu::Load(unsigned int) */

HMENU__ * __thiscall UIBase::SmartMenu::Load(SmartMenu *this,uint param_1)

{
  HMENU pHVar1;
  HMENU hMenu;
  
  pHVar1 = LoadMenuW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)0xbcf);
  hMenu = *(HMENU *)this;
  if (pHVar1 != hMenu) {
    if (hMenu != (HMENU)0x0) {
      DestroyMenu(hMenu);
    }
    *(HMENU *)this = pHVar1;
    hMenu = pHVar1;
  }
  return hMenu;
}

