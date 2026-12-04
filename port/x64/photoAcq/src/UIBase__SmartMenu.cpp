// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__SmartMenu
#include "../types.h"

// ==========================================================================
// UIBase__SmartMenu__dtor_SmartMenu
// Address: 180047e40   Size: 39 bytes
// Mangled: ??1SmartMenu@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase__SmartMenu__dtor_SmartMenu(void) __ptr64 */

void __thiscall UIBase__SmartMenu__dtor_SmartMenu(SmartMenu *self)

{
  if (*(HMENU *)self != (HMENU)0x0) {
    DestroyMenu(*(HMENU *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// UIBase__SmartMenu__Load
// Address: 18004893c   Size: 83 bytes
// Mangled: ?Load@SmartMenu@UIBase@@QEAAPEAUHMENU__@@I@Z
// ==========================================================================
/* public: struct HMENU__ * __ptr64 __cdecl UIBase__SmartMenu__Load(unsigned int) __ptr64 */

HMENU__ * __thiscall UIBase__SmartMenu__Load(SmartMenu *self,uint param_1)

{
  HMENU pHVar1;
  HMENU hMenu;
  
  pHVar1 = LoadMenuW(DAT_1800cebc0,(LPCWSTR)(ulonglong)(ushort)param_1);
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

