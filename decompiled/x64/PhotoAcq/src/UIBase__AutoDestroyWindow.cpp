// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AutoDestroyWindow
#include "../types.h"

// ==========================================================================
// UIBase::AutoDestroyWindow::~AutoDestroyWindow
// Address: 180077234   Size: 5 bytes
// Mangled: ??1AutoDestroyWindow@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase::AutoDestroyWindow::~AutoDestroyWindow(void) __ptr64 */

void __thiscall UIBase::AutoDestroyWindow::~AutoDestroyWindow(AutoDestroyWindow *this)

{
  Destroy(this);
  return;
}

// ==========================================================================
// UIBase::AutoDestroyWindow::Destroy
// Address: 180077bb4   Size: 53 bytes
// Mangled: ?Destroy@AutoDestroyWindow@UIBase@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIBase::AutoDestroyWindow::Destroy(void) __ptr64 */

void __thiscall UIBase::AutoDestroyWindow::Destroy(AutoDestroyWindow *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)this);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

