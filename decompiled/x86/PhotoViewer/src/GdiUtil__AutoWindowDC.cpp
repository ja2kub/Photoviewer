// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoWindowDC
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoWindowDC::~AutoWindowDC
// Address: 10073bd9   Size: 28 bytes
// Mangled: ??1AutoWindowDC@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil::AutoWindowDC::~AutoWindowDC(void) */

void __thiscall GdiUtil::AutoWindowDC::~AutoWindowDC(AutoWindowDC *this)

{
  if (*(int *)(this + 4) != 0) {
    ReleaseDC(*(HWND *)this,*(HDC *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}

