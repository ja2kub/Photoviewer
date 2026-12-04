// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CFontT<1>
#include "../types.h"

// ==========================================================================
// WTL__CFontT<1>::DeleteObject
// Address: 1800074d8   Size: 38 bytes
// Mangled: ?DeleteObject@?$CFontT@$00@WTL@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl WTL__CFontT__1__DeleteObject(void) __ptr64 */

int __thiscall WTL__CFontT__1__DeleteObject(CFontT__1 *self)

{
  BOOL BVar1;
  
  BVar1 = ::DeleteObject(*(HGDIOBJ *)self);
  if (BVar1 != 0) {
    *(undefined8 *)self = 0;
  }
  return BVar1;
}

