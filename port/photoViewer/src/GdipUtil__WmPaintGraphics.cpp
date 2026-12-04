// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintGraphics
#include "../compat.h"

// ==========================================================================
// GdipUtil::WmPaintGraphics::WmPaintGraphics
// Address: 100552c1   Size: 119 bytes
// Mangled: ??0WmPaintGraphics@GdipUtil@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall GdipUtil_WmPaintGraphics_WmPaintGraphics(struct HWND__ *) */

WmPaintGraphics * __thiscall
GdipUtil_WmPaintGraphics_WmPaintGraphics(WmPaintGraphics *self,HWND__ *param_1)

{
  undefined8 *lpPaint;
  HDC pHVar1;
  DWORD DVar2;
  int iVar3;
  
  lpPaint = &self->field_0x8;
  *(undefined4 *)self->pad_0x0 = 0;
  *(HWND__ **)(self->pad_0x0 + 4) = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)lpPaint);
  *(HDC *)self->pad_0x0 = pHVar1;
  PalettizedGraphics__PalettizedGraphics((PalettizedGraphics *)&self->field_0x48,*(HDC__ **)lpPaint)
  ;
  DVar2 = GetLayout(*(HDC *)lpPaint);
  if ((DVar2 & 1) != 0) {
    SetLayout(*(HDC *)lpPaint,DVar2 & 0xfffffffe);
    iVar3 = GdipTranslateWorldTransform(*(undefined4 *)((int)&self->field_0x48 + 4),0xbf800000,0,0);
    if (iVar3 != 0) {
      *(int *)&self->field_0x50 = iVar3;
    }
  }
  return self;
}

// ==========================================================================
// GdipUtil::(void (*)(void))0
// Address: 100575f6   Size: 32 bytes
// Mangled: ??1WmPaintGraphics@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics(void) */

void __thiscall GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics(WmPaintGraphics *self)

{
  GdipDeleteGraphics(*(undefined4 *)((int)&self->field_0x48 + 4));
  EndPaint(*(HWND *)(self->pad_0x0 + 4),(PAINTSTRUCT *)&self->field_0x8);
  *(undefined4 *)self->pad_0x0 = 0;
  return;
}


