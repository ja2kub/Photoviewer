// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__WmPaintBufferedPainter<GdipUtil__BufferedPainterOnGlass>
#include "../types.h"

// ==========================================================================
// GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass__WmPaintBufferedPainter<GdipUtil__BufferedPainterOnGlass>
// Address: 180008c10   Size: 79 bytes
// Mangled: ??0?$WmPaintBufferedPainter@VBufferedPainterOnGlass@GdipUtil@@@GdipUtil@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__WmPaintBufferedPainter<class
   GdipUtil__BufferedPainterOnGlass>::WmPaintBufferedPainter__class_GdipUtil_BufferedPainterOnGlass(struct HWND__ * __ptr64) __ptr64 */

WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass * __thiscall
GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass
          (WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass *self,HWND__ *param_1)

{
  HDC pHVar1;
  
  self->field_0x48 = 0;
  self->field_0x50 = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)&self->field_0x58);
  self->field_0x48 = pHVar1;
  BufferedPainterOnGlass__BufferedPainterOnGlass
            ((BufferedPainterOnGlass *)self,(HDC__ *)self->field_0x58,
             (tagRECT *)(self[1].pad_0x0 + 4));
  *(undefined ***)self->pad_0x0 = &GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass___vftable_;
  return self;
}

// ==========================================================================
// GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass__~WmPaintBufferedPainter<GdipUtil__BufferedPainterOnGlass>
// Address: 180025b34   Size: 45 bytes
// Mangled: ??1?$WmPaintBufferedPainter@VBufferedPainterOnGlass@GdipUtil@@@GdipUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdipUtil__WmPaintBufferedPainter<class
   GdipUtil__BufferedPainterOnGlass>::~WmPaintBufferedPainter__class_GdipUtil_BufferedPainterOnGlass(void) __ptr64 */

void __thiscall
GdipUtil__WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass__dtor_WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass
          (WmPaintBufferedPainter__GdipUtil_BufferedPainterOnGlass *self)

{
  BufferedPainterOnGlass__dtor_BufferedPainterOnGlass((BufferedPainterOnGlass *)self);
  EndPaint((HWND)self->field_0x50,(PAINTSTRUCT *)&self->field_0x58);
  self->field_0x48 = 0;
  return;
}

