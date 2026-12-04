// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CBitmapT_1
#include "../compat.h"

// ==========================================================================
// WTL__CBitmapT_1__dtor_CBitmapT_1
// Address: 10015528   Size: 27 bytes
// Mangled: ??1?$CBitmapT@$00@WTL@@QAE@XZ
// ==========================================================================
/* public: __thiscall WTL__CBitmapT_1__dtor_CBitmapT_1(void) */

void __thiscall WTL__CBitmapT_1__dtor_CBitmapT_1(CBitmapT_1 *self)

{
  BOOL BVar1;
  
  if (*(int *)self != 0) {
    BVar1 = DeleteObject(*(HGDIOBJ *)self);
    if (BVar1 != 0) {
      *(undefined4 *)self = 0;
    }
  }
  return;
}

