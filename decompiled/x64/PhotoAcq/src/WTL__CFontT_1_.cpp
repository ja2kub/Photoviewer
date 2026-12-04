// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CFontT<1>
#include "../types.h"

// ==========================================================================
// WTL::CFontT<1>::DeleteObject
// Address: 1800074d8   Size: 38 bytes
// Mangled: ?DeleteObject@?$CFontT@$00@WTL@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl WTL::CFontT<1>::DeleteObject(void) __ptr64 */

int __thiscall WTL::CFontT<1>::DeleteObject(CFontT<1> *this)

{
  BOOL BVar1;
  
  BVar1 = ::DeleteObject(*(HGDIOBJ *)this);
  if (BVar1 != 0) {
    *(undefined8 *)this = 0;
  }
  return BVar1;
}

