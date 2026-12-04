// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow__SmartPopupMenu
#include "../types.h"

// ==========================================================================
// ModularWindow__SmartPopupMenu__dtor_SmartPopupMenu
// Address: 18006e2e0   Size: 29 bytes
// Mangled: ??1SmartPopupMenu@ModularWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ModularWindow__SmartPopupMenu__dtor_SmartPopupMenu(void) __ptr64 */

void __thiscall ModularWindow__SmartPopupMenu__dtor_SmartPopupMenu(SmartPopupMenu *self)

{
  if (*(HMENU *)self != (HMENU)0x0) {
    DestroyMenu(*(HMENU *)self);
  }
  return;
}

// ==========================================================================
// ModularWindow__SmartPopupMenu__GetHandle
// Address: 18006ef90   Size: 38 bytes
// Mangled: ?GetHandle@SmartPopupMenu@ModularWindow@@QEAAPEAUHMENU__@@XZ
// ==========================================================================
/* public: struct HMENU__ * __ptr64 __cdecl ModularWindow__SmartPopupMenu__GetHandle(void) __ptr64
    */

HMENU__ * __thiscall ModularWindow__SmartPopupMenu__GetHandle(SmartPopupMenu *self)

{
  HMENU__ *pHVar1;
  
  pHVar1 = *(HMENU__ **)self;
  if (pHVar1 == (HMENU__ *)0x0) {
    pHVar1 = CreatePopupMenu();
    *(HMENU__ **)self = pHVar1;
  }
  return pHVar1;
}

