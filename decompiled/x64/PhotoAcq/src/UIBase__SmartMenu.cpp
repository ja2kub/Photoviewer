// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::SmartMenu
#include "../types.h"

// ==========================================================================
// UIBase::SmartMenu::~SmartMenu
// Address: 180047e40   Size: 39 bytes
// Mangled: ??1SmartMenu@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase::SmartMenu::~SmartMenu(void) __ptr64 */

void __thiscall UIBase::SmartMenu::~SmartMenu(SmartMenu *this)

{
  if (*(HMENU *)this != (HMENU)0x0) {
    DestroyMenu(*(HMENU *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// UIBase::SmartMenu::Load
// Address: 18004893c   Size: 83 bytes
// Mangled: ?Load@SmartMenu@UIBase@@QEAAPEAUHMENU__@@I@Z
// ==========================================================================
/* public: struct HMENU__ * __ptr64 __cdecl UIBase::SmartMenu::Load(unsigned int) __ptr64 */

HMENU__ * __thiscall UIBase::SmartMenu::Load(SmartMenu *this,uint param_1)

{
  HMENU pHVar1;
  HMENU hMenu;
  
  pHVar1 = LoadMenuW(DAT_1800cebc0,(LPCWSTR)(ulonglong)(ushort)param_1);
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

