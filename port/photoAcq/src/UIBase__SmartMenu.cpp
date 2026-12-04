// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartMenu
#include "../compat.h"

// ==========================================================================
// UIBase__SmartMenu__dtor_SmartMenu
// Address: 1004f09b   Size: 23 bytes
// Mangled: ??1SmartMenu@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase__SmartMenu__dtor_SmartMenu(void) */

void __thiscall UIBase__SmartMenu__dtor_SmartMenu(SmartMenu *self)

{
  if (*(int *)self != 0) {
    DestroyMenu(*(HMENU *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// UIBase__SmartMenu__Load
// Address: 1004f0b8   Size: 55 bytes
// Mangled: ?Load@SmartMenu@UIBase@@QAEPAUHMENU__@@I@Z
// ==========================================================================
/* public: struct HMENU__ * __thiscall UIBase_SmartMenu_Load(unsigned int) */

HMENU__ * __thiscall UIBase_SmartMenu_Load(SmartMenu *self,uint param_1)

{
  HMENU pHVar1;
  HMENU hMenu;
  
  pHVar1 = LoadMenuW(DAT_100a509c,(LPCWSTR)(param_1 & 0xffff));
  hMenu = *(HMENU *)self;
  if (pHVar1 != hMenu) {
    if (hMenu != (HMENU)0x0) {
      DestroyMenu(hMenu);
    }
    *(HMENU *)self = pHVar1;
    hMenu = pHVar1;
  }
  return hMenu;
}

