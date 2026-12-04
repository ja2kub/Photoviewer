// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<Gdiplus::Graphics>
#include "../types.h"

// ==========================================================================
// Base::Ptr<Gdiplus::Graphics>::Release
// Address: 10073964   Size: 33 bytes
// Mangled: ?Release@?$Ptr@VGraphics@Gdiplus@@@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Base::Ptr<class Gdiplus::Graphics>::Release(void) */

void __thiscall Base::Ptr<Gdiplus::Graphics>::Release(Ptr<Gdiplus::Graphics> *this)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (puVar1 != (undefined4 *)0x0) {
    GdipDeleteGraphics(*puVar1);
    GdipFree(puVar1);
    *(undefined4 *)this = 0;
  }
  return;
}

