// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::SmartMenu
#include "../types.h"

// ==========================================================================
// UIBase::SmartMenu::~SmartMenu
// Address: 1004f09b   Size: 23 bytes
// Mangled: ??1SmartMenu@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::SmartMenu::~SmartMenu(void) */

void __thiscall UIBase::SmartMenu::~SmartMenu(SmartMenu *this)

{
  if (*(int *)this != 0) {
    DestroyMenu(*(HMENU *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// UIBase::SmartMenu::Load
// Address: 1004f0b8   Size: 55 bytes
// Mangled: ?Load@SmartMenu@UIBase@@QAEPAUHMENU__@@I@Z
// ==========================================================================
/* public: struct HMENU__ * __thiscall UIBase::SmartMenu::Load(unsigned int) */

HMENU__ * __thiscall UIBase::SmartMenu::Load(SmartMenu *this,uint param_1)

{
  HMENU pHVar1;
  HMENU hMenu;
  
  pHVar1 = LoadMenuW(DAT_100a509c,(LPCWSTR)(param_1 & 0xffff));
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

