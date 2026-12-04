// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass
#include "../compat.h"

// ==========================================================================
// GdipUtil::(void (*)(void))0
// Address: 100575d3   Size: 29 bytes
// Mangled: ??1?$WmPaintBufferedPainter@VBufferedPainterOnGlass@GdipUtil@@@GdipUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdipUtil::WmPaintBufferedPainter<class
   GhidraMethod_dtor_WmPaintBufferedPainter(void) */

void __thiscall
GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass(WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *self)

{
  BufferedPainterOnGlass__dtor_BufferedPainterOnGlass((BufferedPainterOnGlass *)self);
  EndPaint(*(HWND *)&self->field_0x30,(PAINTSTRUCT *)((int)&self->field_0x30 + 4));
  *(undefined4 *)&self->field_0x2c = 0;
  return;
}

// ==========================================================================
// GdipUtil::WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass::WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass
// Address: 1005761c   Size: 59 bytes
// Mangled: ??0?$WmPaintBufferedPainter@VBufferedPainterOnGlass@GdipUtil@@@GdipUtil@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::WmPaintBufferedPainter<class
   GhidraMethod_WmPaintBufferedPainter(struct HWND__ *) */

WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass * __thiscall
GdipUtil__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass__WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass(WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass *self,HWND__ *param_1)

{
  HDC pHVar1;
  
  *(undefined4 *)&self->field_0x2c = 0;
  *(HWND__ **)&self->field_0x30 = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)((int)&self->field_0x30 + 4));
  *(HDC *)&self->field_0x2c = pHVar1;
  BufferedPainterOnGlass__BufferedPainterOnGlass
            ((BufferedPainterOnGlass *)self,*(HDC__ **)((int)&self->field_0x30 + 4),
             (tagRECT *)&self[1].field_0x14);
  self->vftable = (WmPaintBufferedPainter_GdipUtil_BufferedPainterOnGlass_vtbl *)&_vftable_;
  return self;
}


