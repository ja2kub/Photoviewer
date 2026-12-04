// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<Gdiplus__Graphics>
#include "../types.h"

// ==========================================================================
// Base__Ptr__Gdiplus_Graphics__Release
// Address: 180009548   Size: 66 bytes
// Mangled: ?Release@?$Ptr@VGraphics@Gdiplus@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__Ptr__class_Gdiplus_Graphics__Release(void) __ptr64 */

void __thiscall Base__Ptr__Gdiplus_Graphics__Release(Ptr__Gdiplus_Graphics *self)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)self;
  if (puVar1 != (undefined8 *)0x0) {
    GdipDeleteGraphics(*puVar1);
    GdipFree(puVar1);
    *(undefined8 *)self = 0;
  }
  return;
}

