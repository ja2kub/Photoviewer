// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CBitmapT<1>
#include "../types.h"

// ==========================================================================
// WTL__CBitmapT__1__~CBitmapT<1>
// Address: 18006cc48   Size: 43 bytes
// Mangled: ??1?$CBitmapT@$00@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL__CBitmapT__1__dtor_CBitmapT__1(void) __ptr64 */

void __thiscall WTL__CBitmapT__1__dtor_CBitmapT__1(CBitmapT__1 *self)

{
  BOOL BVar1;
  
  if (*(HGDIOBJ *)self != (HGDIOBJ)0x0) {
    BVar1 = DeleteObject(*(HGDIOBJ *)self);
    if (BVar1 != 0) {
      *(undefined8 *)self = 0;
    }
  }
  return;
}

