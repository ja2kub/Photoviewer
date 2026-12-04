// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiplusGraphicsDC
#include "../compat.h"

// ==========================================================================
// GdipUtil__GdiplusGraphicsDC__dtor_GdiplusGraphicsDC
// Address: 1006d066   Size: 46 bytes
// Mangled: ??1GdiplusGraphicsDC@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__GdiplusGraphicsDC__dtor_GdiplusGraphicsDC(void) */

void __thiscall GdipUtil__GdiplusGraphicsDC__dtor_GdiplusGraphicsDC(GdiplusGraphicsDC *self)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (((*(int *)(self + 4) != 0) && (puVar1 = *(undefined4 **)self, puVar1 != (undefined4 *)0x0)) &&
     (iVar2 = GdipReleaseDC(*puVar1,*(undefined4 *)(self + 4)), iVar2 != 0)) {
    puVar1[1] = iVar2;
  }
  *(undefined4 *)(self + 4) = 0;
  *(undefined4 *)self = 0;
  return;
}

