// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoDestroyWindow
#include "../compat.h"

// ==========================================================================
// UIBase__AutoDestroyWindow__dtor_AutoDestroyWindow
// Address: 1007552e   Size: 5 bytes
// Mangled: ??1AutoDestroyWindow@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase__AutoDestroyWindow__dtor_AutoDestroyWindow(void) */

void __thiscall UIBase__AutoDestroyWindow__dtor_AutoDestroyWindow(AutoDestroyWindow *self)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)self);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// Destroy
// Address: 10075539   Size: 30 bytes
// Mangled: ?Destroy@AutoDestroyWindow@UIBase@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIBase_AutoDestroyWindow_Destroy(void) */

void __thiscall UIBase_AutoDestroyWindow_Destroy(AutoDestroyWindow *self)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)self);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

