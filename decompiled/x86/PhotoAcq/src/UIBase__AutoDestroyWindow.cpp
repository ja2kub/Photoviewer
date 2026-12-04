// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AutoDestroyWindow
#include "../types.h"

// ==========================================================================
// UIBase::AutoDestroyWindow::~AutoDestroyWindow
// Address: 1007552e   Size: 5 bytes
// Mangled: ??1AutoDestroyWindow@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::AutoDestroyWindow::~AutoDestroyWindow(void) */

void __thiscall UIBase::AutoDestroyWindow::~AutoDestroyWindow(AutoDestroyWindow *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)this);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// UIBase::AutoDestroyWindow::Destroy
// Address: 10075539   Size: 30 bytes
// Mangled: ?Destroy@AutoDestroyWindow@UIBase@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIBase::AutoDestroyWindow::Destroy(void) */

void __thiscall UIBase::AutoDestroyWindow::Destroy(AutoDestroyWindow *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)this);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

