// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr_Gdiplus_Graphics
#include "../compat.h"

// ==========================================================================
// Base::Ptr_Gdiplus_Graphics::Release
// Address: 10073964   Size: 33 bytes
// Mangled: ?Release@?$Ptr@VGraphics@Gdiplus@@@Base@@QAEXXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

void __thiscall Base__Ptr_Gdiplus_Graphics__Release(Ptr_Gdiplus_Graphics *self)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)self;
  if (puVar1 != (undefined4 *)0x0) {
    GdipDeleteGraphics(*puVar1);
    GdipFree(puVar1);
    *(undefined4 *)self = 0;
  }
  return;
}


