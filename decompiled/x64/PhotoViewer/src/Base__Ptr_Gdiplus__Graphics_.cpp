// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<Gdiplus::Graphics>
#include "../types.h"

// ==========================================================================
// Base::Ptr<Gdiplus::Graphics>::Release
// Address: 180009548   Size: 66 bytes
// Mangled: ?Release@?$Ptr@VGraphics@Gdiplus@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::Ptr<class Gdiplus::Graphics>::Release(void) __ptr64 */

void __thiscall Base::Ptr<Gdiplus::Graphics>::Release(Ptr<Gdiplus::Graphics> *this)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)this;
  if (puVar1 != (undefined8 *)0x0) {
    GdipDeleteGraphics(*puVar1);
    GdipFree(puVar1);
    *(undefined8 *)this = 0;
  }
  return;
}

