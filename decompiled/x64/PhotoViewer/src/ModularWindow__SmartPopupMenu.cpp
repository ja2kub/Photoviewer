// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::SmartPopupMenu
#include "../types.h"

// ==========================================================================
// ModularWindow::SmartPopupMenu::~SmartPopupMenu
// Address: 18006e2e0   Size: 29 bytes
// Mangled: ??1SmartPopupMenu@ModularWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ModularWindow::SmartPopupMenu::~SmartPopupMenu(void) __ptr64 */

void __thiscall ModularWindow::SmartPopupMenu::~SmartPopupMenu(SmartPopupMenu *this)

{
  if (*(HMENU *)this != (HMENU)0x0) {
    DestroyMenu(*(HMENU *)this);
  }
  return;
}

// ==========================================================================
// ModularWindow::SmartPopupMenu::GetHandle
// Address: 18006ef90   Size: 38 bytes
// Mangled: ?GetHandle@SmartPopupMenu@ModularWindow@@QEAAPEAUHMENU__@@XZ
// ==========================================================================
/* public: struct HMENU__ * __ptr64 __cdecl ModularWindow::SmartPopupMenu::GetHandle(void) __ptr64
    */

HMENU__ * __thiscall ModularWindow::SmartPopupMenu::GetHandle(SmartPopupMenu *this)

{
  HMENU__ *pHVar1;
  
  pHVar1 = *(HMENU__ **)this;
  if (pHVar1 == (HMENU__ *)0x0) {
    pHVar1 = CreatePopupMenu();
    *(HMENU__ **)this = pHVar1;
  }
  return pHVar1;
}

