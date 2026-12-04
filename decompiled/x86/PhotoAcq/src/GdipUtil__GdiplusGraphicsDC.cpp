// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GdiplusGraphicsDC
#include "../types.h"

// ==========================================================================
// GdipUtil::GdiplusGraphicsDC::~GdiplusGraphicsDC
// Address: 1006d066   Size: 46 bytes
// Mangled: ??1GdiplusGraphicsDC@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::GdiplusGraphicsDC::~GdiplusGraphicsDC(void) */

void __thiscall GdipUtil::GdiplusGraphicsDC::~GdiplusGraphicsDC(GdiplusGraphicsDC *this)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (((*(int *)(this + 4) != 0) && (puVar1 = *(undefined4 **)this, puVar1 != (undefined4 *)0x0)) &&
     (iVar2 = GdipReleaseDC(*puVar1,*(undefined4 *)(this + 4)), iVar2 != 0)) {
    puVar1[1] = iVar2;
  }
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  return;
}

