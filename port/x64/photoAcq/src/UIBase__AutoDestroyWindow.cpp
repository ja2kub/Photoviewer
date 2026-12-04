// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__AutoDestroyWindow
#include "../types.h"

// ==========================================================================
// UIBase__AutoDestroyWindow__dtor_AutoDestroyWindow
// Address: 180077234   Size: 5 bytes
// Mangled: ??1AutoDestroyWindow@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase__AutoDestroyWindow__dtor_AutoDestroyWindow(void) __ptr64 */

void __thiscall UIBase__AutoDestroyWindow__dtor_AutoDestroyWindow(AutoDestroyWindow *self)

{
  Destroy(self);
  return;
}

// ==========================================================================
// UIBase__AutoDestroyWindow__Destroy
// Address: 180077bb4   Size: 53 bytes
// Mangled: ?Destroy@AutoDestroyWindow@UIBase@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIBase__AutoDestroyWindow__Destroy(void) __ptr64 */

void __thiscall UIBase__AutoDestroyWindow__Destroy(AutoDestroyWindow *self)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)self);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

