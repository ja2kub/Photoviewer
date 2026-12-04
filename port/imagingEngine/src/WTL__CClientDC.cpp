// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CClientDC
#include "../compat.h"

// ==========================================================================
// WTL__CClientDC__dtor_CClientDC
// Address: 100e79f0   Size: 44 bytes
// Mangled: ??1CClientDC@WTL@@QAE@XZ
// ==========================================================================
/* public: __thiscall WTL__CClientDC__dtor_CClientDC(void) */

void __thiscall WTL__CClientDC__dtor_CClientDC(CClientDC *self)

{
  HDC pHVar1;
  
  pHVar1 = *(HDC *)self;
  *(undefined4 *)self = 0;
  ReleaseDC(*(HWND *)(self + 4),pHVar1);
  pHVar1 = *(HDC *)self;
  if (pHVar1 != (HDC)0x0) {
    *(undefined4 *)self = 0;
    DeleteDC(pHVar1);
  }
  return;
}

