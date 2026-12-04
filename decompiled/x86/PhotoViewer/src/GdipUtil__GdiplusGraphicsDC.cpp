// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GdiplusGraphicsDC
#include "../types.h"

// ==========================================================================
// GdipUtil::GdiplusGraphicsDC::GdiplusGraphicsDC
// Address: 1005c066   Size: 52 bytes
// Mangled: ??0GdiplusGraphicsDC@GdipUtil@@QAE@AAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::GdiplusGraphicsDC::GdiplusGraphicsDC(class Gdiplus::Graphics &) */

GdiplusGraphicsDC * __thiscall
GdipUtil::GdiplusGraphicsDC::GdiplusGraphicsDC(GdiplusGraphicsDC *this,Graphics *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  *(Graphics **)this = param_1;
  iVar1 = GdipGetDC(*(undefined4 *)param_1,&local_8);
  if (iVar1 != 0) {
    *(int *)(param_1 + 4) = iVar1;
  }
  *(undefined4 *)(this + 4) = local_8;
  return this;
}

// ==========================================================================
// GdipUtil::GdiplusGraphicsDC::~GdiplusGraphicsDC
// Address: 1005c0a0   Size: 46 bytes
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

