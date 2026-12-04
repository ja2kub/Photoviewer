// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CBitmapT<1>
#include "../types.h"

// ==========================================================================
// WTL::CBitmapT<1>::~CBitmapT<1>
// Address: 1800074bc   Size: 20 bytes
// Mangled: ??1?$CBitmapT@$00@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL::CBitmapT<1>::~CBitmapT<1>(void) __ptr64 */

void __thiscall WTL::CBitmapT<1>::~CBitmapT<1>(CBitmapT<1> *this)

{
  if (*(longlong *)this != 0) {
    CFontT<1>::DeleteObject((CFontT<1> *)this);
  }
  return;
}

