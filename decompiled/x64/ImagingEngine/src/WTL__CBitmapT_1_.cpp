// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CBitmapT<1>
#include "../types.h"

// ==========================================================================
// WTL::CBitmapT<1>::~CBitmapT<1>
// Address: 18009ae04   Size: 43 bytes
// Mangled: ??1?$CBitmapT@$00@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL::CBitmapT<1>::~CBitmapT<1>(void) __ptr64 */

void __thiscall WTL::CBitmapT<1>::~CBitmapT<1>(CBitmapT<1> *this)

{
  BOOL BVar1;
  
  if (*(HGDIOBJ *)this != (HGDIOBJ)0x0) {
    BVar1 = DeleteObject(*(HGDIOBJ *)this);
    if (BVar1 != 0) {
      *(undefined8 *)this = 0;
    }
  }
  return;
}

