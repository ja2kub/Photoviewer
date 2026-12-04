// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::GdiplusGraphicsDC
#include "../compat.h"

// ==========================================================================
// GdipUtil::GdiplusGraphicsDC::GdiplusGraphicsDC
// Address: 1005c066   Size: 52 bytes
// Mangled: ??0GdiplusGraphicsDC@GdipUtil@@QAE@AAVGraphics@Gdiplus@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil_GdiplusGraphicsDC_GdiplusGraphicsDC(class Gdiplus::Graphics &) */

GdiplusGraphicsDC * __thiscall
GdipUtil_GdiplusGraphicsDC_GdiplusGraphicsDC(GdiplusGraphicsDC *self,Graphics *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  *(Graphics **)self = param_1;
  iVar1 = GdipGetDC(*(undefined4 *)param_1,&local_8);
  if (iVar1 != 0) {
    *(int *)(param_1 + 4) = iVar1;
  }
  *(undefined4 *)(self + 4) = local_8;
  return self;
}

// ==========================================================================
// GdipUtil::(void (*)(void))0
// Address: 1005c0a0   Size: 46 bytes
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


