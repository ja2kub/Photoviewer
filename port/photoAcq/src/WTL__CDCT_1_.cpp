// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CDCT_1
#include "../compat.h"

// ==========================================================================
// WTL__CDCT_1__dtor_CDCT_1
// Address: 1004346d   Size: 17 bytes
// Mangled: ??1?$CDCT@$00@WTL@@QAE@XZ
// ==========================================================================
/* public: __thiscall WTL__CDCT_1__dtor_CDCT_1(void) */

void __thiscall WTL__CDCT_1__dtor_CDCT_1(CDCT_1 *self)

{
  HDC hdc;
  
  hdc = *(HDC *)self;
  if (hdc != (HDC)0x0) {
    *(undefined4 *)self = 0;
    DeleteDC(hdc);
  }
  return;
}

