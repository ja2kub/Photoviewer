// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CBitmapT<1>
#include "../types.h"

// ==========================================================================
// WTL__CBitmapT<1>::~CBitmapT<1>
// Address: 1800074bc   Size: 20 bytes
// Mangled: ??1?$CBitmapT@$00@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL__CBitmapT__1__dtor_CBitmapT__1(void) __ptr64 */

void __thiscall WTL__CBitmapT__1__dtor_CBitmapT__1(CBitmapT__1 *self)

{
  if (*(longlong *)self != 0) {
    CFontT__1__DeleteObject((CFontT__1 *)self);
  }
  return;
}

