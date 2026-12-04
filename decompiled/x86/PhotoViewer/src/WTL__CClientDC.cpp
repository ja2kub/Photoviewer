// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CClientDC
#include "../types.h"

// ==========================================================================
// WTL::CClientDC::~CClientDC
// Address: 1004bd75   Size: 38 bytes
// Mangled: ??1CClientDC@WTL@@QAE@XZ
// ==========================================================================
/* public: __thiscall WTL::CClientDC::~CClientDC(void) */

void __thiscall WTL::CClientDC::~CClientDC(CClientDC *this)

{
  HDC pHVar1;
  
  pHVar1 = *(HDC *)this;
  *(undefined4 *)this = 0;
  ReleaseDC(*(HWND *)(this + 4),pHVar1);
  pHVar1 = *(HDC *)this;
  if (pHVar1 != (HDC)0x0) {
    *(undefined4 *)this = 0;
    DeleteDC(pHVar1);
  }
  return;
}

