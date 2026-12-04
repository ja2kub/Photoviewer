// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__PalettizedGraphics
#include "../types.h"

// ==========================================================================
// GdipUtil__PalettizedGraphics__PalettizedGraphics
// Address: 18002df60   Size: 167 bytes
// Mangled: ??0PalettizedGraphics@GdipUtil@@QEAA@PEAUHDC__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__PalettizedGraphics__PalettizedGraphics(struct HDC__ * __ptr64) __ptr64
    */

PalettizedGraphics * __thiscall
GdipUtil__PalettizedGraphics__PalettizedGraphics(PalettizedGraphics *self,HDC__ *param_1)

{
  int iVar1;
  HPALETTE__ *hPal;
  GdiException local_28;
  
  iVar1 = GetDeviceCaps(param_1,0xc);
  if (iVar1 == 8) {
    hPal = GdipUtilPrivate__GetCachedGdiplusPalette();
    if (hPal != (HPALETTE__ *)0x0) {
      SelectPalette(param_1,hPal,0);
      RealizePalette(param_1);
    }
  }
  Gdiplus__Graphics__Graphics((Graphics *)&self->field_0x8,param_1);
  iVar1 = *(int *)&self->field_0x10;
  *(undefined4 *)&self->field_0x10 = 0;
  if (iVar1 != 0) {
    Base__GdiException__GdiException(&local_28,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_28,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  return self;
}

