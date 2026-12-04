// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AutoWindowDC
#include "../compat.h"

// ==========================================================================
// GdiUtil__AutoWindowDC__dtor_AutoWindowDC
// Address: 10039186   Size: 28 bytes
// Mangled: ??1AutoWindowDC@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil__AutoWindowDC__dtor_AutoWindowDC(void) */

void __thiscall GdiUtil__AutoWindowDC__dtor_AutoWindowDC(AutoWindowDC *self)

{
  if (*(int *)(self + 4) != 0) {
    ReleaseDC(*(HWND *)self,*(HDC *)(self + 4));
    *(undefined4 *)(self + 4) = 0;
  }
  return;
}

