// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__WmPaintGraphics
#include "../types.h"

// ==========================================================================
// GdipUtil__WmPaintGraphics__WmPaintGraphics
// Address: 18002decc   Size: 140 bytes
// Mangled: ??0WmPaintGraphics@GdipUtil@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__WmPaintGraphics__WmPaintGraphics(struct HWND__ * __ptr64) __ptr64 */

WmPaintGraphics * __thiscall
GdipUtil__WmPaintGraphics__WmPaintGraphics(WmPaintGraphics *self,HWND__ *param_1)

{
  undefined8 *lpPaint;
  DWORD DVar1;
  HDC pHVar2;
  MatrixOrder in_R9D;
  
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = param_1;
  lpPaint = &self->field_0x10;
  pHVar2 = BeginPaint(param_1,(LPPAINTSTRUCT)lpPaint);
  *(HDC *)self->pad_0x0 = pHVar2;
  PalettizedGraphics__PalettizedGraphics((PalettizedGraphics *)&self->field_0x58,(HDC__ *)*lpPaint);
  DVar1 = GetLayout((HDC)*lpPaint);
  if ((DVar1 & 1) != 0) {
    SetLayout((HDC)*lpPaint,DVar1 & 0xfffffffe);
    Gdiplus__Graphics__TranslateTransform((Graphics *)&self->field_0x60,-1.0,0.0,in_R9D);
  }
  return self;
}

// ==========================================================================
// GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics
// Address: 1800364e0   Size: 38 bytes
// Mangled: ??1WmPaintGraphics@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics(void) __ptr64 */

void __thiscall GdipUtil__WmPaintGraphics__dtor_WmPaintGraphics(WmPaintGraphics *self)

{
  GdipDeleteGraphics(self->field_0x60);
  WTL__CPaintDC__dtor_CPaintDC((CPaintDC *)self);
  return;
}

