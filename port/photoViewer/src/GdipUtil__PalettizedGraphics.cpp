// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::PalettizedGraphics
#include "../compat.h"

// ==========================================================================
// GdipUtil::PalettizedGraphics::PalettizedGraphics
// Address: 10055239   Size: 129 bytes
// Mangled: ??0PalettizedGraphics@GdipUtil@@QAE@PAUHDC__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall GdipUtil_PalettizedGraphics_PalettizedGraphics(struct HDC__ *) */

PalettizedGraphics * __thiscall
GdipUtil_PalettizedGraphics_PalettizedGraphics(PalettizedGraphics *self,HDC__ *param_1)

{
  int iVar1;
  HPALETTE__ *hPal;
  GdiException local_28 [16];
  PalettizedGraphics *local_18;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10055245;
  local_18 = self;
  iVar1 = GetDeviceCaps(param_1,0xc);
  if (iVar1 == 8) {
    hPal = GdipUtilPrivate_GetCachedGdiplusPalette();
    if (hPal != (HPALETTE__ *)0x0) {
      SelectPalette(param_1,hPal,0);
      RealizePalette(param_1);
    }
  }
  local_14[0] = 0;
  iVar1 = GdipCreateFromHDC(param_1,local_14);
  *(undefined4 *)(self->pad_0x0 + 4) = local_14[0];
  local_8 = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  if (iVar1 != 0) {
    Base_GdiException_GdiException(local_28,iVar1);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_28,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  return self;
}


